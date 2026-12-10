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

// Function: sub_00282F80
// Address: 0x282f80 - 0x283080
void sub_00282F80_0x282f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00282F80_0x282f80");
#endif

    switch (ctx->pc) {
        case 0x282f90u: goto label_282f90;
        case 0x282fc8u: goto label_282fc8;
        case 0x282fdcu: goto label_282fdc;
        case 0x282ff8u: goto label_282ff8;
        case 0x28300cu: goto label_28300c;
        case 0x283048u: goto label_283048;
        case 0x283050u: goto label_283050;
        case 0x283058u: goto label_283058;
        default: break;
    }

    ctx->pc = 0x282f80u;

    // 0x282f80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x282f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x282f84: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x282f84u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282f88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x282f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x282f8c: 0x240a00ff  addiu       $t2, $zero, 0xFF
    ctx->pc = 0x282f8cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_282f90:
    // 0x282f90: 0xcc1021  addu        $v0, $a2, $t4
    ctx->pc = 0x282f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x282f94: 0xac4821  addu        $t1, $a1, $t4
    ctx->pc = 0x282f94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x282f98: 0xa04a0040  sb          $t2, 0x40($v0)
    ctx->pc = 0x282f98u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 64), (uint8_t)GPR_U32(ctx, 10));
    // 0x282f9c: 0x244b0040  addiu       $t3, $v0, 0x40
    ctx->pc = 0x282f9cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x282fa0: 0x8c1021  addu        $v0, $a0, $t4
    ctx->pc = 0x282fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x282fa4: 0x91230000  lbu         $v1, 0x0($t1)
    ctx->pc = 0x282fa4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x282fa8: 0x24480005  addiu       $t0, $v0, 0x5
    ctx->pc = 0x282fa8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x282fac: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x282facu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x282fb0: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x282fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x282fb4: 0xa0430020  sb          $v1, 0x20($v0)
    ctx->pc = 0x282fb4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x282fb8: 0x91220000  lbu         $v0, 0x0($t1)
    ctx->pc = 0x282fb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x282fbc: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x282FBCu;
    {
        const bool branch_taken_0x282fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x282fbc) {
            ctx->pc = 0x282FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x282FBCu;
            // 0x282fc0: 0x91020000  lbu         $v0, 0x0($t0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x283050u;
            goto label_283050;
        }
    }
    ctx->pc = 0x282FC4u;
    // 0x282fc4: 0x0  nop
    ctx->pc = 0x282fc4u;
    // NOP
label_282fc8:
    // 0x282fc8: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x282fc8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x282fcc: 0x29820020  slti        $v0, $t4, 0x20
    ctx->pc = 0x282fccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x282fd0: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x282FD0u;
    {
        const bool branch_taken_0x282fd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x282fd0) {
            ctx->pc = 0x282F90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282f90;
        }
    }
    ctx->pc = 0x282FD8u;
    // 0x282fd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x282fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_282fdc:
    // 0x282fdc: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x282fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x282fe0: 0x90620025  lbu         $v0, 0x25($v1)
    ctx->pc = 0x282fe0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 37)));
    // 0x282fe4: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x282FE4u;
    {
        const bool branch_taken_0x282fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x282fe4) {
            ctx->pc = 0x283058u;
            goto label_283058;
        }
    }
    ctx->pc = 0x282FECu;
    // 0x282fec: 0x90620065  lbu         $v0, 0x65($v1)
    ctx->pc = 0x282fecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 101)));
    // 0x282ff0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x282FF0u;
    {
        const bool branch_taken_0x282ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x282ff0) {
            ctx->pc = 0x283058u;
            goto label_283058;
        }
    }
    ctx->pc = 0x282FF8u;
label_282ff8:
    // 0x282ff8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x282ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x282ffc: 0x28a20020  slti        $v0, $a1, 0x20
    ctx->pc = 0x282ffcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x283000: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x283000u;
    {
        const bool branch_taken_0x283000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x283000) {
            ctx->pc = 0x282FDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282fdc;
        }
    }
    ctx->pc = 0x283008u;
    // 0x283008: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x283008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28300c:
    // 0x28300c: 0xe41821  addu        $v1, $a3, $a0
    ctx->pc = 0x28300cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x283010: 0xa06000a4  sb          $zero, 0xA4($v1)
    ctx->pc = 0x283010u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 164), (uint8_t)GPR_U32(ctx, 0));
    // 0x283014: 0x24840005  addiu       $a0, $a0, 0x5
    ctx->pc = 0x283014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    // 0x283018: 0xa06000a5  sb          $zero, 0xA5($v1)
    ctx->pc = 0x283018u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 165), (uint8_t)GPR_U32(ctx, 0));
    // 0x28301c: 0x28820006  slti        $v0, $a0, 0x6
    ctx->pc = 0x28301cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x283020: 0xa06000a6  sb          $zero, 0xA6($v1)
    ctx->pc = 0x283020u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 166), (uint8_t)GPR_U32(ctx, 0));
    // 0x283024: 0xa06000a7  sb          $zero, 0xA7($v1)
    ctx->pc = 0x283024u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 167), (uint8_t)GPR_U32(ctx, 0));
    // 0x283028: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x283028u;
    {
        const bool branch_taken_0x283028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283028u;
        // 0x28302c: 0xa06000a8  sb          $zero, 0xA8($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 168), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283028) {
            ctx->pc = 0x28300Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28300c;
        }
    }
    ctx->pc = 0x283030u;
    // 0x283030: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x283030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x283034: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x283034u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283038: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x283038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28303c: 0xa04000a4  sb          $zero, 0xA4($v0)
    ctx->pc = 0x28303cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 164), (uint8_t)GPR_U32(ctx, 0));
    // 0x283040: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x283040u;
    SET_GPR_U32(ctx, 31, 0x283048u);
    ctx->pc = 0x283044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283040u;
    // 0x283044: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x283040u, 0x283048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283048u;
label_283048:
    // 0x283048: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x283048u;
    {
        const bool branch_taken_0x283048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x283048) {
            ctx->pc = 0x283068u;
            goto label_283068;
        }
    }
    ctx->pc = 0x283050u;
label_283050:
    // 0x283050: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x283050u;
    {
        const bool branch_taken_0x283050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283050u;
        // 0x283054: 0xa1620000  sb          $v0, 0x0($t3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283050) {
            ctx->pc = 0x282FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282fc8;
        }
    }
    ctx->pc = 0x283058u;
label_283058:
    // 0x283058: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x283058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x28305c: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x28305Cu;
    {
        const bool branch_taken_0x28305c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28305Cu;
        // 0x283060: 0xa0400020  sb          $zero, 0x20($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 32), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28305c) {
            ctx->pc = 0x282FF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282ff8;
        }
    }
    ctx->pc = 0x283064u;
    // 0x283064: 0x0  nop
    ctx->pc = 0x283064u;
    // NOP
label_283068:
    // 0x283068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x283068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28306c: 0x3e00008  jr          $ra
    ctx->pc = 0x28306Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x283070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28306Cu;
        // 0x283070: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28306Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283074u;
    // 0x283074: 0x0  nop
    ctx->pc = 0x283074u;
    // NOP
    // 0x283078: 0x0  nop
    ctx->pc = 0x283078u;
    // NOP
    // 0x28307c: 0x0  nop
    ctx->pc = 0x28307cu;
    // NOP
    ctx->pc = 0x283080u;
}
