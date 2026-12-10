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

// Function: sub_0013D110
// Address: 0x13d110 - 0x13d1e0
void sub_0013D110_0x13d110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D110_0x13d110");
#endif

    switch (ctx->pc) {
        case 0x13d148u: goto label_13d148;
        case 0x13d154u: goto label_13d154;
        case 0x13d180u: goto label_13d180;
        case 0x13d188u: goto label_13d188;
        case 0x13d1a4u: goto label_13d1a4;
        case 0x13d1c0u: goto label_13d1c0;
        default: break;
    }

    ctx->pc = 0x13d110u;

    // 0x13d110: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x13d110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x13d114: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13d114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13d118: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13d118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13d11c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13d11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13d120: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13d120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13d124: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x13d124u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d128: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13d128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13d12c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x13d12cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d130: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13d130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13d134: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x13d134u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d138: 0xaf829afc  sw          $v0, -0x6504($gp)
    ctx->pc = 0x13d138u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941436), GPR_U32(ctx, 2));
    // 0x13d13c: 0xaf928040  sw          $s2, -0x7FC0($gp)
    ctx->pc = 0x13d13cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934592), GPR_U32(ctx, 18));
    // 0x13d140: 0xc049448  jal         func_125120
    ctx->pc = 0x13D140u;
    SET_GPR_U32(ctx, 31, 0x13D148u);
    ctx->pc = 0x13D144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D140u;
    // 0x13d144: 0xaf939b00  sw          $s3, -0x6500($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941440), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125120u, 0x13D140u, 0x13D148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D148u;
label_13d148:
    // 0x13d148: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x13d148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x13d14c: 0xc040f92  jal         func_103E48
    ctx->pc = 0x13D14Cu;
    SET_GPR_U32(ctx, 31, 0x13D154u);
    ctx->pc = 0x13D150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D14Cu;
    // 0x13d150: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E48u, 0x13D14Cu, 0x13D154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D154u;
label_13d154:
    // 0x13d154: 0xc7a30058  lwc1        $f3, 0x58($sp)
    ctx->pc = 0x13d154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x13d158: 0x12182a  slt         $v1, $zero, $s2
    ctx->pc = 0x13d158u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x13d15c: 0xc7a20068  lwc1        $f2, 0x68($sp)
    ctx->pc = 0x13d15cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x13d160: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13d160u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d164: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x13d164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13d168: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x13d168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13d16c: 0xe7a3005c  swc1        $f3, 0x5C($sp)
    ctx->pc = 0x13d16cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x13d170: 0xe7a2006c  swc1        $f2, 0x6C($sp)
    ctx->pc = 0x13d170u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x13d174: 0xe7a1007c  swc1        $f1, 0x7C($sp)
    ctx->pc = 0x13d174u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x13d178: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13D178u;
    {
        const bool branch_taken_0x13d178 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D178u;
        // 0x13d17c: 0xe7a0008c  swc1        $f0, 0x8C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d178) {
            ctx->pc = 0x13D188u;
            goto label_13d188;
        }
    }
    ctx->pc = 0x13D180u;
label_13d180:
    // 0x13d180: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x13D180u;
    {
        const bool branch_taken_0x13d180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D180u;
        // 0x13d184: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d180) {
            ctx->pc = 0x13D1C0u;
            goto label_13d1c0;
        }
    }
    ctx->pc = 0x13D188u;
label_13d188:
    // 0x13d188: 0x13193c  dsll32      $v1, $s3, 4
    ctx->pc = 0x13d188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 4));
    // 0x13d18c: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x13d18cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x13d190: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x13d190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x13d194: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x13d194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x13d198: 0x622025  or          $a0, $v1, $v0
    ctx->pc = 0x13d198u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13d19c: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x13D19Cu;
    SET_GPR_U32(ctx, 31, 0x13D1A4u);
    ctx->pc = 0x13D1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D19Cu;
    // 0x13d1a0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x13D19Cu, 0x13D1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D1A4u;
label_13d1a4:
    // 0x13d1a4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13d1a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x13d1a8: 0x26730040  addiu       $s3, $s3, 0x40
    ctx->pc = 0x13d1a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    // 0x13d1ac: 0x212182a  slt         $v1, $s0, $s2
    ctx->pc = 0x13d1acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x13d1b0: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x13D1B0u;
    {
        const bool branch_taken_0x13d1b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D1B0u;
        // 0x13d1b4: 0x26310040  addiu       $s1, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d1b0) {
            ctx->pc = 0x13D188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d188;
        }
    }
    ctx->pc = 0x13D1B8u;
    // 0x13d1b8: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x13D1B8u;
    {
        const bool branch_taken_0x13d1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d1b8) {
            ctx->pc = 0x13D180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d180;
        }
    }
    ctx->pc = 0x13D1C0u;
label_13d1c0:
    // 0x13d1c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13d1c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13d1c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13d1c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13d1c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13d1c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13d1cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13d1ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13d1d0: 0x3e00008  jr          $ra
    ctx->pc = 0x13D1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D1D0u;
        // 0x13d1d4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D1D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D1D8u;
    // 0x13d1d8: 0x0  nop
    ctx->pc = 0x13d1d8u;
    // NOP
    // 0x13d1dc: 0x0  nop
    ctx->pc = 0x13d1dcu;
    // NOP
    ctx->pc = 0x13d1e0u;
}
