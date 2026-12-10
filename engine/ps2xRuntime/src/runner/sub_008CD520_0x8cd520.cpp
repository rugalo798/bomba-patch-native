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

// Function: sub_008CD520
// Address: 0x8cd520 - 0x8cd6c0
void sub_008CD520_0x8cd520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CD520_0x8cd520");
#endif

    switch (ctx->pc) {
        case 0x8cd550u: goto label_8cd550;
        case 0x8cd558u: goto label_8cd558;
        case 0x8cd568u: goto label_8cd568;
        case 0x8cd594u: goto label_8cd594;
        case 0x8cd59cu: goto label_8cd59c;
        case 0x8cd5c0u: goto label_8cd5c0;
        case 0x8cd5c8u: goto label_8cd5c8;
        case 0x8cd5ecu: goto label_8cd5ec;
        case 0x8cd5f4u: goto label_8cd5f4;
        case 0x8cd618u: goto label_8cd618;
        case 0x8cd620u: goto label_8cd620;
        case 0x8cd644u: goto label_8cd644;
        case 0x8cd64cu: goto label_8cd64c;
        case 0x8cd660u: goto label_8cd660;
        case 0x8cd66cu: goto label_8cd66c;
        case 0x8cd674u: goto label_8cd674;
        case 0x8cd67cu: goto label_8cd67c;
        case 0x8cd684u: goto label_8cd684;
        case 0x8cd68cu: goto label_8cd68c;
        case 0x8cd698u: goto label_8cd698;
        case 0x8cd6a0u: goto label_8cd6a0;
        case 0x8cd6a8u: goto label_8cd6a8;
        default: break;
    }

    ctx->pc = 0x8cd520u;

    // 0x8cd520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8cd520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8cd524: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8cd524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8cd528: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8cd528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8cd52c: 0x93858514  lbu         $a1, -0x7AEC($gp)
    ctx->pc = 0x8cd52cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935828)));
    // 0x8cd530: 0x93848515  lbu         $a0, -0x7AEB($gp)
    ctx->pc = 0x8cd530u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935829)));
    // 0x8cd534: 0x93838516  lbu         $v1, -0x7AEA($gp)
    ctx->pc = 0x8cd534u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935830)));
    // 0x8cd538: 0x93828517  lbu         $v0, -0x7AE9($gp)
    ctx->pc = 0x8cd538u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935831)));
    // 0x8cd53c: 0xa3a5002c  sb          $a1, 0x2C($sp)
    ctx->pc = 0x8cd53cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 5));
    // 0x8cd540: 0xa3a4002d  sb          $a0, 0x2D($sp)
    ctx->pc = 0x8cd540u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 45), (uint8_t)GPR_U32(ctx, 4));
    // 0x8cd544: 0xa3a3002e  sb          $v1, 0x2E($sp)
    ctx->pc = 0x8cd544u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 46), (uint8_t)GPR_U32(ctx, 3));
    // 0x8cd548: 0xc2337e4  jal         func_8CDF90
    ctx->pc = 0x8CD548u;
    SET_GPR_U32(ctx, 31, 0x8CD550u);
    ctx->pc = 0x8CD54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD548u;
    // 0x8cd54c: 0xa3a2002f  sb          $v0, 0x2F($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 47), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDF90u, 0x8CD548u, 0x8CD550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD550u;
label_8cd550:
    // 0x8cd550: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x8CD550u;
    SET_GPR_U32(ctx, 31, 0x8CD558u);
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x8CD550u, 0x8CD558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD558u;
label_8cd558:
    // 0x8cd558: 0x408026  xor         $s0, $v0, $zero
    ctx->pc = 0x8cd558u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x8cd55c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8cd55cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cd560: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x8CD560u;
    SET_GPR_U32(ctx, 31, 0x8CD568u);
    ctx->pc = 0x8CD564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD560u;
    // 0x8cd564: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x8CD560u, 0x8CD568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD568u;
label_8cd568:
    // 0x8cd568: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x8cd568u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cd56c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x8cd56cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x8cd570: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x8cd570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8cd574: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd578: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x8cd578u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x8cd57c: 0x2442e6f0  addiu       $v0, $v0, -0x1910
    ctx->pc = 0x8cd57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960880));
    // 0x8cd580: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x8cd580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8cd584: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x8cd584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8cd588: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x8cd588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cd58c: 0xc233848  jal         func_8CE120
    ctx->pc = 0x8CD58Cu;
    SET_GPR_U32(ctx, 31, 0x8CD594u);
    ctx->pc = 0x8CD590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD58Cu;
    // 0x8cd590: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE120u, 0x8CD58Cu, 0x8CD594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD594u;
label_8cd594:
    // 0x8cd594: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x8CD594u;
    SET_GPR_U32(ctx, 31, 0x8CD59Cu);
    ctx->pc = 0x8CD598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD594u;
    // 0x8cd598: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x8CD594u, 0x8CD59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD59Cu;
label_8cd59c:
    // 0x8cd59c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x8cd59cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cd5a0: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cd5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cd5a4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x8cd5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8cd5a8: 0x2463e6f8  addiu       $v1, $v1, -0x1908
    ctx->pc = 0x8cd5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960888));
    // 0x8cd5ac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x8cd5acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x8cd5b0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x8cd5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8cd5b4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x8cd5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cd5b8: 0xc233828  jal         func_8CE0A0
    ctx->pc = 0x8CD5B8u;
    SET_GPR_U32(ctx, 31, 0x8CD5C0u);
    ctx->pc = 0x8CD5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD5B8u;
    // 0x8cd5bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE0A0u, 0x8CD5B8u, 0x8CD5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD5C0u;
label_8cd5c0:
    // 0x8cd5c0: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x8CD5C0u;
    SET_GPR_U32(ctx, 31, 0x8CD5C8u);
    ctx->pc = 0x8CD5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD5C0u;
    // 0x8cd5c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x8CD5C0u, 0x8CD5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD5C8u;
label_8cd5c8:
    // 0x8cd5c8: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x8cd5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cd5cc: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cd5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cd5d0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x8cd5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8cd5d4: 0x2463e6fc  addiu       $v1, $v1, -0x1904
    ctx->pc = 0x8cd5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960892));
    // 0x8cd5d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x8cd5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x8cd5dc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x8cd5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8cd5e0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x8cd5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cd5e4: 0xc233828  jal         func_8CE0A0
    ctx->pc = 0x8CD5E4u;
    SET_GPR_U32(ctx, 31, 0x8CD5ECu);
    ctx->pc = 0x8CD5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD5E4u;
    // 0x8cd5e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE0A0u, 0x8CD5E4u, 0x8CD5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD5ECu;
label_8cd5ec:
    // 0x8cd5ec: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x8CD5ECu;
    SET_GPR_U32(ctx, 31, 0x8CD5F4u);
    ctx->pc = 0x8CD5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD5ECu;
    // 0x8cd5f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x8CD5ECu, 0x8CD5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD5F4u;
label_8cd5f4:
    // 0x8cd5f4: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x8cd5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cd5f8: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cd5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cd5fc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x8cd5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8cd600: 0x2463e700  addiu       $v1, $v1, -0x1900
    ctx->pc = 0x8cd600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960896));
    // 0x8cd604: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x8cd604u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x8cd608: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x8cd608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8cd60c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x8cd60cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cd610: 0xc233828  jal         func_8CE0A0
    ctx->pc = 0x8CD610u;
    SET_GPR_U32(ctx, 31, 0x8CD618u);
    ctx->pc = 0x8CD614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD610u;
    // 0x8cd614: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE0A0u, 0x8CD610u, 0x8CD618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD618u;
label_8cd618:
    // 0x8cd618: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x8CD618u;
    SET_GPR_U32(ctx, 31, 0x8CD620u);
    ctx->pc = 0x8CD61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD618u;
    // 0x8cd61c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x8CD618u, 0x8CD620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD620u;
label_8cd620:
    // 0x8cd620: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x8cd620u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cd624: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cd624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cd628: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x8cd628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8cd62c: 0x2463e704  addiu       $v1, $v1, -0x18FC
    ctx->pc = 0x8cd62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960900));
    // 0x8cd630: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x8cd630u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x8cd634: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x8cd634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8cd638: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x8cd638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cd63c: 0xc233828  jal         func_8CE0A0
    ctx->pc = 0x8CD63Cu;
    SET_GPR_U32(ctx, 31, 0x8CD644u);
    ctx->pc = 0x8CD640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD63Cu;
    // 0x8cd640: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE0A0u, 0x8CD63Cu, 0x8CD644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD644u;
label_8cd644:
    // 0x8cd644: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x8CD644u;
    SET_GPR_U32(ctx, 31, 0x8CD64Cu);
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x8CD644u, 0x8CD64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD64Cu;
label_8cd64c:
    // 0x8cd64c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x8CD64Cu;
    {
        const bool branch_taken_0x8cd64c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cd64c) {
            ctx->pc = 0x8CD650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD64Cu;
            // 0x8cd650: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD67Cu;
            goto label_8cd67c;
        }
    }
    ctx->pc = 0x8CD654u;
    // 0x8cd654: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8cd654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cd658: 0xc233764  jal         func_8CDD90
    ctx->pc = 0x8CD658u;
    SET_GPR_U32(ctx, 31, 0x8CD660u);
    ctx->pc = 0x8CD65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD658u;
    // 0x8cd65c: 0x27a5002c  addiu       $a1, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDD90u, 0x8CD658u, 0x8CD660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD660u;
label_8cd660:
    // 0x8cd660: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x8cd660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cd664: 0xc233764  jal         func_8CDD90
    ctx->pc = 0x8CD664u;
    SET_GPR_U32(ctx, 31, 0x8CD66Cu);
    ctx->pc = 0x8CD668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD664u;
    // 0x8cd668: 0x27a5002c  addiu       $a1, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDD90u, 0x8CD664u, 0x8CD66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD66Cu;
label_8cd66c:
    // 0x8cd66c: 0xc233754  jal         func_8CDD50
    ctx->pc = 0x8CD66Cu;
    SET_GPR_U32(ctx, 31, 0x8CD674u);
    ctx->pc = 0x8CD670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD66Cu;
    // 0x8cd670: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDD50u, 0x8CD66Cu, 0x8CD674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD674u;
label_8cd674:
    // 0x8cd674: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x8CD674u;
    {
        const bool branch_taken_0x8cd674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cd674) {
            ctx->pc = 0x8CD698u;
            goto label_8cd698;
        }
    }
    ctx->pc = 0x8CD67Cu;
label_8cd67c:
    // 0x8cd67c: 0xc233754  jal         func_8CDD50
    ctx->pc = 0x8CD67Cu;
    SET_GPR_U32(ctx, 31, 0x8CD684u);
    ctx->pc = 0x8CDD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDD50u, 0x8CD67Cu, 0x8CD684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD684u;
label_8cd684:
    // 0x8cd684: 0xc233754  jal         func_8CDD50
    ctx->pc = 0x8CD684u;
    SET_GPR_U32(ctx, 31, 0x8CD68Cu);
    ctx->pc = 0x8CD688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD684u;
    // 0x8cd688: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDD50u, 0x8CD684u, 0x8CD68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD68Cu;
label_8cd68c:
    // 0x8cd68c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x8cd68cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cd690: 0xc233764  jal         func_8CDD90
    ctx->pc = 0x8CD690u;
    SET_GPR_U32(ctx, 31, 0x8CD698u);
    ctx->pc = 0x8CD694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD690u;
    // 0x8cd694: 0x27a5002c  addiu       $a1, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDD90u, 0x8CD690u, 0x8CD698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD698u;
label_8cd698:
    // 0x8cd698: 0xc2337e0  jal         func_8CDF80
    ctx->pc = 0x8CD698u;
    SET_GPR_U32(ctx, 31, 0x8CD6A0u);
    ctx->pc = 0x8CDF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDF80u, 0x8CD698u, 0x8CD6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD6A0u;
label_8cd6a0:
    // 0x8cd6a0: 0xc2337c4  jal         func_8CDF10
    ctx->pc = 0x8CD6A0u;
    SET_GPR_U32(ctx, 31, 0x8CD6A8u);
    ctx->pc = 0x8CDF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDF10u, 0x8CD6A0u, 0x8CD6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD6A8u;
label_8cd6a8:
    // 0x8cd6a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8cd6a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cd6ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cd6acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cd6b0: 0x3e00008  jr          $ra
    ctx->pc = 0x8CD6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CD6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD6B0u;
        // 0x8cd6b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CD6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CD6B8u;
    // 0x8cd6b8: 0x0  nop
    ctx->pc = 0x8cd6b8u;
    // NOP
    // 0x8cd6bc: 0x0  nop
    ctx->pc = 0x8cd6bcu;
    // NOP
    ctx->pc = 0x8cd6c0u;
}
