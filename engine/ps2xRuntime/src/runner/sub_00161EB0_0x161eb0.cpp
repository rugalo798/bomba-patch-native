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

// Function: sub_00161EB0
// Address: 0x161eb0 - 0x161f08
void sub_00161EB0_0x161eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161EB0_0x161eb0");
#endif

    switch (ctx->pc) {
        case 0x161ee4u: goto label_161ee4;
        case 0x161ef0u: goto label_161ef0;
        default: break;
    }

    ctx->pc = 0x161eb0u;

    // 0x161eb0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x161eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x161eb4: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x161eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x161eb8: 0xac4473a4  sw          $a0, 0x73A4($v0)
    ctx->pc = 0x161eb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3673A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3673A4u, _value); } while (0);
    // 0x161ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x161EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161EBCu;
        // 0x161ec0: 0xac6473a8  sw          $a0, 0x73A8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29608), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161EC4u;
    // 0x161ec4: 0x0  nop
    ctx->pc = 0x161ec4u;
    // NOP
    // 0x161ec8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x161ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x161ecc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161ed0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x161ed0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161ed4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x161ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x161ed8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x161ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x161edc: 0xc0554a6  jal         func_155298
    ctx->pc = 0x161EDCu;
    SET_GPR_U32(ctx, 31, 0x161EE4u);
    ctx->pc = 0x161EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161EDCu;
    // 0x161ee0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x161EDCu, 0x161EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161EE4u;
label_161ee4:
    // 0x161ee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x161ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161ee8: 0xc0587c2  jal         func_161F08
    ctx->pc = 0x161EE8u;
    SET_GPR_U32(ctx, 31, 0x161EF0u);
    ctx->pc = 0x161EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161EE8u;
    // 0x161eec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161F08u, 0x161EE8u, 0x161EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161EF0u;
label_161ef0:
    // 0x161ef0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161ef0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161ef4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x161ef4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161ef8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x161ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161efc: 0x80554a8  j           func_1552A0
    ctx->pc = 0x161EFCu;
    ctx->pc = 0x161F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161EFCu;
    // 0x161f00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x161F04u;
    // 0x161f04: 0x0  nop
    ctx->pc = 0x161f04u;
    // NOP
    ctx->pc = 0x161f08u;
}
