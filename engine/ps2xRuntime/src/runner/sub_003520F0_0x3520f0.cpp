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

// Function: sub_003520F0
// Address: 0x3520f0 - 0x352180
void sub_003520F0_0x3520f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003520F0_0x3520f0");
#endif

    switch (ctx->pc) {
        case 0x352100u: goto label_352100;
        case 0x352108u: goto label_352108;
        case 0x35216cu: goto label_35216c;
        default: break;
    }

    ctx->pc = 0x3520f0u;

    // 0x3520f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3520f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3520f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3520f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3520f8: 0xc049448  jal         func_125120
    ctx->pc = 0x3520F8u;
    SET_GPR_U32(ctx, 31, 0x352100u);
    ctx->pc = 0x3520FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3520F8u;
    // 0x3520fc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125120u, 0x3520F8u, 0x352100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352100u;
label_352100:
    // 0x352100: 0xc049418  jal         func_125060
    ctx->pc = 0x352100u;
    SET_GPR_U32(ctx, 31, 0x352108u);
    ctx->pc = 0x352104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352100u;
    // 0x352104: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125060u, 0x352100u, 0x352108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352108u;
label_352108:
    // 0x352108: 0x3c040060  lui         $a0, 0x60
    ctx->pc = 0x352108u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x35210c: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x35210cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x352110: 0x788a9820  lq          $t2, -0x67E0($a0)
    ctx->pc = 0x352110u;
    SET_GPR_VEC(ctx, 10, FAST_READ128(0x5F9820u));
    // 0x352114: 0x3c060060  lui         $a2, 0x60
    ctx->pc = 0x352114u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)96 << 16));
    // 0x352118: 0x78699830  lq          $t1, -0x67D0($v1)
    ctx->pc = 0x352118u;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x5F9830u));
    // 0x35211c: 0x3c050060  lui         $a1, 0x60
    ctx->pc = 0x35211cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
    // 0x352120: 0x3c040060  lui         $a0, 0x60
    ctx->pc = 0x352120u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x352124: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x352124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x352128: 0x78889840  lq          $t0, -0x67C0($a0)
    ctx->pc = 0x352128u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x5F9840u));
    // 0x35212c: 0x78679850  lq          $a3, -0x67B0($v1)
    ctx->pc = 0x35212cu;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x5F9850u));
    // 0x352130: 0x3c040060  lui         $a0, 0x60
    ctx->pc = 0x352130u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x352134: 0x7e0a0000  sq          $t2, 0x0($s0)
    ctx->pc = 0x352134u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 10));
    // 0x352138: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x352138u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x35213c: 0x7e090010  sq          $t1, 0x10($s0)
    ctx->pc = 0x35213cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 9));
    // 0x352140: 0x7e080020  sq          $t0, 0x20($s0)
    ctx->pc = 0x352140u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 8));
    // 0x352144: 0x7e070030  sq          $a3, 0x30($s0)
    ctx->pc = 0x352144u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 7));
    // 0x352148: 0x78c697e0  lq          $a2, -0x6820($a2)
    ctx->pc = 0x352148u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x5F97E0u));
    // 0x35214c: 0x78a597f0  lq          $a1, -0x6810($a1)
    ctx->pc = 0x35214cu;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x5F97F0u));
    // 0x352150: 0x78849800  lq          $a0, -0x6800($a0)
    ctx->pc = 0x352150u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x5F9800u));
    // 0x352154: 0x78639810  lq          $v1, -0x67F0($v1)
    ctx->pc = 0x352154u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x5F9810u));
    // 0x352158: 0x7c460000  sq          $a2, 0x0($v0)
    ctx->pc = 0x352158u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 6));
    // 0x35215c: 0x7c450010  sq          $a1, 0x10($v0)
    ctx->pc = 0x35215cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 5));
    // 0x352160: 0x7c440020  sq          $a0, 0x20($v0)
    ctx->pc = 0x352160u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 4));
    // 0x352164: 0xc04f800  jal         func_13E000
    ctx->pc = 0x352164u;
    SET_GPR_U32(ctx, 31, 0x35216Cu);
    ctx->pc = 0x352168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352164u;
    // 0x352168: 0x7c430030  sq          $v1, 0x30($v0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E000u, 0x352164u, 0x35216Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35216Cu;
label_35216c:
    // 0x35216c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x35216cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x352170: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x352170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x352174: 0x3e00008  jr          $ra
    ctx->pc = 0x352174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352174u;
        // 0x352178: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35217Cu;
    // 0x35217c: 0x0  nop
    ctx->pc = 0x35217cu;
    // NOP
    ctx->pc = 0x352180u;
}
