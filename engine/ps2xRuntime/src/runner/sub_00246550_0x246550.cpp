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

// Function: sub_00246550
// Address: 0x246550 - 0x2467d0
void sub_00246550_0x246550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246550_0x246550");
#endif

    switch (ctx->pc) {
        case 0x246570u: goto label_246570;
        case 0x2465b4u: goto label_2465b4;
        case 0x2465c0u: goto label_2465c0;
        case 0x2465f0u: goto label_2465f0;
        case 0x2465f4u: goto label_2465f4;
        case 0x246600u: goto label_246600;
        case 0x246610u: goto label_246610;
        case 0x246620u: goto label_246620;
        case 0x246640u: goto label_246640;
        case 0x24666cu: goto label_24666c;
        case 0x246674u: goto label_246674;
        case 0x24667cu: goto label_24667c;
        case 0x246690u: goto label_246690;
        case 0x246698u: goto label_246698;
        case 0x2466a8u: goto label_2466a8;
        case 0x2466b0u: goto label_2466b0;
        case 0x2466c4u: goto label_2466c4;
        case 0x2466d4u: goto label_2466d4;
        case 0x2466e4u: goto label_2466e4;
        case 0x2466f4u: goto label_2466f4;
        case 0x246700u: goto label_246700;
        case 0x24670cu: goto label_24670c;
        case 0x246714u: goto label_246714;
        case 0x24671cu: goto label_24671c;
        case 0x24672cu: goto label_24672c;
        case 0x246738u: goto label_246738;
        case 0x246748u: goto label_246748;
        case 0x246758u: goto label_246758;
        case 0x246760u: goto label_246760;
        case 0x246768u: goto label_246768;
        case 0x24677cu: goto label_24677c;
        case 0x24678cu: goto label_24678c;
        case 0x24679cu: goto label_24679c;
        case 0x2467acu: goto label_2467ac;
        case 0x2467b4u: goto label_2467b4;
        default: break;
    }

    ctx->pc = 0x246550u;

    // 0x246550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x246550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x246554: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x246554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x246558: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x246558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24655c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24655cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246560: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x246560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x246564: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x246564u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x246568: 0xc0911c8  jal         func_244720
    ctx->pc = 0x246568u;
    SET_GPR_U32(ctx, 31, 0x246570u);
    ctx->pc = 0x24656Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246568u;
    // 0x24656c: 0xaf849e38  sw          $a0, -0x61C8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942264), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244720u, 0x246568u, 0x246570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246570u;
label_246570:
    // 0x246570: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x246570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x246574: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x246574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x246578: 0x5062004b  beql        $v1, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x246578u;
    {
        const bool branch_taken_0x246578 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x246578) {
            ctx->pc = 0x24657Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246578u;
            // 0x24657c: 0x8f849e38  lw          $a0, -0x61C8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2466A8u;
            goto label_2466a8;
        }
    }
    ctx->pc = 0x246580u;
    // 0x246580: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x246580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x246584: 0x50620042  beql        $v1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x246584u;
    {
        const bool branch_taken_0x246584 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x246584) {
            ctx->pc = 0x246588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246584u;
            // 0x246588: 0x8f849e38  lw          $a0, -0x61C8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x246690u;
            goto label_246690;
        }
    }
    ctx->pc = 0x24658Cu;
    // 0x24658c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x24658cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x246590: 0x50620038  beql        $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x246590u;
    {
        const bool branch_taken_0x246590 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x246590) {
            ctx->pc = 0x246594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246590u;
            // 0x246594: 0x8f849e38  lw          $a0, -0x61C8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x246674u;
            goto label_246674;
        }
    }
    ctx->pc = 0x246598u;
    // 0x246598: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x246598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24659c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24659Cu;
    {
        const bool branch_taken_0x24659c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24659c) {
            ctx->pc = 0x2465B4u;
            goto label_2465b4;
        }
    }
    ctx->pc = 0x2465A4u;
    // 0x2465a4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2465A4u;
    {
        const bool branch_taken_0x2465a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2465a4) {
            ctx->pc = 0x2465B4u;
            goto label_2465b4;
        }
    }
    ctx->pc = 0x2465ACu;
    // 0x2465ac: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x2465ACu;
    {
        const bool branch_taken_0x2465ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2465B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2465ACu;
        // 0x2465b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2465ac) {
            ctx->pc = 0x2466F8u;
            goto label_2466f8;
        }
    }
    ctx->pc = 0x2465B4u;
label_2465b4:
    // 0x2465b4: 0x8f849e38  lw          $a0, -0x61C8($gp)
    ctx->pc = 0x2465b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942264)));
    // 0x2465b8: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x2465B8u;
    SET_GPR_U32(ctx, 31, 0x2465C0u);
    ctx->pc = 0x2465BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2465B8u;
    // 0x2465bc: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x2465B8u, 0x2465C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2465C0u;
label_2465c0:
    // 0x2465c0: 0x5440007c  bnel        $v0, $zero, . + 4 + (0x7C << 2)
    ctx->pc = 0x2465C0u;
    {
        const bool branch_taken_0x2465c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2465c0) {
            ctx->pc = 0x2465C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2465C0u;
            // 0x2465c4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2467B4u;
            goto label_2467b4;
        }
    }
    ctx->pc = 0x2465C8u;
    // 0x2465c8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2465c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2465cc: 0x5060004c  beql        $v1, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x2465CCu;
    {
        const bool branch_taken_0x2465cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2465cc) {
            ctx->pc = 0x2465D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2465CCu;
            // 0x2465d0: 0x8f849e38  lw          $a0, -0x61C8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x246700u;
            goto label_246700;
        }
    }
    ctx->pc = 0x2465D4u;
    // 0x2465d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2465d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2465d8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2465D8u;
    {
        const bool branch_taken_0x2465d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2465d8) {
            ctx->pc = 0x2465F0u;
            goto label_2465f0;
        }
    }
    ctx->pc = 0x2465E0u;
    // 0x2465e0: 0x8f849e38  lw          $a0, -0x61C8($gp)
    ctx->pc = 0x2465e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942264)));
    // 0x2465e4: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x2465e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2465e8: 0xc091acc  jal         func_246B30
    ctx->pc = 0x2465E8u;
    SET_GPR_U32(ctx, 31, 0x2465F0u);
    ctx->pc = 0x2465ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2465E8u;
    // 0x2465ec: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x2465E8u, 0x2465F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2465F0u;
label_2465f0:
    // 0x2465f0: 0x8f849e38  lw          $a0, -0x61C8($gp)
    ctx->pc = 0x2465f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942264)));
label_2465f4:
    // 0x2465f4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2465f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2465f8: 0xc091acc  jal         func_246B30
    ctx->pc = 0x2465F8u;
    SET_GPR_U32(ctx, 31, 0x246600u);
    ctx->pc = 0x2465FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2465F8u;
    // 0x2465fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x2465F8u, 0x246600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246600u;
label_246600:
    // 0x246600: 0x8f849e38  lw          $a0, -0x61C8($gp)
    ctx->pc = 0x246600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942264)));
    // 0x246604: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x246604u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x246608: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246608u;
    SET_GPR_U32(ctx, 31, 0x246610u);
    ctx->pc = 0x24660Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246608u;
    // 0x24660c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246608u, 0x246610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246610u;
label_246610:
    // 0x246610: 0x8f849e38  lw          $a0, -0x61C8($gp)
    ctx->pc = 0x246610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942264)));
    // 0x246614: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x246614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x246618: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246618u;
    SET_GPR_U32(ctx, 31, 0x246620u);
    ctx->pc = 0x24661Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246618u;
    // 0x24661c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246618u, 0x246620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246620u;
label_246620:
    // 0x246620: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x246620u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x246624: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x246624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x246628: 0x24423980  addiu       $v0, $v0, 0x3980
    ctx->pc = 0x246628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14720));
    // 0x24662c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x24662cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x246630: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x246630u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x246634: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x246634u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x246638: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x246638u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24663c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x24663cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_246640:
    // 0x246640: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x246640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x246644: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x246644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x246648: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x246648u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x24664c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x24664cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x246650: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x246650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x246654: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x246654u;
    {
        const bool branch_taken_0x246654 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x246654) {
            ctx->pc = 0x246640u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_246640;
        }
    }
    ctx->pc = 0x24665Cu;
    // 0x24665c: 0x8f849e38  lw          $a0, -0x61C8($gp)
    ctx->pc = 0x24665cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942264)));
    // 0x246660: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x246660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x246664: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246664u;
    SET_GPR_U32(ctx, 31, 0x24666Cu);
    ctx->pc = 0x246668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246664u;
    // 0x246668: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246664u, 0x24666Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24666Cu;
label_24666c:
    // 0x24666c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x24666Cu;
    {
        const bool branch_taken_0x24666c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24666c) {
            ctx->pc = 0x2466F4u;
            goto label_2466f4;
        }
    }
    ctx->pc = 0x246674u;
label_246674:
    // 0x246674: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x246674u;
    SET_GPR_U32(ctx, 31, 0x24667Cu);
    ctx->pc = 0x246678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246674u;
    // 0x246678: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x246674u, 0x24667Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24667Cu;
label_24667c:
    // 0x24667c: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x24667cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x246680: 0x54400024  bnel        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x246680u;
    {
        const bool branch_taken_0x246680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x246680) {
            ctx->pc = 0x246684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246680u;
            // 0x246684: 0x8f849e38  lw          $a0, -0x61C8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x246714u;
            goto label_246714;
        }
    }
    ctx->pc = 0x246688u;
    // 0x246688: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x246688u;
    {
        const bool branch_taken_0x246688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246688u;
        // 0x24668c: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246688) {
            ctx->pc = 0x2467B4u;
            goto label_2467b4;
        }
    }
    ctx->pc = 0x246690u;
label_246690:
    // 0x246690: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x246690u;
    SET_GPR_U32(ctx, 31, 0x246698u);
    ctx->pc = 0x246694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246690u;
    // 0x246694: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x246690u, 0x246698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246698u;
label_246698:
    // 0x246698: 0x54400031  bnel        $v0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x246698u;
    {
        const bool branch_taken_0x246698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x246698) {
            ctx->pc = 0x24669Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246698u;
            // 0x24669c: 0x8f849e38  lw          $a0, -0x61C8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x246760u;
            goto label_246760;
        }
    }
    ctx->pc = 0x2466A0u;
    // 0x2466a0: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x2466A0u;
    {
        const bool branch_taken_0x2466a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2466A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2466A0u;
        // 0x2466a4: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2466a0) {
            ctx->pc = 0x2467B4u;
            goto label_2467b4;
        }
    }
    ctx->pc = 0x2466A8u;
label_2466a8:
    // 0x2466a8: 0xc091248  jal         func_244920
    ctx->pc = 0x2466A8u;
    SET_GPR_U32(ctx, 31, 0x2466B0u);
    ctx->pc = 0x244920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244920u, 0x2466A8u, 0x2466B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2466B0u;
label_2466b0:
    // 0x2466b0: 0x8f909e38  lw          $s0, -0x61C8($gp)
    ctx->pc = 0x2466b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942264)));
    // 0x2466b4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2466b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2466b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2466b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2466bc: 0xc091acc  jal         func_246B30
    ctx->pc = 0x2466BCu;
    SET_GPR_U32(ctx, 31, 0x2466C4u);
    ctx->pc = 0x2466C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2466BCu;
    // 0x2466c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x2466BCu, 0x2466C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2466C4u;
label_2466c4:
    // 0x2466c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2466c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2466c8: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x2466c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2466cc: 0xc091acc  jal         func_246B30
    ctx->pc = 0x2466CCu;
    SET_GPR_U32(ctx, 31, 0x2466D4u);
    ctx->pc = 0x2466D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2466CCu;
    // 0x2466d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x2466CCu, 0x2466D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2466D4u;
label_2466d4:
    // 0x2466d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2466d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2466d8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2466d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2466dc: 0xc091acc  jal         func_246B30
    ctx->pc = 0x2466DCu;
    SET_GPR_U32(ctx, 31, 0x2466E4u);
    ctx->pc = 0x2466E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2466DCu;
    // 0x2466e0: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x2466DCu, 0x2466E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2466E4u;
label_2466e4:
    // 0x2466e4: 0x8f849e38  lw          $a0, -0x61C8($gp)
    ctx->pc = 0x2466e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942264)));
    // 0x2466e8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2466e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2466ec: 0xc091acc  jal         func_246B30
    ctx->pc = 0x2466ECu;
    SET_GPR_U32(ctx, 31, 0x2466F4u);
    ctx->pc = 0x2466F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2466ECu;
    // 0x2466f0: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x2466ECu, 0x2466F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2466F4u;
label_2466f4:
    // 0x2466f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2466f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2466f8:
    // 0x2466f8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x2466F8u;
    {
        const bool branch_taken_0x2466f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2466FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2466F8u;
        // 0x2466fc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2466f8) {
            ctx->pc = 0x2467B8u;
            goto label_2467b8;
        }
    }
    ctx->pc = 0x246700u;
label_246700:
    // 0x246700: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x246700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x246704: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246704u;
    SET_GPR_U32(ctx, 31, 0x24670Cu);
    ctx->pc = 0x246708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246704u;
    // 0x246708: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246704u, 0x24670Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24670Cu;
label_24670c:
    // 0x24670c: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x24670Cu;
    {
        const bool branch_taken_0x24670c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24670Cu;
        // 0x246710: 0x8f849e38  lw          $a0, -0x61C8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24670c) {
            ctx->pc = 0x2465F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2465f4;
        }
    }
    ctx->pc = 0x246714u;
label_246714:
    // 0x246714: 0xc0919f4  jal         func_2467D0
    ctx->pc = 0x246714u;
    SET_GPR_U32(ctx, 31, 0x24671Cu);
    ctx->pc = 0x246718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246714u;
    // 0x246718: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2467D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2467D0u, 0x246714u, 0x24671Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24671Cu;
label_24671c:
    // 0x24671c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x24671Cu;
    {
        const bool branch_taken_0x24671c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24671c) {
            ctx->pc = 0x246720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24671Cu;
            // 0x246720: 0x8f849e38  lw          $a0, -0x61C8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24672Cu;
            goto label_24672c;
        }
    }
    ctx->pc = 0x246724u;
    // 0x246724: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x246724u;
    {
        const bool branch_taken_0x246724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246724u;
        // 0x246728: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246724) {
            ctx->pc = 0x2467B4u;
            goto label_2467b4;
        }
    }
    ctx->pc = 0x24672Cu;
label_24672c:
    // 0x24672c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x24672cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x246730: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246730u;
    SET_GPR_U32(ctx, 31, 0x246738u);
    ctx->pc = 0x246734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246730u;
    // 0x246734: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246730u, 0x246738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246738u;
label_246738:
    // 0x246738: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x246738u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x24673c: 0x8f849e38  lw          $a0, -0x61C8($gp)
    ctx->pc = 0x24673cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942264)));
    // 0x246740: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246740u;
    SET_GPR_U32(ctx, 31, 0x246748u);
    ctx->pc = 0x246744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246740u;
    // 0x246744: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246740u, 0x246748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246748u;
label_246748:
    // 0x246748: 0x8f849e38  lw          $a0, -0x61C8($gp)
    ctx->pc = 0x246748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942264)));
    // 0x24674c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x24674cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x246750: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246750u;
    SET_GPR_U32(ctx, 31, 0x246758u);
    ctx->pc = 0x246754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246750u;
    // 0x246754: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246750u, 0x246758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246758u;
label_246758:
    // 0x246758: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x246758u;
    {
        const bool branch_taken_0x246758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x246758) {
            ctx->pc = 0x2466F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2466f4;
        }
    }
    ctx->pc = 0x246760u;
label_246760:
    // 0x246760: 0xc091248  jal         func_244920
    ctx->pc = 0x246760u;
    SET_GPR_U32(ctx, 31, 0x246768u);
    ctx->pc = 0x244920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244920u, 0x246760u, 0x246768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246768u;
label_246768:
    // 0x246768: 0x8f909e38  lw          $s0, -0x61C8($gp)
    ctx->pc = 0x246768u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942264)));
    // 0x24676c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x24676cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x246770: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x246770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246774: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246774u;
    SET_GPR_U32(ctx, 31, 0x24677Cu);
    ctx->pc = 0x246778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246774u;
    // 0x246778: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246774u, 0x24677Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24677Cu;
label_24677c:
    // 0x24677c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24677cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246780: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x246780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x246784: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246784u;
    SET_GPR_U32(ctx, 31, 0x24678Cu);
    ctx->pc = 0x246788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246784u;
    // 0x246788: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246784u, 0x24678Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24678Cu;
label_24678c:
    // 0x24678c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24678cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246790: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x246790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x246794: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246794u;
    SET_GPR_U32(ctx, 31, 0x24679Cu);
    ctx->pc = 0x246798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246794u;
    // 0x246798: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246794u, 0x24679Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24679Cu;
label_24679c:
    // 0x24679c: 0x8f849e38  lw          $a0, -0x61C8($gp)
    ctx->pc = 0x24679cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942264)));
    // 0x2467a0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2467a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2467a4: 0xc091acc  jal         func_246B30
    ctx->pc = 0x2467A4u;
    SET_GPR_U32(ctx, 31, 0x2467ACu);
    ctx->pc = 0x2467A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2467A4u;
    // 0x2467a8: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x2467A4u, 0x2467ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2467ACu;
label_2467ac:
    // 0x2467ac: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x2467ACu;
    {
        const bool branch_taken_0x2467ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2467ac) {
            ctx->pc = 0x2466F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2466f4;
        }
    }
    ctx->pc = 0x2467B4u;
label_2467b4:
    // 0x2467b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2467b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2467b8:
    // 0x2467b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2467b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2467bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2467BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2467C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2467BCu;
        // 0x2467c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2467BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2467C4u;
    // 0x2467c4: 0x0  nop
    ctx->pc = 0x2467c4u;
    // NOP
    // 0x2467c8: 0x0  nop
    ctx->pc = 0x2467c8u;
    // NOP
    // 0x2467cc: 0x0  nop
    ctx->pc = 0x2467ccu;
    // NOP
    ctx->pc = 0x2467d0u;
}
