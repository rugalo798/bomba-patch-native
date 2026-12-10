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

// Function: sub_00167A70
// Address: 0x167a70 - 0x167af8
void sub_00167A70_0x167a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167A70_0x167a70");
#endif

    switch (ctx->pc) {
        case 0x167a88u: goto label_167a88;
        case 0x167aa4u: goto label_167aa4;
        case 0x167adcu: goto label_167adc;
        default: break;
    }

    ctx->pc = 0x167a70u;

    // 0x167a70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x167a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x167a74: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x167a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x167a78: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x167a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x167a7c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x167a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x167a80: 0xc05d270  jal         func_1749C0
    ctx->pc = 0x167A80u;
    SET_GPR_U32(ctx, 31, 0x167A88u);
    ctx->pc = 0x167A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167A80u;
    // 0x167a84: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1749C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1749C0u, 0x167A80u, 0x167A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167A88u;
label_167a88:
    // 0x167a88: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x167a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x167a8c: 0x245077d8  addiu       $s0, $v0, 0x77D8
    ctx->pc = 0x167a8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 30680));
    // 0x167a90: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x167a90u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x3677D8u));
    // 0x167a94: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x167A94u;
    {
        const bool branch_taken_0x167a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167a94) {
            ctx->pc = 0x167AD4u;
            goto label_167ad4;
        }
    }
    ctx->pc = 0x167A9Cu;
    // 0x167a9c: 0xc059e90  jal         func_167A40
    ctx->pc = 0x167A9Cu;
    SET_GPR_U32(ctx, 31, 0x167AA4u);
    ctx->pc = 0x167A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167A40u, 0x167A9Cu, 0x167AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167AA4u;
label_167aa4:
    // 0x167aa4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x167aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167aa8: 0xa2040000  sb          $a0, 0x0($s0)
    ctx->pc = 0x167aa8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x167aac: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x167aacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x167ab0: 0x24637838  addiu       $v1, $v1, 0x7838
    ctx->pc = 0x167ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30776));
    // 0x167ab4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x167ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x167ab8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x167ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x367838u));
    // 0x167abc: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x167abcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167ac0: 0xa2050003  sb          $a1, 0x3($s0)
    ctx->pc = 0x167ac0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x167ac4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x167ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x167ac8: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x167ac8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x167acc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x167accu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x367838u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x367838u, _value); } while (0);
    // 0x167ad0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x167ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_167ad4:
    // 0x167ad4: 0xc05d28e  jal         func_174A38
    ctx->pc = 0x167AD4u;
    SET_GPR_U32(ctx, 31, 0x167ADCu);
    ctx->pc = 0x174A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174A38u, 0x167AD4u, 0x167ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167ADCu;
label_167adc:
    // 0x167adc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x167adcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167ae0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x167ae0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x167ae4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x167ae4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x167ae8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x167ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x167aec: 0x3e00008  jr          $ra
    ctx->pc = 0x167AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167AECu;
        // 0x167af0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167AF4u;
    // 0x167af4: 0x0  nop
    ctx->pc = 0x167af4u;
    // NOP
    ctx->pc = 0x167af8u;
}
