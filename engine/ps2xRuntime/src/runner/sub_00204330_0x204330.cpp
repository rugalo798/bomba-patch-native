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

// Function: sub_00204330
// Address: 0x204330 - 0x204410
void sub_00204330_0x204330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204330_0x204330");
#endif

    switch (ctx->pc) {
        case 0x2043acu: goto label_2043ac;
        default: break;
    }

    ctx->pc = 0x204330u;

    // 0x204330: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x204330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x204334: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x204334u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204338: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x204338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x20433c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20433cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x204340: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x204340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x204344: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x204344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x204348: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x204348u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20434c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20434cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x204350: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x204350u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204354: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x204354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x204358: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x204358u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20435c: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x20435cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204360: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x204360u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x204364: 0x3c090039  lui         $t1, 0x39
    ctx->pc = 0x204364u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)57 << 16));
    // 0x204368: 0x64070010  daddiu      $a3, $zero, 0x10
    ctx->pc = 0x204368u;
    SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)16);
    // 0x20436c: 0x2529b5b0  addiu       $t1, $t1, -0x4A50
    ctx->pc = 0x20436cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294948272));
    // 0x204370: 0x2508b5e0  addiu       $t0, $t0, -0x4A20
    ctx->pc = 0x204370u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294948320));
    // 0x204374: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x204374u;
    {
        const bool branch_taken_0x204374 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x204378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204374u;
        // 0x204378: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204374) {
            ctx->pc = 0x2043BCu;
            goto label_2043bc;
        }
    }
    ctx->pc = 0x20437Cu;
    // 0x20437c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x20437cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x204380: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x204380u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x204384: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x204384u;
    {
        const bool branch_taken_0x204384 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x204384) {
            ctx->pc = 0x2043BCu;
            goto label_2043bc;
        }
    }
    ctx->pc = 0x20438Cu;
    // 0x20438c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x20438cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x204390: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x204390u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x204394: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x204394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x204398: 0x8c740000  lw          $s4, 0x0($v1)
    ctx->pc = 0x204398u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20439c: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x20439Cu;
    {
        const bool branch_taken_0x20439c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x20439c) {
            ctx->pc = 0x2043BCu;
            goto label_2043bc;
        }
    }
    ctx->pc = 0x2043A4u;
    // 0x2043a4: 0xc074b58  jal         func_1D2D60
    ctx->pc = 0x2043A4u;
    SET_GPR_U32(ctx, 31, 0x2043ACu);
    ctx->pc = 0x2043A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2043A4u;
    // 0x2043a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D60u, 0x2043A4u, 0x2043ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2043ACu;
label_2043ac:
    // 0x2043ac: 0x96870014  lhu         $a3, 0x14($s4)
    ctx->pc = 0x2043acu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x2043b0: 0x2689001c  addiu       $t1, $s4, 0x1C
    ctx->pc = 0x2043b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
    // 0x2043b4: 0x96860016  lhu         $a2, 0x16($s4)
    ctx->pc = 0x2043b4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 22)));
    // 0x2043b8: 0x2688004c  addiu       $t0, $s4, 0x4C
    ctx->pc = 0x2043b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 76));
label_2043bc:
    // 0x2043bc: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x2043BCu;
    {
        const bool branch_taken_0x2043bc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2043bc) {
            ctx->pc = 0x2043C8u;
            goto label_2043c8;
        }
    }
    ctx->pc = 0x2043C4u;
    // 0x2043c4: 0xae690000  sw          $t1, 0x0($s3)
    ctx->pc = 0x2043c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 9));
label_2043c8:
    // 0x2043c8: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2043C8u;
    {
        const bool branch_taken_0x2043c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2043c8) {
            ctx->pc = 0x2043D4u;
            goto label_2043d4;
        }
    }
    ctx->pc = 0x2043D0u;
    // 0x2043d0: 0xae480000  sw          $t0, 0x0($s2)
    ctx->pc = 0x2043d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 8));
label_2043d4:
    // 0x2043d4: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2043D4u;
    {
        const bool branch_taken_0x2043d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2043d4) {
            ctx->pc = 0x2043E0u;
            goto label_2043e0;
        }
    }
    ctx->pc = 0x2043DCu;
    // 0x2043dc: 0xa6270000  sh          $a3, 0x0($s1)
    ctx->pc = 0x2043dcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 7));
label_2043e0:
    // 0x2043e0: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2043E0u;
    {
        const bool branch_taken_0x2043e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2043e0) {
            ctx->pc = 0x2043ECu;
            goto label_2043ec;
        }
    }
    ctx->pc = 0x2043E8u;
    // 0x2043e8: 0xa6060000  sh          $a2, 0x0($s0)
    ctx->pc = 0x2043e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 6));
label_2043ec:
    // 0x2043ec: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2043ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2043f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2043f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2043f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2043f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2043f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2043f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2043fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2043fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204400: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x204400u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204404: 0x3e00008  jr          $ra
    ctx->pc = 0x204404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204404u;
        // 0x204408: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20440Cu;
    // 0x20440c: 0x0  nop
    ctx->pc = 0x20440cu;
    // NOP
    ctx->pc = 0x204410u;
}
