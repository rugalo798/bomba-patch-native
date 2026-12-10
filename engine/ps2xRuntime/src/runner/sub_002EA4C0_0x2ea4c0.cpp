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

// Function: sub_002EA4C0
// Address: 0x2ea4c0 - 0x2ea5f0
void sub_002EA4C0_0x2ea4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EA4C0_0x2ea4c0");
#endif

    switch (ctx->pc) {
        case 0x2ea4dcu: goto label_2ea4dc;
        case 0x2ea4ecu: goto label_2ea4ec;
        case 0x2ea52cu: goto label_2ea52c;
        case 0x2ea554u: goto label_2ea554;
        case 0x2ea570u: goto label_2ea570;
        case 0x2ea58cu: goto label_2ea58c;
        case 0x2ea5a4u: goto label_2ea5a4;
        case 0x2ea5d0u: goto label_2ea5d0;
        default: break;
    }

    ctx->pc = 0x2ea4c0u;

    // 0x2ea4c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ea4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ea4c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ea4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ea4c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ea4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ea4cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ea4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ea4d0: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2ea4d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ea4d4: 0xc2e91d8  jal         func_BA4760
    ctx->pc = 0x2EA4D4u;
    SET_GPR_U32(ctx, 31, 0x2EA4DCu);
    ctx->pc = 0x2EA4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA4D4u;
    // 0x2ea4d8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA4760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4760u, 0x2EA4D4u, 0x2EA4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA4DCu;
label_2ea4dc:
    // 0x2ea4dc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EA4DCu;
    {
        const bool branch_taken_0x2ea4dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ea4dc) {
            ctx->pc = 0x2EA4ECu;
            goto label_2ea4ec;
        }
    }
    ctx->pc = 0x2EA4E4u;
    // 0x2ea4e4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2EA4E4u;
    {
        const bool branch_taken_0x2ea4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA4E4u;
        // 0x2ea4e8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea4e4) {
            ctx->pc = 0x2EA538u;
            goto label_2ea538;
        }
    }
    ctx->pc = 0x2EA4ECu;
label_2ea4ec:
    // 0x2ea4ec: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2ea4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2ea4f0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2ea4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ea4f4: 0x9044fbd9  lbu         $a0, -0x427($v0)
    ctx->pc = 0x2ea4f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC7FBD9u));
    // 0x2ea4f8: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2EA4F8u;
    {
        const bool branch_taken_0x2ea4f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ea4f8) {
            ctx->pc = 0x2EA4FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA4F8u;
            // 0x2ea4fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA50Cu;
            goto label_2ea50c;
        }
    }
    ctx->pc = 0x2EA500u;
    // 0x2ea500: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2ea500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2ea504: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2ea504u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ea508: 0x2010  mfhi        $a0
    ctx->pc = 0x2ea508u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2ea50c:
    // 0x2ea50c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2ea50cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2ea510: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ea510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ea514: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ea514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ea518: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2ea518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2ea51c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2ea51cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2ea520: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ea524: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2EA524u;
    SET_GPR_U32(ctx, 31, 0x2EA52Cu);
    ctx->pc = 0x2EA528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA524u;
    // 0x2ea528: 0x90440012  lbu         $a0, 0x12($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2EA524u, 0x2EA52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA52Cu;
label_2ea52c:
    // 0x2ea52c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2EA52Cu;
    {
        const bool branch_taken_0x2ea52c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ea52c) {
            ctx->pc = 0x2EA530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA52Cu;
            // 0x2ea530: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA538u;
            goto label_2ea538;
        }
    }
    ctx->pc = 0x2EA534u;
    // 0x2ea534: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ea534u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ea538:
    // 0x2ea538: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2ea538u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x2ea53c: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2ea53cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ea540: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ea540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ea544: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EA544u;
    {
        const bool branch_taken_0x2ea544 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ea544) {
            ctx->pc = 0x2EA554u;
            goto label_2ea554;
        }
    }
    ctx->pc = 0x2EA54Cu;
    // 0x2ea54c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2EA54Cu;
    {
        const bool branch_taken_0x2ea54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA54Cu;
        // 0x2ea550: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea54c) {
            ctx->pc = 0x2EA5D4u;
            goto label_2ea5d4;
        }
    }
    ctx->pc = 0x2EA554u;
label_2ea554:
    // 0x2ea554: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ea554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ea558: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ea558u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ea55c: 0x24426eb8  addiu       $v0, $v0, 0x6EB8
    ctx->pc = 0x2ea55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28344));
    // 0x2ea560: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ea564: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2ea564u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ea568: 0xc0bbac0  jal         func_2EEB00
    ctx->pc = 0x2EA568u;
    SET_GPR_U32(ctx, 31, 0x2EA570u);
    ctx->pc = 0x2EA56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA568u;
    // 0x2ea56c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEB00u, 0x2EA568u, 0x2EA570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA570u;
label_2ea570:
    // 0x2ea570: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ea570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ea574: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2EA574u;
    {
        const bool branch_taken_0x2ea574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ea574) {
            ctx->pc = 0x2EA578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA574u;
            // 0x2ea578: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA58Cu;
            goto label_2ea58c;
        }
    }
    ctx->pc = 0x2EA57Cu;
    // 0x2ea57c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2ea57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ea580: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ea580u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ea584: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2EA584u;
    {
        const bool branch_taken_0x2ea584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA584u;
        // 0x2ea588: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea584) {
            ctx->pc = 0x2EA5D4u;
            goto label_2ea5d4;
        }
    }
    ctx->pc = 0x2EA58Cu;
label_2ea58c:
    // 0x2ea58c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ea58cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ea590: 0x24426eb8  addiu       $v0, $v0, 0x6EB8
    ctx->pc = 0x2ea590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28344));
    // 0x2ea594: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ea594u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ea598: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ea59c: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2EA59Cu;
    SET_GPR_U32(ctx, 31, 0x2EA5A4u);
    ctx->pc = 0x2EA5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA59Cu;
    // 0x2ea5a0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2EA59Cu, 0x2EA5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA5A4u;
label_2ea5a4:
    // 0x2ea5a4: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2ea5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ea5a8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ea5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ea5ac: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ea5acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ea5b0: 0x24426eb8  addiu       $v0, $v0, 0x6EB8
    ctx->pc = 0x2ea5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28344));
    // 0x2ea5b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ea5b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ea5b8: 0x24a5a410  addiu       $a1, $a1, -0x5BF0
    ctx->pc = 0x2ea5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943760));
    // 0x2ea5bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ea5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ea5c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ea5c4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2ea5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ea5c8: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EA5C8u;
    SET_GPR_U32(ctx, 31, 0x2EA5D0u);
    ctx->pc = 0x2EA5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA5C8u;
    // 0x2ea5cc: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EA5C8u, 0x2EA5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA5D0u;
label_2ea5d0:
    // 0x2ea5d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ea5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ea5d4:
    // 0x2ea5d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ea5d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ea5d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ea5d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ea5dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ea5dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ea5e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2EA5E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EA5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA5E0u;
        // 0x2ea5e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA5E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EA5E8u;
    // 0x2ea5e8: 0x0  nop
    ctx->pc = 0x2ea5e8u;
    // NOP
    // 0x2ea5ec: 0x0  nop
    ctx->pc = 0x2ea5ecu;
    // NOP
    ctx->pc = 0x2ea5f0u;
}
