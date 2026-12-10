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

// Function: sub_0017F520
// Address: 0x17f520 - 0x17f6e0
void sub_0017F520_0x17f520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F520_0x17f520");
#endif

    switch (ctx->pc) {
        case 0x17f554u: goto label_17f554;
        case 0x17f5bcu: goto label_17f5bc;
        case 0x17f5c4u: goto label_17f5c4;
        case 0x17f5ccu: goto label_17f5cc;
        case 0x17f5d4u: goto label_17f5d4;
        case 0x17f5dcu: goto label_17f5dc;
        case 0x17f5e4u: goto label_17f5e4;
        case 0x17f608u: goto label_17f608;
        case 0x17f620u: goto label_17f620;
        case 0x17f638u: goto label_17f638;
        case 0x17f640u: goto label_17f640;
        case 0x17f6a8u: goto label_17f6a8;
        case 0x17f6b0u: goto label_17f6b0;
        default: break;
    }

    ctx->pc = 0x17f520u;

    // 0x17f520: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x17f520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x17f524: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x17f524u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x17f528: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x17f528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x17f52c: 0x24e79850  addiu       $a3, $a3, -0x67B0
    ctx->pc = 0x17f52cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294940752));
    // 0x17f530: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x17f530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x17f534: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x17f534u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x17f538: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x17f538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x17f53c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x17f53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x17f540: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x17f540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x17f544: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17f544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17f548: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17f548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17f54c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17f54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17f550: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17f550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_17f554:
    // 0x17f554: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x17f554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x17f558: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x17f558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x17f55c: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x17f55cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x17f560: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x17f560u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x17f564: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x17f564u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x17f568: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x17f568u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x17f56c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x17F56Cu;
    {
        const bool branch_taken_0x17f56c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x17F570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F56Cu;
        // 0x17f570: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f56c) {
            ctx->pc = 0x17F554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f554;
        }
    }
    ctx->pc = 0x17F574u;
    // 0x17f574: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17f574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17f578: 0x8c63fa40  lw          $v1, -0x5C0($v1)
    ctx->pc = 0x17f578u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17f57c: 0x1060004c  beqz        $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x17F57Cu;
    {
        const bool branch_taken_0x17f57c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f57c) {
            ctx->pc = 0x17F6B0u;
            goto label_17f6b0;
        }
    }
    ctx->pc = 0x17F584u;
    // 0x17f584: 0x9063002a  lbu         $v1, 0x2A($v1)
    ctx->pc = 0x17f584u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 42)));
    // 0x17f588: 0x10600049  beqz        $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x17F588u;
    {
        const bool branch_taken_0x17f588 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f588) {
            ctx->pc = 0x17F6B0u;
            goto label_17f6b0;
        }
    }
    ctx->pc = 0x17F590u;
    // 0x17f590: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17f590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17f594: 0x240300c8  addiu       $v1, $zero, 0xC8
    ctx->pc = 0x17f594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x17f598: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x17f598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    // 0x17f59c: 0x24042e28  addiu       $a0, $zero, 0x2E28
    ctx->pc = 0x17f59cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11816));
    // 0x17f5a0: 0x27a200ec  addiu       $v0, $sp, 0xEC
    ctx->pc = 0x17f5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x17f5a4: 0xa3a300ec  sb          $v1, 0xEC($sp)
    ctx->pc = 0x17f5a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x17f5a8: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x17f5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x17f5ac: 0xa3a300ed  sb          $v1, 0xED($sp)
    ctx->pc = 0x17f5acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 237), (uint8_t)GPR_U32(ctx, 3));
    // 0x17f5b0: 0xa3a300ee  sb          $v1, 0xEE($sp)
    ctx->pc = 0x17f5b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 238), (uint8_t)GPR_U32(ctx, 3));
    // 0x17f5b4: 0xc071448  jal         func_1C5120
    ctx->pc = 0x17F5B4u;
    SET_GPR_U32(ctx, 31, 0x17F5BCu);
    ctx->pc = 0x17F5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F5B4u;
    // 0x17f5b8: 0xa3a300ef  sb          $v1, 0xEF($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 239), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x17F5B4u, 0x17F5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F5BCu;
label_17f5bc:
    // 0x17f5bc: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x17F5BCu;
    SET_GPR_U32(ctx, 31, 0x17F5C4u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x17F5BCu, 0x17F5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F5C4u;
label_17f5c4:
    // 0x17f5c4: 0xc071424  jal         func_1C5090
    ctx->pc = 0x17F5C4u;
    SET_GPR_U32(ctx, 31, 0x17F5CCu);
    ctx->pc = 0x1C5090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5090u, 0x17F5C4u, 0x17F5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F5CCu;
label_17f5cc:
    // 0x17f5cc: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x17F5CCu;
    SET_GPR_U32(ctx, 31, 0x17F5D4u);
    ctx->pc = 0x17F5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F5CCu;
    // 0x17f5d0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x17F5CCu, 0x17F5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F5D4u;
label_17f5d4:
    // 0x17f5d4: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x17F5D4u;
    SET_GPR_U32(ctx, 31, 0x17F5DCu);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x17F5D4u, 0x17F5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F5DCu;
label_17f5dc:
    // 0x17f5dc: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x17F5DCu;
    SET_GPR_U32(ctx, 31, 0x17F5E4u);
    ctx->pc = 0x17F5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F5DCu;
    // 0x17f5e0: 0x24042b01  addiu       $a0, $zero, 0x2B01 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x17F5DCu, 0x17F5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F5E4u;
label_17f5e4:
    // 0x17f5e4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17f5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17f5e8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x17f5e8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f5ec: 0x8c42fa40  lw          $v0, -0x5C0($v0)
    ctx->pc = 0x17f5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17f5f0: 0x27b400cc  addiu       $s4, $sp, 0xCC
    ctx->pc = 0x17f5f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x17f5f4: 0x27b300d0  addiu       $s3, $sp, 0xD0
    ctx->pc = 0x17f5f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x17f5f8: 0x27b200d4  addiu       $s2, $sp, 0xD4
    ctx->pc = 0x17f5f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x17f5fc: 0x27b100c4  addiu       $s1, $sp, 0xC4
    ctx->pc = 0x17f5fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x17f600: 0x27b000c8  addiu       $s0, $sp, 0xC8
    ctx->pc = 0x17f600u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x17f604: 0x2456002c  addiu       $s6, $v0, 0x2C
    ctx->pc = 0x17f604u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
label_17f608:
    // 0x17f608: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17f608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17f60c: 0x8c45fa40  lw          $a1, -0x5C0($v0)
    ctx->pc = 0x17f60cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17f610: 0xb51021  addu        $v0, $a1, $s5
    ctx->pc = 0x17f610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    // 0x17f614: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x17f614u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17f618: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x17F618u;
    {
        const bool branch_taken_0x17f618 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x17f618) {
            ctx->pc = 0x17F640u;
            goto label_17f640;
        }
    }
    ctx->pc = 0x17F620u;
label_17f620:
    // 0x17f620: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x17f620u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x17f624: 0x2aa2002a  slti        $v0, $s5, 0x2A
    ctx->pc = 0x17f624u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)42) ? 1 : 0);
    // 0x17f628: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x17F628u;
    {
        const bool branch_taken_0x17f628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17F62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F628u;
        // 0x17f62c: 0x26d6000c  addiu       $s6, $s6, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f628) {
            ctx->pc = 0x17F608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f608;
        }
    }
    ctx->pc = 0x17F630u;
    // 0x17f630: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x17F630u;
    SET_GPR_U32(ctx, 31, 0x17F638u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x17F630u, 0x17F638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F638u;
label_17f638:
    // 0x17f638: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x17F638u;
    {
        const bool branch_taken_0x17f638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f638) {
            ctx->pc = 0x17F6B0u;
            goto label_17f6b0;
        }
    }
    ctx->pc = 0x17F640u;
label_17f640:
    // 0x17f640: 0x32a30003  andi        $v1, $s5, 0x3
    ctx->pc = 0x17f640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)3);
    // 0x17f644: 0x32a20001  andi        $v0, $s5, 0x1
    ctx->pc = 0x17f644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x17f648: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x17f648u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17f64c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x17f64cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x17f650: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x17f650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x17f654: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x17f654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x17f658: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x17f658u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f65c: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x17f65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x17f660: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x17f660u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x17f664: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x17f664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x17f668: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x17f668u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x17f66c: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x17f66cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x17f670: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x17f670u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x17f674: 0xc6c10000  lwc1        $f1, 0x0($s6)
    ctx->pc = 0x17f674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17f678: 0xc4a00224  lwc1        $f0, 0x224($a1)
    ctx->pc = 0x17f678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f67c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17f67cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17f680: 0xe7a000c0  swc1        $f0, 0xC0($sp)
    ctx->pc = 0x17f680u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x17f684: 0xc6c10004  lwc1        $f1, 0x4($s6)
    ctx->pc = 0x17f684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17f688: 0xc4a00228  lwc1        $f0, 0x228($a1)
    ctx->pc = 0x17f688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f68c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17f68cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17f690: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x17f690u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x17f694: 0xc4a0022c  lwc1        $f0, 0x22C($a1)
    ctx->pc = 0x17f694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f698: 0xc6c10008  lwc1        $f1, 0x8($s6)
    ctx->pc = 0x17f698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17f69c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17f69cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17f6a0: 0xc072914  jal         func_1CA450
    ctx->pc = 0x17F6A0u;
    SET_GPR_U32(ctx, 31, 0x17F6A8u);
    ctx->pc = 0x17F6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F6A0u;
    // 0x17f6a4: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA450u, 0x17F6A0u, 0x17F6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F6A8u;
label_17f6a8:
    // 0x17f6a8: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x17F6A8u;
    {
        const bool branch_taken_0x17f6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f6a8) {
            ctx->pc = 0x17F620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f620;
        }
    }
    ctx->pc = 0x17F6B0u;
label_17f6b0:
    // 0x17f6b0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x17f6b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x17f6b4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x17f6b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17f6b8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x17f6b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17f6bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x17f6bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17f6c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17f6c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17f6c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17f6c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17f6c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17f6c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f6cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17f6ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17f6d0: 0x3e00008  jr          $ra
    ctx->pc = 0x17F6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17F6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F6D0u;
        // 0x17f6d4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F6D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F6D8u;
    // 0x17f6d8: 0x0  nop
    ctx->pc = 0x17f6d8u;
    // NOP
    // 0x17f6dc: 0x0  nop
    ctx->pc = 0x17f6dcu;
    // NOP
    ctx->pc = 0x17f6e0u;
}
