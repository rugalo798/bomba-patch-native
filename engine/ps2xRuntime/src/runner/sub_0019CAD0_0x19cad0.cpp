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

// Function: sub_0019CAD0
// Address: 0x19cad0 - 0x19cb60
void sub_0019CAD0_0x19cad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CAD0_0x19cad0");
#endif

    switch (ctx->pc) {
        case 0x19cae0u: goto label_19cae0;
        case 0x19cae8u: goto label_19cae8;
        case 0x19caf0u: goto label_19caf0;
        case 0x19cafcu: goto label_19cafc;
        case 0x19cb04u: goto label_19cb04;
        case 0x19cb10u: goto label_19cb10;
        case 0x19cb18u: goto label_19cb18;
        case 0x19cb20u: goto label_19cb20;
        case 0x19cb34u: goto label_19cb34;
        case 0x19cb3cu: goto label_19cb3c;
        case 0x19cb44u: goto label_19cb44;
        case 0x19cb4cu: goto label_19cb4c;
        default: break;
    }

    ctx->pc = 0x19cad0u;

    // 0x19cad0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19cad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19cad4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19cad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19cad8: 0xc05f810  jal         func_17E040
    ctx->pc = 0x19CAD8u;
    SET_GPR_U32(ctx, 31, 0x19CAE0u);
    ctx->pc = 0x17E040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E040u, 0x19CAD8u, 0x19CAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CAE0u;
label_19cae0:
    // 0x19cae0: 0xc05f7a8  jal         func_17DEA0
    ctx->pc = 0x19CAE0u;
    SET_GPR_U32(ctx, 31, 0x19CAE8u);
    ctx->pc = 0x17DEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEA0u, 0x19CAE0u, 0x19CAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CAE8u;
label_19cae8:
    // 0x19cae8: 0xc0669f4  jal         func_19A7D0
    ctx->pc = 0x19CAE8u;
    SET_GPR_U32(ctx, 31, 0x19CAF0u);
    ctx->pc = 0x19CAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CAE8u;
    // 0x19caec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19A7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A7D0u, 0x19CAE8u, 0x19CAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CAF0u;
label_19caf0:
    // 0x19caf0: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x19caf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x19caf4: 0xc068314  jal         func_1A0C50
    ctx->pc = 0x19CAF4u;
    SET_GPR_U32(ctx, 31, 0x19CAFCu);
    ctx->pc = 0x19CAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CAF4u;
    // 0x19caf8: 0x248461f0  addiu       $a0, $a0, 0x61F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0C50u, 0x19CAF4u, 0x19CAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CAFCu;
label_19cafc:
    // 0x19cafc: 0xc0b1440  jal         func_2C5100
    ctx->pc = 0x19CAFCu;
    SET_GPR_U32(ctx, 31, 0x19CB04u);
    ctx->pc = 0x2C5100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5100u, 0x19CAFCu, 0x19CB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB04u;
label_19cb04:
    // 0x19cb04: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x19cb04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x19cb08: 0xc0609dc  jal         func_182770
    ctx->pc = 0x19CB08u;
    SET_GPR_U32(ctx, 31, 0x19CB10u);
    ctx->pc = 0x19CB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CB08u;
    // 0x19cb0c: 0x24845380  addiu       $a0, $a0, 0x5380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182770u, 0x19CB08u, 0x19CB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB10u;
label_19cb10:
    // 0x19cb10: 0xc060594  jal         func_181650
    ctx->pc = 0x19CB10u;
    SET_GPR_U32(ctx, 31, 0x19CB18u);
    ctx->pc = 0x181650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181650u, 0x19CB10u, 0x19CB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB18u;
label_19cb18:
    // 0x19cb18: 0xc05f790  jal         func_17DE40
    ctx->pc = 0x19CB18u;
    SET_GPR_U32(ctx, 31, 0x19CB20u);
    ctx->pc = 0x19CB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CB18u;
    // 0x19cb1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE40u, 0x19CB18u, 0x19CB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB20u;
label_19cb20:
    // 0x19cb20: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x19cb20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x19cb24: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x19cb24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x19cb28: 0x90631609  lbu         $v1, 0x1609($v1)
    ctx->pc = 0x19cb28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x19cb2c: 0x54640003  bnel        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19CB2Cu;
    {
        const bool branch_taken_0x19cb2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x19cb2c) {
            ctx->pc = 0x19CB30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19CB2Cu;
            // 0x19cb30: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19CB3Cu;
            goto label_19cb3c;
        }
    }
    ctx->pc = 0x19CB34u;
label_19cb34:
    // 0x19cb34: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19CB34u;
    {
        const bool branch_taken_0x19cb34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CB34u;
        // 0x19cb38: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cb34) {
            ctx->pc = 0x19CB4Cu;
            goto label_19cb4c;
        }
    }
    ctx->pc = 0x19CB3Cu;
label_19cb3c:
    // 0x19cb3c: 0xc05f780  jal         func_17DE00
    ctx->pc = 0x19CB3Cu;
    SET_GPR_U32(ctx, 31, 0x19CB44u);
    ctx->pc = 0x17DE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE00u, 0x19CB3Cu, 0x19CB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB44u;
label_19cb44:
    // 0x19cb44: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x19CB44u;
    {
        const bool branch_taken_0x19cb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19cb44) {
            ctx->pc = 0x19CB34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19cb34;
        }
    }
    ctx->pc = 0x19CB4Cu;
label_19cb4c:
    // 0x19cb4c: 0x3e00008  jr          $ra
    ctx->pc = 0x19CB4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CB4Cu;
        // 0x19cb50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CB4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CB54u;
    // 0x19cb54: 0x0  nop
    ctx->pc = 0x19cb54u;
    // NOP
    // 0x19cb58: 0x0  nop
    ctx->pc = 0x19cb58u;
    // NOP
    // 0x19cb5c: 0x0  nop
    ctx->pc = 0x19cb5cu;
    // NOP
    ctx->pc = 0x19cb60u;
}
