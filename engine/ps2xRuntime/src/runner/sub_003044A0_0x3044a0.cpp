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

// Function: sub_003044A0
// Address: 0x3044a0 - 0x3045c0
void sub_003044A0_0x3044a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003044A0_0x3044a0");
#endif

    switch (ctx->pc) {
        case 0x3044c4u: goto label_3044c4;
        case 0x3044e4u: goto label_3044e4;
        case 0x3044f4u: goto label_3044f4;
        case 0x304504u: goto label_304504;
        case 0x304514u: goto label_304514;
        case 0x304524u: goto label_304524;
        case 0x30452cu: goto label_30452c;
        case 0x304534u: goto label_304534;
        case 0x304550u: goto label_304550;
        case 0x30455cu: goto label_30455c;
        case 0x304568u: goto label_304568;
        case 0x304570u: goto label_304570;
        case 0x30457cu: goto label_30457c;
        case 0x304594u: goto label_304594;
        case 0x30459cu: goto label_30459c;
        default: break;
    }

    ctx->pc = 0x3044a0u;

    // 0x3044a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3044a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3044a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3044a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3044a8: 0x27a50038  addiu       $a1, $sp, 0x38
    ctx->pc = 0x3044a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x3044ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3044acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3044b0: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x3044b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x3044b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3044b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3044b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3044b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3044bc: 0xc0ce4a8  jal         func_3392A0
    ctx->pc = 0x3044BCu;
    SET_GPR_U32(ctx, 31, 0x3044C4u);
    ctx->pc = 0x3044C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3044BCu;
    // 0x3044c0: 0x26240038  addiu       $a0, $s1, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3392A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3392A0u, 0x3044BCu, 0x3044C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3044C4u;
label_3044c4:
    // 0x3044c4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3044C4u;
    {
        const bool branch_taken_0x3044c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3044c4) {
            ctx->pc = 0x304524u;
            goto label_304524;
        }
    }
    ctx->pc = 0x3044CCu;
    // 0x3044cc: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x3044ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x3044d0: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3044d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3044d4: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x3044d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x3044d8: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x3044d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3044dc: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x3044DCu;
    SET_GPR_U32(ctx, 31, 0x3044E4u);
    ctx->pc = 0x3044E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3044DCu;
    // 0x3044e0: 0x24e72628  addiu       $a3, $a3, 0x2628 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x3044DCu, 0x3044E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3044E4u;
label_3044e4:
    // 0x3044e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3044e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3044e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3044e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3044ec: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x3044ECu;
    SET_GPR_U32(ctx, 31, 0x3044F4u);
    ctx->pc = 0x3044F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3044ECu;
    // 0x3044f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x3044ECu, 0x3044F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3044F4u;
label_3044f4:
    // 0x3044f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3044f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3044f8: 0x26250038  addiu       $a1, $s1, 0x38
    ctx->pc = 0x3044f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
    // 0x3044fc: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x3044FCu;
    SET_GPR_U32(ctx, 31, 0x304504u);
    ctx->pc = 0x304500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3044FCu;
    // 0x304500: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x3044FCu, 0x304504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304504u;
label_304504:
    // 0x304504: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x304504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304508: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x304508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30450c: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x30450Cu;
    SET_GPR_U32(ctx, 31, 0x304514u);
    ctx->pc = 0x304510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30450Cu;
    // 0x304510: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x30450Cu, 0x304514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304514u;
label_304514:
    // 0x304514: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x304514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x304518: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x304518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30451c: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x30451Cu;
    SET_GPR_U32(ctx, 31, 0x304524u);
    ctx->pc = 0x304520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30451Cu;
    // 0x304520: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x30451Cu, 0x304524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304524u;
label_304524:
    // 0x304524: 0xc0bce2c  jal         func_2F38B0
    ctx->pc = 0x304524u;
    SET_GPR_U32(ctx, 31, 0x30452Cu);
    ctx->pc = 0x2F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F38B0u, 0x304524u, 0x30452Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30452Cu;
label_30452c:
    // 0x30452c: 0xc0bce1c  jal         func_2F3870
    ctx->pc = 0x30452Cu;
    SET_GPR_U32(ctx, 31, 0x304534u);
    ctx->pc = 0x304530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30452Cu;
    // 0x304530: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3870u, 0x30452Cu, 0x304534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304534u;
label_304534:
    // 0x304534: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x304534u;
    {
        const bool branch_taken_0x304534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x304534) {
            ctx->pc = 0x30459Cu;
            goto label_30459c;
        }
    }
    ctx->pc = 0x30453Cu;
    // 0x30453c: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x30453Cu;
    {
        const bool branch_taken_0x30453c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x30453c) {
            ctx->pc = 0x30459Cu;
            goto label_30459c;
        }
    }
    ctx->pc = 0x304544u;
    // 0x304544: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x304544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x304548: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x304548u;
    SET_GPR_U32(ctx, 31, 0x304550u);
    ctx->pc = 0x30454Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304548u;
    // 0x30454c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x304548u, 0x304550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304550u;
label_304550:
    // 0x304550: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x304550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x304554: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x304554u;
    SET_GPR_U32(ctx, 31, 0x30455Cu);
    ctx->pc = 0x304558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304554u;
    // 0x304558: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x304554u, 0x30455Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30455Cu;
label_30455c:
    // 0x30455c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x30455cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x304560: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x304560u;
    SET_GPR_U32(ctx, 31, 0x304568u);
    ctx->pc = 0x304564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304560u;
    // 0x304564: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x304560u, 0x304568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304568u;
label_304568:
    // 0x304568: 0xc0c96c8  jal         func_325B20
    ctx->pc = 0x304568u;
    SET_GPR_U32(ctx, 31, 0x304570u);
    ctx->pc = 0x30456Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304568u;
    // 0x30456c: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325B20u, 0x304568u, 0x304570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304570u;
label_304570:
    // 0x304570: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x304570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x304574: 0xc0c70d4  jal         func_31C350
    ctx->pc = 0x304574u;
    SET_GPR_U32(ctx, 31, 0x30457Cu);
    ctx->pc = 0x304578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304574u;
    // 0x304578: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C350u, 0x304574u, 0x30457Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30457Cu;
label_30457c:
    // 0x30457c: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x30457cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x304580: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x304580u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x304584: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x304584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304588: 0x24a545c0  addiu       $a1, $a1, 0x45C0
    ctx->pc = 0x304588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17856));
    // 0x30458c: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x30458Cu;
    SET_GPR_U32(ctx, 31, 0x304594u);
    ctx->pc = 0x304590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30458Cu;
    // 0x304590: 0x24c62628  addiu       $a2, $a2, 0x2628 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x30458Cu, 0x304594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304594u;
label_304594:
    // 0x304594: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x304594u;
    {
        const bool branch_taken_0x304594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x304598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304594u;
        // 0x304598: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304594) {
            ctx->pc = 0x3045A0u;
            goto label_3045a0;
        }
    }
    ctx->pc = 0x30459Cu;
label_30459c:
    // 0x30459c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30459cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3045a0:
    // 0x3045a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3045a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3045a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3045a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3045a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3045a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3045ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3045ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3045B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3045ACu;
        // 0x3045b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3045ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3045B4u;
    // 0x3045b4: 0x0  nop
    ctx->pc = 0x3045b4u;
    // NOP
    // 0x3045b8: 0x0  nop
    ctx->pc = 0x3045b8u;
    // NOP
    // 0x3045bc: 0x0  nop
    ctx->pc = 0x3045bcu;
    // NOP
    ctx->pc = 0x3045c0u;
}
