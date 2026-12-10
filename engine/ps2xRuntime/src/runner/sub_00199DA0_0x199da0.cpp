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

// Function: sub_00199DA0
// Address: 0x199da0 - 0x199e70
void sub_00199DA0_0x199da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199DA0_0x199da0");
#endif

    switch (ctx->pc) {
        case 0x199e30u: goto label_199e30;
        case 0x199e38u: goto label_199e38;
        case 0x199e40u: goto label_199e40;
        case 0x199e5cu: goto label_199e5c;
        case 0x199e64u: goto label_199e64;
        default: break;
    }

    ctx->pc = 0x199da0u;

    // 0x199da0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x199da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x199da4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199da4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199da8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x199da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x199dac: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x199dacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199db0: 0x8c63fd94  lw          $v1, -0x26C($v1)
    ctx->pc = 0x199db0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD94u));
    // 0x199db4: 0x1060002b  beqz        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x199DB4u;
    {
        const bool branch_taken_0x199db4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x199DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199DB4u;
        // 0x199db8: 0xe0482d  daddu       $t1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199db4) {
            ctx->pc = 0x199E64u;
            goto label_199e64;
        }
    }
    ctx->pc = 0x199DBCu;
    // 0x199dbc: 0x10a00020  beqz        $a1, . + 4 + (0x20 << 2)
    ctx->pc = 0x199DBCu;
    {
        const bool branch_taken_0x199dbc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x199dbc) {
            ctx->pc = 0x199E40u;
            goto label_199e40;
        }
    }
    ctx->pc = 0x199DC4u;
    // 0x199dc4: 0x90ab0002  lbu         $t3, 0x2($a1)
    ctx->pc = 0x199dc4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x199dc8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199dcc: 0x90aa0001  lbu         $t2, 0x1($a1)
    ctx->pc = 0x199dccu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x199dd0: 0x90a70000  lbu         $a3, 0x0($a1)
    ctx->pc = 0x199dd0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x199dd4: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x199dd4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x199dd8: 0x9445fd9c  lhu         $a1, -0x264($v0)
    ctx->pc = 0x199dd8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x4FFD9Cu));
    // 0x199ddc: 0xc71023  subu        $v0, $a2, $a3
    ctx->pc = 0x199ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x199de0: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x199de0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x199de4: 0x49001a  div         $zero, $v0, $t1
    ctx->pc = 0x199de4u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x199de8: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x199de8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x199dec: 0x0  nop
    ctx->pc = 0x199decu;
    // NOP
    // 0x199df0: 0x3012  mflo        $a2
    ctx->pc = 0x199df0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x199df4: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x199df4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x199df8: 0x4a1023  subu        $v0, $v0, $t2
    ctx->pc = 0x199df8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x199dfc: 0x71021018  mult1       $v0, $t0, $v0
    ctx->pc = 0x199dfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x199e00: 0x49001a  div         $zero, $v0, $t1
    ctx->pc = 0x199e00u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x199e04: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x199e04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x199e08: 0x0  nop
    ctx->pc = 0x199e08u;
    // NOP
    // 0x199e0c: 0x3812  mflo        $a3
    ctx->pc = 0x199e0cu;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x199e10: 0x1473821  addu        $a3, $t2, $a3
    ctx->pc = 0x199e10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
    // 0x199e14: 0x4b1023  subu        $v0, $v0, $t3
    ctx->pc = 0x199e14u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x199e18: 0x71021018  mult1       $v0, $t0, $v0
    ctx->pc = 0x199e18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x199e1c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x199e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199e20: 0x49001a  div         $zero, $v0, $t1
    ctx->pc = 0x199e20u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x199e24: 0x1012  mflo        $v0
    ctx->pc = 0x199e24u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x199e28: 0xc05260c  jal         func_149830
    ctx->pc = 0x199E28u;
    SET_GPR_U32(ctx, 31, 0x199E30u);
    ctx->pc = 0x199E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199E28u;
    // 0x199e2c: 0x1624021  addu        $t0, $t3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149830u, 0x199E28u, 0x199E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199E30u;
label_199e30:
    // 0x199e30: 0xc050200  jal         func_140800
    ctx->pc = 0x199E30u;
    SET_GPR_U32(ctx, 31, 0x199E38u);
    ctx->pc = 0x199E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199E30u;
    // 0x199e34: 0x24042751  addiu       $a0, $zero, 0x2751 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10065));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x199E30u, 0x199E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199E38u;
label_199e38:
    // 0x199e38: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x199E38u;
    {
        const bool branch_taken_0x199e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E38u;
        // 0x199e3c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199e38) {
            ctx->pc = 0x199E68u;
            goto label_199e68;
        }
    }
    ctx->pc = 0x199E40u;
label_199e40:
    // 0x199e40: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x199e40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199e44: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x199e44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199e48: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199e48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199e4c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199e50: 0x8c44fd98  lw          $a0, -0x268($v0)
    ctx->pc = 0x199e50u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD98u));
    // 0x199e54: 0xc052658  jal         func_149960
    ctx->pc = 0x199E54u;
    SET_GPR_U32(ctx, 31, 0x199E5Cu);
    ctx->pc = 0x199E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199E54u;
    // 0x199e58: 0x9466fd9c  lhu         $a2, -0x264($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294966684)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149960u, 0x199E54u, 0x199E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199E5Cu;
label_199e5c:
    // 0x199e5c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x199E5Cu;
    {
        const bool branch_taken_0x199e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x199e5c) {
            ctx->pc = 0x199E30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199e30;
        }
    }
    ctx->pc = 0x199E64u;
label_199e64:
    // 0x199e64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x199e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_199e68:
    // 0x199e68: 0x3e00008  jr          $ra
    ctx->pc = 0x199E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E68u;
        // 0x199e6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199E70u;
}
