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

// Function: sub_00145EB0
// Address: 0x145eb0 - 0x145f20
void sub_00145EB0_0x145eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145EB0_0x145eb0");
#endif

    switch (ctx->pc) {
        case 0x145eb0u: goto label_145eb0;
        case 0x145eb4u: goto label_145eb4;
        case 0x145eb8u: goto label_145eb8;
        case 0x145ebcu: goto label_145ebc;
        case 0x145ec0u: goto label_145ec0;
        case 0x145ec4u: goto label_145ec4;
        case 0x145ec8u: goto label_145ec8;
        case 0x145eccu: goto label_145ecc;
        case 0x145ed0u: goto label_145ed0;
        case 0x145ed4u: goto label_145ed4;
        case 0x145ed8u: goto label_145ed8;
        case 0x145edcu: goto label_145edc;
        case 0x145ee0u: goto label_145ee0;
        case 0x145ee4u: goto label_145ee4;
        case 0x145ee8u: goto label_145ee8;
        case 0x145eecu: goto label_145eec;
        case 0x145ef0u: goto label_145ef0;
        case 0x145ef4u: goto label_145ef4;
        case 0x145ef8u: goto label_145ef8;
        case 0x145efcu: goto label_145efc;
        case 0x145f00u: goto label_145f00;
        case 0x145f04u: goto label_145f04;
        case 0x145f08u: goto label_145f08;
        case 0x145f0cu: goto label_145f0c;
        case 0x145f10u: goto label_145f10;
        case 0x145f14u: goto label_145f14;
        case 0x145f18u: goto label_145f18;
        case 0x145f1cu: goto label_145f1c;
        default: break;
    }

    ctx->pc = 0x145eb0u;

label_145eb0:
    // 0x145eb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x145eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_145eb4:
    // 0x145eb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x145eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_145eb8:
    // 0x145eb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x145eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_145ebc:
    // 0x145ebc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x145ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_145ec0:
    // 0x145ec0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x145ec0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_145ec4:
    // 0x145ec4: 0x8f829b40  lw          $v0, -0x64C0($gp)
    ctx->pc = 0x145ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941504)));
label_145ec8:
    // 0x145ec8: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x145ec8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
label_145ecc:
    // 0x145ecc: 0x2610cec0  addiu       $s0, $s0, -0x3140
    ctx->pc = 0x145eccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954688));
label_145ed0:
    // 0x145ed0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x145ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_145ed4:
    // 0x145ed4: 0xaf829b40  sw          $v0, -0x64C0($gp)
    ctx->pc = 0x145ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941504), GPR_U32(ctx, 2));
label_145ed8:
    // 0x145ed8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x145ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_145edc:
    // 0x145edc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_145ee0:
    if (ctx->pc == 0x145EE0u) {
        ctx->pc = 0x145EE4u;
        goto label_145ee4;
    }
    ctx->pc = 0x145EDCu;
    {
        const bool branch_taken_0x145edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x145edc) {
            ctx->pc = 0x145EF0u;
            goto label_145ef0;
        }
    }
    ctx->pc = 0x145EE4u;
label_145ee4:
    // 0x145ee4: 0x40f809  jalr        $v0
label_145ee8:
    if (ctx->pc == 0x145EE8u) {
        ctx->pc = 0x145EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145EE4u;
        // 0x145ee8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x145EECu;
        goto label_145eec;
    }
    ctx->pc = 0x145EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x145EECu);
        ctx->pc = 0x145EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145EE4u;
        // 0x145ee8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145EE4u, 0x145EECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x145EECu;
label_145eec:
    // 0x145eec: 0x0  nop
    ctx->pc = 0x145eecu;
    // NOP
label_145ef0:
    // 0x145ef0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x145ef0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_145ef4:
    // 0x145ef4: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x145ef4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
label_145ef8:
    // 0x145ef8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_145efc:
    if (ctx->pc == 0x145EFCu) {
        ctx->pc = 0x145EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145EF8u;
        // 0x145efc: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x145F00u;
        goto label_145f00;
    }
    ctx->pc = 0x145EF8u;
    {
        const bool branch_taken_0x145ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x145EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145EF8u;
        // 0x145efc: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145ef8) {
            ctx->pc = 0x145ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145ed8;
        }
    }
    ctx->pc = 0x145F00u;
label_145f00:
    // 0x145f00: 0xf  sync
    ctx->pc = 0x145f00u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_145f04:
    // 0x145f04: 0x42000038  ei
    ctx->pc = 0x145f04u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_145f08:
    // 0x145f08: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x145f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_145f0c:
    // 0x145f0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x145f0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_145f10:
    // 0x145f10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x145f10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_145f14:
    // 0x145f14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x145f14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_145f18:
    // 0x145f18: 0x3e00008  jr          $ra
label_145f1c:
    if (ctx->pc == 0x145F1Cu) {
        ctx->pc = 0x145F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145F18u;
        // 0x145f1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x145F20u;
        goto label_fallthrough_0x145f18;
    }
    ctx->pc = 0x145F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145F18u;
        // 0x145f1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x145f18:
    ctx->pc = 0x145F20u;
}
