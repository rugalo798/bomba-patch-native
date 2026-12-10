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

// Function: sub_00161F08
// Address: 0x161f08 - 0x161fa0
void sub_00161F08_0x161f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161F08_0x161f08");
#endif

    switch (ctx->pc) {
        case 0x161f28u: goto label_161f28;
        case 0x161f40u: goto label_161f40;
        case 0x161f6cu: goto label_161f6c;
        case 0x161f80u: goto label_161f80;
        default: break;
    }

    ctx->pc = 0x161f08u;

    // 0x161f08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161f0c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x161F0Cu;
    {
        const bool branch_taken_0x161f0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x161F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161F0Cu;
        // 0x161f10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161f0c) {
            ctx->pc = 0x161F28u;
            goto label_161f28;
        }
    }
    ctx->pc = 0x161F14u;
    // 0x161f14: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x161f14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x161f18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x161f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161f1c: 0x2484ad60  addiu       $a0, $a0, -0x52A0
    ctx->pc = 0x161f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946144));
    // 0x161f20: 0x8055a16  j           func_156858
    ctx->pc = 0x161F20u;
    ctx->pc = 0x161F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161F20u;
    // 0x161f24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x161F28u;
label_161f28:
    // 0x161f28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x161f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161f2c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x161f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x161f30: 0xac850038  sw          $a1, 0x38($a0)
    ctx->pc = 0x161f30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 5));
    // 0x161f34: 0xac4573a8  sw          $a1, 0x73A8($v0)
    ctx->pc = 0x161f34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x3673A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3673A8u, _value); } while (0);
    // 0x161f38: 0x3e00008  jr          $ra
    ctx->pc = 0x161F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161F38u;
        // 0x161f3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161F40u;
label_161f40:
    // 0x161f40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x161f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x161f44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161f48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x161f48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161f4c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x161f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x161f50: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x161f50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161f54: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x161f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x161f58: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x161f58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161f5c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x161f5cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x161f60: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x161f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x161f64: 0xc0554a6  jal         func_155298
    ctx->pc = 0x161F64u;
    SET_GPR_U32(ctx, 31, 0x161F6Cu);
    ctx->pc = 0x161F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161F64u;
    // 0x161f68: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x161F64u, 0x161F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161F6Cu;
label_161f6c:
    // 0x161f6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x161f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161f70: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x161f70u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x161f74: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x161f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161f78: 0xc0587e8  jal         func_161FA0
    ctx->pc = 0x161F78u;
    SET_GPR_U32(ctx, 31, 0x161F80u);
    ctx->pc = 0x161F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161F78u;
    // 0x161f7c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161FA0u, 0x161F78u, 0x161F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161F80u;
label_161f80:
    // 0x161f80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161f80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161f84: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x161f84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161f88: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x161f88u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161f8c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x161f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x161f90: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x161f90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x161f94: 0x80554a8  j           func_1552A0
    ctx->pc = 0x161F94u;
    ctx->pc = 0x161F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161F94u;
    // 0x161f98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x161F9Cu;
    // 0x161f9c: 0x0  nop
    ctx->pc = 0x161f9cu;
    // NOP
    ctx->pc = 0x161fa0u;
}
