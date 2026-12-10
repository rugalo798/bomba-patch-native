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

// Function: sub_00241780
// Address: 0x241780 - 0x241920
void sub_00241780_0x241780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241780_0x241780");
#endif

    switch (ctx->pc) {
        case 0x2417e0u: goto label_2417e0;
        case 0x241818u: goto label_241818;
        case 0x241830u: goto label_241830;
        case 0x241840u: goto label_241840;
        case 0x241860u: goto label_241860;
        case 0x24186cu: goto label_24186c;
        case 0x241888u: goto label_241888;
        case 0x24189cu: goto label_24189c;
        case 0x2418a4u: goto label_2418a4;
        case 0x2418acu: goto label_2418ac;
        case 0x2418c0u: goto label_2418c0;
        case 0x2418c8u: goto label_2418c8;
        case 0x2418dcu: goto label_2418dc;
        case 0x2418f0u: goto label_2418f0;
        case 0x2418fcu: goto label_2418fc;
        case 0x241904u: goto label_241904;
        default: break;
    }

    ctx->pc = 0x241780u;

    // 0x241780: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x241780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x241784: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x241784u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x241788: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x241788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x24178c: 0x24a5c912  addiu       $a1, $a1, -0x36EE
    ctx->pc = 0x24178cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953234));
    // 0x241790: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x241790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x241794: 0x49e3c  dsll32      $s3, $a0, 24
    ctx->pc = 0x241794u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) << (32 + 24));
    // 0x241798: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x241798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24179c: 0x139e3f  dsra32      $s3, $s3, 24
    ctx->pc = 0x24179cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 24));
    // 0x2417a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2417a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2417a4: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x2417a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x2417a8: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x2417a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x2417ac: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x2417acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2417b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2417b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2417b4: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x2417b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2417b8: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x2417b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x2417bc: 0x2442c740  addiu       $v0, $v0, -0x38C0
    ctx->pc = 0x2417bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952768));
    // 0x2417c0: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x2417c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2417c4: 0x931021  addu        $v0, $a0, $s3
    ctx->pc = 0x2417c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x2417c8: 0x28080  sll         $s0, $v0, 2
    ctx->pc = 0x2417c8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2417cc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2417ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2417d0: 0xb09021  addu        $s2, $a1, $s0
    ctx->pc = 0x2417d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x2417d4: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x2417d4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2417d8: 0xc0d17ec  jal         func_345FB0
    ctx->pc = 0x2417D8u;
    SET_GPR_U32(ctx, 31, 0x2417E0u);
    ctx->pc = 0x2417DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2417D8u;
    // 0x2417dc: 0x2445fffe  addiu       $a1, $v0, -0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345FB0u, 0x2417D8u, 0x2417E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2417E0u;
label_2417e0:
    // 0x2417e0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2417e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2417e4: 0x2442c911  addiu       $v0, $v0, -0x36EF
    ctx->pc = 0x2417e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953233));
    // 0x2417e8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2417e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2417ec: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x2417ecu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2417f0: 0x58600001  blezl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2417F0u;
    {
        const bool branch_taken_0x2417f0 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x2417f0) {
            ctx->pc = 0x2417F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2417F0u;
            // 0x2417f4: 0x31823  negu        $v1, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2417F8u;
            goto label_2417f8;
        }
    }
    ctx->pc = 0x2417F8u;
label_2417f8:
    // 0x2417f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2417f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2417fc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2417FCu;
    {
        const bool branch_taken_0x2417fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2417fc) {
            ctx->pc = 0x241818u;
            goto label_241818;
        }
    }
    ctx->pc = 0x241804u;
    // 0x241804: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x241804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241808: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x241808u;
    {
        const bool branch_taken_0x241808 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x241808) {
            ctx->pc = 0x241818u;
            goto label_241818;
        }
    }
    ctx->pc = 0x241810u;
    // 0x241810: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x241810u;
    {
        const bool branch_taken_0x241810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241810u;
        // 0x241814: 0x8f829e0c  lw          $v0, -0x61F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241810) {
            ctx->pc = 0x2418C8u;
            goto label_2418c8;
        }
    }
    ctx->pc = 0x241818u;
label_241818:
    // 0x241818: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x24181c: 0x138080  sll         $s0, $s3, 2
    ctx->pc = 0x24181cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x241820: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x241820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x241824: 0x8c4400dc  lw          $a0, 0xDC($v0)
    ctx->pc = 0x241824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 220)));
    // 0x241828: 0xc22286c  jal         func_88A1B0
    ctx->pc = 0x241828u;
    SET_GPR_U32(ctx, 31, 0x241830u);
    ctx->pc = 0x24182Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241828u;
    // 0x24182c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1B0u, 0x241828u, 0x241830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241830u;
label_241830:
    // 0x241830: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241834: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x241834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x241838: 0xc2228bc  jal         func_88A2F0
    ctx->pc = 0x241838u;
    SET_GPR_U32(ctx, 31, 0x241840u);
    ctx->pc = 0x24183Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241838u;
    // 0x24183c: 0x8c440100  lw          $a0, 0x100($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2F0u, 0x241838u, 0x241840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241840u;
label_241840:
    // 0x241840: 0x8f839e0c  lw          $v1, -0x61F4($gp)
    ctx->pc = 0x241840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241844: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x241844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x241848: 0xac620100  sw          $v0, 0x100($v1)
    ctx->pc = 0x241848u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 256), GPR_U32(ctx, 2));
    // 0x24184c: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x24184cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241850: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x241850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x241854: 0x8c440100  lw          $a0, 0x100($v0)
    ctx->pc = 0x241854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 256)));
    // 0x241858: 0xc22286c  jal         func_88A1B0
    ctx->pc = 0x241858u;
    SET_GPR_U32(ctx, 31, 0x241860u);
    ctx->pc = 0x24185Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241858u;
    // 0x24185c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1B0u, 0x241858u, 0x241860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241860u;
label_241860:
    // 0x241860: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x241860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x241864: 0xc0d17d4  jal         func_345F50
    ctx->pc = 0x241864u;
    SET_GPR_U32(ctx, 31, 0x24186Cu);
    ctx->pc = 0x241868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241864u;
    // 0x241868: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345F50u, 0x241864u, 0x24186Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24186Cu;
label_24186c:
    // 0x24186c: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x24186cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x241870: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x241870u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x241874: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x241874u;
    {
        const bool branch_taken_0x241874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x241874) {
            ctx->pc = 0x241878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241874u;
            // 0x241878: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2418A4u;
            goto label_2418a4;
        }
    }
    ctx->pc = 0x24187Cu;
    // 0x24187c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x24187cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x241880: 0xc0d17d4  jal         func_345F50
    ctx->pc = 0x241880u;
    SET_GPR_U32(ctx, 31, 0x241888u);
    ctx->pc = 0x241884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241880u;
    // 0x241884: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345F50u, 0x241880u, 0x241888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241888u;
label_241888:
    // 0x241888: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x24188c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x24188cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x241890: 0x8c4400dc  lw          $a0, 0xDC($v0)
    ctx->pc = 0x241890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 220)));
    // 0x241894: 0xc22287c  jal         func_88A1F0
    ctx->pc = 0x241894u;
    SET_GPR_U32(ctx, 31, 0x24189Cu);
    ctx->pc = 0x241898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241894u;
    // 0x241898: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1F0u, 0x241894u, 0x24189Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24189Cu;
label_24189c:
    // 0x24189c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x24189Cu;
    {
        const bool branch_taken_0x24189c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24189c) {
            ctx->pc = 0x2418C0u;
            goto label_2418c0;
        }
    }
    ctx->pc = 0x2418A4u;
label_2418a4:
    // 0x2418a4: 0xc0d17d4  jal         func_345F50
    ctx->pc = 0x2418A4u;
    SET_GPR_U32(ctx, 31, 0x2418ACu);
    ctx->pc = 0x2418A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2418A4u;
    // 0x2418a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345F50u, 0x2418A4u, 0x2418ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2418ACu;
label_2418ac:
    // 0x2418ac: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x2418acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x2418b0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2418b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2418b4: 0x8c4400dc  lw          $a0, 0xDC($v0)
    ctx->pc = 0x2418b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 220)));
    // 0x2418b8: 0xc22287c  jal         func_88A1F0
    ctx->pc = 0x2418B8u;
    SET_GPR_U32(ctx, 31, 0x2418C0u);
    ctx->pc = 0x2418BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2418B8u;
    // 0x2418bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1F0u, 0x2418B8u, 0x2418C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2418C0u;
label_2418c0:
    // 0x2418c0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2418C0u;
    {
        const bool branch_taken_0x2418c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2418C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2418C0u;
        // 0x2418c4: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2418c0) {
            ctx->pc = 0x241904u;
            goto label_241904;
        }
    }
    ctx->pc = 0x2418C8u;
label_2418c8:
    // 0x2418c8: 0x138080  sll         $s0, $s3, 2
    ctx->pc = 0x2418c8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x2418cc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2418ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2418d0: 0x8c4400dc  lw          $a0, 0xDC($v0)
    ctx->pc = 0x2418d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 220)));
    // 0x2418d4: 0xc22286c  jal         func_88A1B0
    ctx->pc = 0x2418D4u;
    SET_GPR_U32(ctx, 31, 0x2418DCu);
    ctx->pc = 0x2418D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2418D4u;
    // 0x2418d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1B0u, 0x2418D4u, 0x2418DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2418DCu;
label_2418dc:
    // 0x2418dc: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x2418dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x2418e0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2418e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2418e4: 0x8c440100  lw          $a0, 0x100($v0)
    ctx->pc = 0x2418e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 256)));
    // 0x2418e8: 0xc22286c  jal         func_88A1B0
    ctx->pc = 0x2418E8u;
    SET_GPR_U32(ctx, 31, 0x2418F0u);
    ctx->pc = 0x2418ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2418E8u;
    // 0x2418ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1B0u, 0x2418E8u, 0x2418F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2418F0u;
label_2418f0:
    // 0x2418f0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2418f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2418f4: 0xc0d17d4  jal         func_345F50
    ctx->pc = 0x2418F4u;
    SET_GPR_U32(ctx, 31, 0x2418FCu);
    ctx->pc = 0x2418F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2418F4u;
    // 0x2418f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345F50u, 0x2418F4u, 0x2418FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2418FCu;
label_2418fc:
    // 0x2418fc: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2418FCu;
    {
        const bool branch_taken_0x2418fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2418fc) {
            ctx->pc = 0x2418C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2418c0;
        }
    }
    ctx->pc = 0x241904u;
label_241904:
    // 0x241904: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x241904u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x241908: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x241908u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24190c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24190cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241910: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x241910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241914: 0x3e00008  jr          $ra
    ctx->pc = 0x241914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241914u;
        // 0x241918: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24191Cu;
    // 0x24191c: 0x0  nop
    ctx->pc = 0x24191cu;
    // NOP
    ctx->pc = 0x241920u;
}
