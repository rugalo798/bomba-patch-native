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

// Function: sub_001B5800
// Address: 0x1b5800 - 0x1b58a0
void sub_001B5800_0x1b5800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5800_0x1b5800");
#endif

    switch (ctx->pc) {
        case 0x1b5810u: goto label_1b5810;
        case 0x1b5818u: goto label_1b5818;
        case 0x1b5820u: goto label_1b5820;
        case 0x1b582cu: goto label_1b582c;
        case 0x1b5868u: goto label_1b5868;
        case 0x1b5878u: goto label_1b5878;
        case 0x1b5880u: goto label_1b5880;
        case 0x1b5888u: goto label_1b5888;
        default: break;
    }

    ctx->pc = 0x1b5800u;

    // 0x1b5800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b5800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b5804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b5804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b5808: 0xc06deec  jal         func_1B7BB0
    ctx->pc = 0x1B5808u;
    SET_GPR_U32(ctx, 31, 0x1B5810u);
    ctx->pc = 0x1B7BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7BB0u, 0x1B5808u, 0x1B5810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5810u;
label_1b5810:
    // 0x1b5810: 0xc06de90  jal         func_1B7A40
    ctx->pc = 0x1B5810u;
    SET_GPR_U32(ctx, 31, 0x1B5818u);
    ctx->pc = 0x1B7A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7A40u, 0x1B5810u, 0x1B5818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5818u;
label_1b5818:
    // 0x1b5818: 0xc06dec4  jal         func_1B7B10
    ctx->pc = 0x1B5818u;
    SET_GPR_U32(ctx, 31, 0x1B5820u);
    ctx->pc = 0x1B7B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7B10u, 0x1B5818u, 0x1B5820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5820u;
label_1b5820:
    // 0x1b5820: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b5820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b5824: 0xc0b8160  jal         func_2E0580
    ctx->pc = 0x1B5824u;
    SET_GPR_U32(ctx, 31, 0x1B582Cu);
    ctx->pc = 0x1B5828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5824u;
    // 0x1b5828: 0x8c444220  lw          $a0, 0x4220($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16928)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E0580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E0580u, 0x1B5824u, 0x1B582Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B582Cu;
label_1b582c:
    // 0x1b582c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b582cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b5830: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b5830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b5834: 0xac404220  sw          $zero, 0x4220($v0)
    ctx->pc = 0x1b5834u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x504220u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x504220u, _value); } while (0);
    // 0x1b5838: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b5838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b583c: 0xa0604229  sb          $zero, 0x4229($v1)
    ctx->pc = 0x1b583cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x504229u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x504229u, _value); } while (0);
    // 0x1b5840: 0xa0404228  sb          $zero, 0x4228($v0)
    ctx->pc = 0x1b5840u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x504228u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x504228u, _value); } while (0);
    // 0x1b5844: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b5844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b5848: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b5848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b584c: 0xa060422b  sb          $zero, 0x422B($v1)
    ctx->pc = 0x1b584cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50422Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50422Bu, _value); } while (0);
    // 0x1b5850: 0xa040422c  sb          $zero, 0x422C($v0)
    ctx->pc = 0x1b5850u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50422Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50422Cu, _value); } while (0);
    // 0x1b5854: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b5854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b5858: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b5858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b585c: 0x9042422a  lbu         $v0, 0x422A($v0)
    ctx->pc = 0x1b585cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50422Au));
    // 0x1b5860: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B5860u;
    {
        const bool branch_taken_0x1b5860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5860u;
        // 0x1b5864: 0xac604244  sw          $zero, 0x4244($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16964), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5860) {
            ctx->pc = 0x1B5878u;
            goto label_1b5878;
        }
    }
    ctx->pc = 0x1B5868u;
label_1b5868:
    // 0x1b5868: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b5868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b586c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b586cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5870: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B5870u;
    {
        const bool branch_taken_0x1b5870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5870u;
        // 0x1b5874: 0xa060422a  sb          $zero, 0x422A($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 16938), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5870) {
            ctx->pc = 0x1B5888u;
            goto label_1b5888;
        }
    }
    ctx->pc = 0x1B5878u;
label_1b5878:
    // 0x1b5878: 0xc06cc38  jal         func_1B30E0
    ctx->pc = 0x1B5878u;
    SET_GPR_U32(ctx, 31, 0x1B5880u);
    ctx->pc = 0x1B30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B30E0u, 0x1B5878u, 0x1B5880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5880u;
label_1b5880:
    // 0x1b5880: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B5880u;
    {
        const bool branch_taken_0x1b5880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5880) {
            ctx->pc = 0x1B5868u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5868;
        }
    }
    ctx->pc = 0x1B5888u;
label_1b5888:
    // 0x1b5888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b588c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B588Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B588Cu;
        // 0x1b5890: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B588Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5894u;
    // 0x1b5894: 0x0  nop
    ctx->pc = 0x1b5894u;
    // NOP
    // 0x1b5898: 0x0  nop
    ctx->pc = 0x1b5898u;
    // NOP
    // 0x1b589c: 0x0  nop
    ctx->pc = 0x1b589cu;
    // NOP
    ctx->pc = 0x1b58a0u;
}
