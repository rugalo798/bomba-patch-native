#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0011D0D0
// Address: 0x11d0d0 - 0x11d198
void sub_0011D0D0_0x11d0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D0D0_0x11d0d0");
#endif

    switch (ctx->pc) {
        case 0x11d128u: goto label_11d128;
        case 0x11d150u: goto label_11d150;
        case 0x11d170u: goto label_11d170;
        case 0x11d184u: goto label_11d184;
        default: break;
    }

    ctx->pc = 0x11d0d0u;

    // 0x11d0d0: 0x44066000  mfc1        $a2, $f12
    ctx->pc = 0x11d0d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x11d0d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11d0d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11d0d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11d0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11d0dc: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x11d0dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x11d0e0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x11d0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x11d0e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11d0e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11d0e8: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x11d0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x11d0ec: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x11d0ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x11d0f0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x11d0f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x11d0f4: 0x22dc2  srl         $a1, $v0, 23
    ctx->pc = 0x11d0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 23));
    // 0x11d0f8: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x11d0f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11d0fc: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x11d0fcu;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
    // 0x11d100: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x11D100u;
    {
        const bool branch_taken_0x11d100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D100u;
        // 0x11d104: 0xa42821  addu        $a1, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d100) {
            ctx->pc = 0x11D188u;
            goto label_11d188;
        }
    }
    ctx->pc = 0x11D108u;
    // 0x11d108: 0x28a20100  slti        $v0, $a1, 0x100
    ctx->pc = 0x11d108u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x11d10c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11D10Cu;
    {
        const bool branch_taken_0x11d10c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11D110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D10Cu;
        // 0x11d110: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d10c) {
            ctx->pc = 0x11D128u;
            goto label_11d128;
        }
    }
    ctx->pc = 0x11D114u;
    // 0x11d114: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x11d114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x11d118: 0x3421f2c9  ori         $at, $at, 0xF2C9
    ctx->pc = 0x11d118u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62153);
    // 0x11d11c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x11d11cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x11d120: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x11D120u;
    {
        const bool branch_taken_0x11d120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11d120) {
            ctx->pc = 0x11D17Cu;
            goto label_11d17c;
        }
    }
    ctx->pc = 0x11D128u;
label_11d128:
    // 0x11d128: 0x18a00009  blez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x11D128u;
    {
        const bool branch_taken_0x11d128 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x11D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D128u;
        // 0x11d12c: 0x3402c350  ori         $v0, $zero, 0xC350 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)50000);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d128) {
            ctx->pc = 0x11D150u;
            goto label_11d150;
        }
    }
    ctx->pc = 0x11D130u;
    // 0x11d130: 0x3c02807f  lui         $v0, 0x807F
    ctx->pc = 0x11d130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32895 << 16));
    // 0x11d134: 0x51dc0  sll         $v1, $a1, 23
    ctx->pc = 0x11d134u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 23));
    // 0x11d138: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11d138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11d13c: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x11d13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x11d140: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x11d140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x11d144: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x11d144u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11d148: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x11D148u;
    {
        const bool branch_taken_0x11d148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D148u;
        // 0x11d14c: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d148) {
            ctx->pc = 0x11D188u;
            goto label_11d188;
        }
    }
    ctx->pc = 0x11D150u;
label_11d150:
    // 0x11d150: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x11d150u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x11d154: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11D154u;
    {
        const bool branch_taken_0x11d154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D154u;
        // 0x11d158: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d154) {
            ctx->pc = 0x11D170u;
            goto label_11d170;
        }
    }
    ctx->pc = 0x11D15Cu;
    // 0x11d15c: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x11d15cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x11d160: 0x3421f2c9  ori         $at, $at, 0xF2C9
    ctx->pc = 0x11d160u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62153);
    // 0x11d164: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x11d164u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x11d168: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x11D168u;
    {
        const bool branch_taken_0x11d168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11d168) {
            ctx->pc = 0x11D17Cu;
            goto label_11d17c;
        }
    }
    ctx->pc = 0x11D170u;
label_11d170:
    // 0x11d170: 0x3c010da2  lui         $at, 0xDA2
    ctx->pc = 0x11d170u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)3490 << 16));
    // 0x11d174: 0x3421425f  ori         $at, $at, 0x425F
    ctx->pc = 0x11d174u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16991);
    // 0x11d178: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x11d178u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_11d17c:
    // 0x11d17c: 0xc04738a  jal         func_11CE28
    ctx->pc = 0x11D17Cu;
    SET_GPR_U32(ctx, 31, 0x11D184u);
    ctx->pc = 0x11D180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D17Cu;
    // 0x11d180: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE28u, 0x11D17Cu, 0x11D184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D184u;
label_11d184:
    // 0x11d184: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x11d184u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_11d188:
    // 0x11d188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11d188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d18c: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x11d18cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11d190: 0x3e00008  jr          $ra
    ctx->pc = 0x11D190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D190u;
        // 0x11d194: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D198u;
}
