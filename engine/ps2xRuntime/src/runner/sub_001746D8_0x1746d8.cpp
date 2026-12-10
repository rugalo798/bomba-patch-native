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

// Function: sub_001746D8
// Address: 0x1746d8 - 0x174750
void sub_001746D8_0x1746d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001746D8_0x1746d8");
#endif

    switch (ctx->pc) {
        case 0x17470cu: goto label_17470c;
        case 0x17472cu: goto label_17472c;
        case 0x174740u: goto label_174740;
        default: break;
    }

    ctx->pc = 0x1746d8u;

    // 0x1746d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1746d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1746dc: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1746dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1746e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1746e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1746e4: 0x246389dc  addiu       $v1, $v1, -0x7624
    ctx->pc = 0x1746e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937052));
    // 0x1746e8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1746e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1746ec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1746ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3789DCu));
    // 0x1746f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1746f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1746f4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1746F4u;
    {
        const bool branch_taken_0x1746f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1746F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1746F4u;
        // 0x1746f8: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1746f4) {
            ctx->pc = 0x174740u;
            goto label_174740;
        }
    }
    ctx->pc = 0x1746FCu;
    // 0x1746fc: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1746fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x174700: 0x26108c70  addiu       $s0, $s0, -0x7390
    ctx->pc = 0x174700u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937712));
    // 0x174704: 0xc05a632  jal         func_1698C8
    ctx->pc = 0x174704u;
    SET_GPR_U32(ctx, 31, 0x17470Cu);
    ctx->pc = 0x174708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174704u;
    // 0x174708: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1698C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1698C8u, 0x174704u, 0x17470Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17470Cu;
label_17470c:
    // 0x17470c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x17470cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x174710: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x174710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x174714: 0x245089e4  addiu       $s0, $v0, -0x761C
    ctx->pc = 0x174714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937060));
    // 0x174718: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x174718u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3789E4u));
    // 0x17471c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17471Cu;
    {
        const bool branch_taken_0x17471c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x174720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17471Cu;
        // 0x174720: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17471c) {
            ctx->pc = 0x174730u;
            goto label_174730;
        }
    }
    ctx->pc = 0x174724u;
    // 0x174724: 0xc043600  jal         func_10D800
    ctx->pc = 0x174724u;
    SET_GPR_U32(ctx, 31, 0x17472Cu);
    ctx->pc = 0x10D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D800u, 0x174724u, 0x17472Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17472Cu;
label_17472c:
    // 0x17472c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x17472cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_174730:
    // 0x174730: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x174730u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174734: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x174734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x174738: 0x805a6ec  j           func_169BB0
    ctx->pc = 0x174738u;
    ctx->pc = 0x17473Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174738u;
    // 0x17473c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169BB0u;
    sub_00169BB0_0x169bb0(rdram, ctx, runtime); return;
    ctx->pc = 0x174740u;
label_174740:
    // 0x174740: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x174740u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174744: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x174744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x174748: 0x3e00008  jr          $ra
    ctx->pc = 0x174748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17474Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174748u;
        // 0x17474c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174750u;
}
