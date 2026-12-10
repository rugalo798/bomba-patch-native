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

// Function: sub_00257350
// Address: 0x257350 - 0x2573a0
void sub_00257350_0x257350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257350_0x257350");
#endif

    switch (ctx->pc) {
        case 0x257360u: goto label_257360;
        case 0x257378u: goto label_257378;
        case 0x257380u: goto label_257380;
        default: break;
    }

    ctx->pc = 0x257350u;

    // 0x257350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x257350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x257354: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257358: 0xc095168  jal         func_2545A0
    ctx->pc = 0x257358u;
    SET_GPR_U32(ctx, 31, 0x257360u);
    ctx->pc = 0x25735Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257358u;
    // 0x25735c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2545A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2545A0u, 0x257358u, 0x257360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257360u;
label_257360:
    // 0x257360: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257360u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257364: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x257364u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x257368: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x257368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25736c: 0xac62cdb0  sw          $v0, -0x3250($v1)
    ctx->pc = 0x25736cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CDB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CDB0u, _value); } while (0);
    // 0x257370: 0xc095170  jal         func_2545C0
    ctx->pc = 0x257370u;
    SET_GPR_U32(ctx, 31, 0x257378u);
    ctx->pc = 0x257374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257370u;
    // 0x257374: 0x24a5cdb4  addiu       $a1, $a1, -0x324C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954420));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2545C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2545C0u, 0x257370u, 0x257378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257378u;
label_257378:
    // 0x257378: 0xc095150  jal         func_254540
    ctx->pc = 0x257378u;
    SET_GPR_U32(ctx, 31, 0x257380u);
    ctx->pc = 0x25737Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257378u;
    // 0x25737c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254540u, 0x257378u, 0x257380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257380u;
label_257380:
    // 0x257380: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257384: 0xac62cdb8  sw          $v0, -0x3248($v1)
    ctx->pc = 0x257384u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CDB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CDB8u, _value); } while (0);
    // 0x257388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25738c: 0x3e00008  jr          $ra
    ctx->pc = 0x25738Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25738Cu;
        // 0x257390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25738Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257394u;
    // 0x257394: 0x0  nop
    ctx->pc = 0x257394u;
    // NOP
    // 0x257398: 0x0  nop
    ctx->pc = 0x257398u;
    // NOP
    // 0x25739c: 0x0  nop
    ctx->pc = 0x25739cu;
    // NOP
    ctx->pc = 0x2573a0u;
}
