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

// Function: sub_002EF4E0
// Address: 0x2ef4e0 - 0x2ef940
void sub_002EF4E0_0x2ef4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EF4E0_0x2ef4e0");
#endif

    switch (ctx->pc) {
        case 0x2ef520u: goto label_2ef520;
        case 0x2ef590u: goto label_2ef590;
        case 0x2ef5c4u: goto label_2ef5c4;
        case 0x2ef62cu: goto label_2ef62c;
        case 0x2ef638u: goto label_2ef638;
        case 0x2ef668u: goto label_2ef668;
        case 0x2ef6acu: goto label_2ef6ac;
        case 0x2ef704u: goto label_2ef704;
        case 0x2ef70cu: goto label_2ef70c;
        case 0x2ef76cu: goto label_2ef76c;
        case 0x2ef79cu: goto label_2ef79c;
        case 0x2ef7fcu: goto label_2ef7fc;
        case 0x2ef804u: goto label_2ef804;
        case 0x2ef840u: goto label_2ef840;
        case 0x2ef858u: goto label_2ef858;
        case 0x2ef868u: goto label_2ef868;
        case 0x2ef884u: goto label_2ef884;
        case 0x2ef890u: goto label_2ef890;
        case 0x2ef898u: goto label_2ef898;
        case 0x2ef8acu: goto label_2ef8ac;
        case 0x2ef90cu: goto label_2ef90c;
        default: break;
    }

    ctx->pc = 0x2ef4e0u;

    // 0x2ef4e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ef4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ef4e4: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x2ef4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2ef4e8: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x2ef4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ef4ec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ef4ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ef4f0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ef4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2ef4f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ef4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ef4f8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2ef4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2ef4fc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2ef4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2ef500: 0x24426428  addiu       $v0, $v0, 0x6428
    ctx->pc = 0x2ef500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25640));
    // 0x2ef504: 0x388c0  sll         $s1, $v1, 3
    ctx->pc = 0x2ef504u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2ef508: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ef508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ef50c: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x2ef50cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2ef510: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2ef510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ef514: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ef514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ef518: 0xc0702ac  jal         func_1C0AB0
    ctx->pc = 0x2EF518u;
    SET_GPR_U32(ctx, 31, 0x2EF520u);
    ctx->pc = 0x2EF51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF518u;
    // 0x2ef51c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0AB0u, 0x2EF518u, 0x2EF520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF520u;
label_2ef520:
    // 0x2ef520: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x2ef520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2ef524: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x2ef524u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2ef528: 0x1810  mfhi        $v1
    ctx->pc = 0x2ef528u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2ef52c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2ef52cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2ef530: 0x248463f8  addiu       $a0, $a0, 0x63F8
    ctx->pc = 0x2ef530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25592));
    // 0x2ef534: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x2ef534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2ef538: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2ef538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ef53c: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EF53Cu;
    {
        const bool branch_taken_0x2ef53c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2EF540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF53Cu;
        // 0x2ef540: 0x43043  sra         $a2, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef53c) {
            ctx->pc = 0x2EF54Cu;
            goto label_2ef54c;
        }
    }
    ctx->pc = 0x2EF544u;
    // 0x2ef544: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ef544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2ef548: 0x43043  sra         $a2, $a0, 1
    ctx->pc = 0x2ef548u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 4), 1));
label_2ef54c:
    // 0x2ef54c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x2ef54cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x2ef550: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x2ef550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x2ef554: 0x862823  subu        $a1, $a0, $a2
    ctx->pc = 0x2ef554u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2ef558: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x2ef558u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x2ef55c: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x2ef55cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2ef560: 0x102000f0  beqz        $at, . + 4 + (0xF0 << 2)
    ctx->pc = 0x2EF560u;
    {
        const bool branch_taken_0x2ef560 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF560u;
        // 0x2ef564: 0x24c40032  addiu       $a0, $a2, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef560) {
            ctx->pc = 0x2EF924u;
            goto label_2ef924;
        }
    }
    ctx->pc = 0x2EF568u;
    // 0x2ef568: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x2ef568u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2ef56c: 0x102000ed  beqz        $at, . + 4 + (0xED << 2)
    ctx->pc = 0x2EF56Cu;
    {
        const bool branch_taken_0x2ef56c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ef56c) {
            ctx->pc = 0x2EF924u;
            goto label_2ef924;
        }
    }
    ctx->pc = 0x2EF574u;
    // 0x2ef574: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2ef574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2ef578: 0x244263dc  addiu       $v0, $v0, 0x63DC
    ctx->pc = 0x2ef578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25564));
    // 0x2ef57c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2ef57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2ef580: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x2ef580u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ef584: 0x1600005f  bnez        $s0, . + 4 + (0x5F << 2)
    ctx->pc = 0x2EF584u;
    {
        const bool branch_taken_0x2ef584 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ef584) {
            ctx->pc = 0x2EF704u;
            goto label_2ef704;
        }
    }
    ctx->pc = 0x2EF58Cu;
    // 0x2ef58c: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x2ef58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_2ef590:
    // 0x2ef590: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2ef590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2ef594: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x2ef594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x2ef598: 0x244263d8  addiu       $v0, $v0, 0x63D8
    ctx->pc = 0x2ef598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25560));
    // 0x2ef59c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x2ef59cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x2ef5a0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2ef5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2ef5a4: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x2ef5a4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ef5a8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2ef5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2ef5ac: 0x244263d4  addiu       $v0, $v0, 0x63D4
    ctx->pc = 0x2ef5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25556));
    // 0x2ef5b0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2ef5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2ef5b4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2ef5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ef5b8: 0x1480006c  bnez        $a0, . + 4 + (0x6C << 2)
    ctx->pc = 0x2EF5B8u;
    {
        const bool branch_taken_0x2ef5b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EF5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF5B8u;
        // 0x2ef5bc: 0xaf83a12c  sw          $v1, -0x5ED4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943020), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef5b8) {
            ctx->pc = 0x2EF76Cu;
            goto label_2ef76c;
        }
    }
    ctx->pc = 0x2EF5C0u;
    // 0x2ef5c0: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x2ef5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_2ef5c4:
    // 0x2ef5c4: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x2ef5c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x2ef5c8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x2ef5c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2ef5cc: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x2ef5ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2ef5d0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2ef5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2ef5d4: 0x319c3  sra         $v1, $v1, 7
    ctx->pc = 0x2ef5d4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 7));
    // 0x2ef5d8: 0x24426444  addiu       $v0, $v0, 0x6444
    ctx->pc = 0x2ef5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25668));
    // 0x2ef5dc: 0xaf83a124  sw          $v1, -0x5EDC($gp)
    ctx->pc = 0x2ef5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943012), GPR_U32(ctx, 3));
    // 0x2ef5e0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2ef5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2ef5e4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2ef5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ef5e8: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x2ef5e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2ef5ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2ef5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2ef5f0: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2ef5f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2ef5f4: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x2ef5f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2ef5f8: 0x527c2  srl         $a0, $a1, 31
    ctx->pc = 0x2ef5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x2ef5fc: 0x0  nop
    ctx->pc = 0x2ef5fcu;
    // NOP
    // 0x2ef600: 0x1810  mfhi        $v1
    ctx->pc = 0x2ef600u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2ef604: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2ef604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2ef608: 0x244263d0  addiu       $v0, $v0, 0x63D0
    ctx->pc = 0x2ef608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25552));
    // 0x2ef60c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2ef60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2ef610: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2ef610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ef614: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2ef614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2ef618: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x2ef618u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x2ef61c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ef61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ef620: 0x14400076  bnez        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x2EF620u;
    {
        const bool branch_taken_0x2ef620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EF624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF620u;
        // 0x2ef624: 0xaf83a128  sw          $v1, -0x5ED8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943016), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef620) {
            ctx->pc = 0x2EF7FCu;
            goto label_2ef7fc;
        }
    }
    ctx->pc = 0x2EF628u;
    // 0x2ef628: 0xaf80a120  sw          $zero, -0x5EE0($gp)
    ctx->pc = 0x2ef628u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943008), GPR_U32(ctx, 0));
label_2ef62c:
    // 0x2ef62c: 0x8f82a120  lw          $v0, -0x5EE0($gp)
    ctx->pc = 0x2ef62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943008)));
    // 0x2ef630: 0xc0702ac  jal         func_1C0AB0
    ctx->pc = 0x2EF630u;
    SET_GPR_U32(ctx, 31, 0x2EF638u);
    ctx->pc = 0x2EF634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF630u;
    // 0x2ef634: 0xaf82a130  sw          $v0, -0x5ED0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943024), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0AB0u, 0x2EF630u, 0x2EF638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF638u;
label_2ef638:
    // 0x2ef638: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2ef638u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2ef63c: 0x246363fc  addiu       $v1, $v1, 0x63FC
    ctx->pc = 0x2ef63cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25596));
    // 0x2ef640: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2ef640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2ef644: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2ef644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ef648: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x2ef648u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2ef64c: 0x3010  mfhi        $a2
    ctx->pc = 0x2ef64cu;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x2ef650: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2ef650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2ef654: 0x24426424  addiu       $v0, $v0, 0x6424
    ctx->pc = 0x2ef654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25636));
    // 0x2ef658: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x2ef658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2ef65c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ef65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ef660: 0x50c2008d  beql        $a2, $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x2EF660u;
    {
        const bool branch_taken_0x2ef660 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ef660) {
            ctx->pc = 0x2EF664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EF660u;
            // 0x2ef664: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EF898u;
            goto label_2ef898;
        }
    }
    ctx->pc = 0x2EF668u;
label_2ef668:
    // 0x2ef668: 0x6183c  dsll32      $v1, $a2, 0
    ctx->pc = 0x2ef668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 0));
    // 0x2ef66c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ef66cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ef670: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x2ef670u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x2ef674: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ef674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ef678: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2ef678u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x2ef67c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2ef67cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2ef680: 0x24846400  addiu       $a0, $a0, 0x6400
    ctx->pc = 0x2ef680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25600));
    // 0x2ef684: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x2ef684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2ef688: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2ef688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ef68c: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x2ef68cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2ef690: 0x10200086  beqz        $at, . + 4 + (0x86 << 2)
    ctx->pc = 0x2EF690u;
    {
        const bool branch_taken_0x2ef690 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF690u;
        // 0x2ef694: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef690) {
            ctx->pc = 0x2EF8ACu;
            goto label_2ef8ac;
        }
    }
    ctx->pc = 0x2EF698u;
    // 0x2ef698: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2ef698u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2ef69c: 0x248462b0  addiu       $a0, $a0, 0x62B0
    ctx->pc = 0x2ef69cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25264));
    // 0x2ef6a0: 0x914021  addu        $t0, $a0, $s1
    ctx->pc = 0x2ef6a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2ef6a4: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x2ef6a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ef6a8: 0x25070150  addiu       $a3, $t0, 0x150
    ctx->pc = 0x2ef6a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 336));
label_2ef6ac:
    // 0x2ef6ac: 0x8d240154  lw          $a0, 0x154($t1)
    ctx->pc = 0x2ef6acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 340)));
    // 0x2ef6b0: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x2ef6b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x2ef6b4: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x2ef6b4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x2ef6b8: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2ef6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2ef6bc: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x2ef6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x2ef6c0: 0x8c8400e0  lw          $a0, 0xE0($a0)
    ctx->pc = 0x2ef6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 224)));
    // 0x2ef6c4: 0x86082a  slt         $at, $a0, $a2
    ctx->pc = 0x2ef6c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2ef6c8: 0x50200078  beql        $at, $zero, . + 4 + (0x78 << 2)
    ctx->pc = 0x2EF6C8u;
    {
        const bool branch_taken_0x2ef6c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ef6c8) {
            ctx->pc = 0x2EF6CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EF6C8u;
            // 0x2ef6cc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EF8ACu;
            goto label_2ef8ac;
        }
    }
    ctx->pc = 0x2EF6D0u;
    // 0x2ef6d0: 0xc43023  subu        $a2, $a2, $a0
    ctx->pc = 0x2ef6d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2ef6d4: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x2ef6d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x2ef6d8: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x2ef6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2ef6dc: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x2ef6dcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x2ef6e0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x2ef6e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x2ef6e4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2ef6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2ef6e8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x2ef6e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x2ef6ec: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x2ef6ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x2ef6f0: 0xa4202a  slt         $a0, $a1, $a0
    ctx->pc = 0x2ef6f0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2ef6f4: 0x1480ffed  bnez        $a0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2EF6F4u;
    {
        const bool branch_taken_0x2ef6f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EF6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF6F4u;
        // 0x2ef6f8: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef6f4) {
            ctx->pc = 0x2EF6ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ef6ac;
        }
    }
    ctx->pc = 0x2EF6FCu;
    // 0x2ef6fc: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x2EF6FCu;
    {
        const bool branch_taken_0x2ef6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF6FCu;
        // 0x2ef700: 0x3183c  dsll32      $v1, $v1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef6fc) {
            ctx->pc = 0x2EF8B0u;
            goto label_2ef8b0;
        }
    }
    ctx->pc = 0x2EF704u;
label_2ef704:
    // 0x2ef704: 0xc0702ac  jal         func_1C0AB0
    ctx->pc = 0x2EF704u;
    SET_GPR_U32(ctx, 31, 0x2EF70Cu);
    ctx->pc = 0x1C0AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0AB0u, 0x2EF704u, 0x2EF70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF70Cu;
label_2ef70c:
    // 0x2ef70c: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x2ef70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x2ef710: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x2ef710u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2ef714: 0x1810  mfhi        $v1
    ctx->pc = 0x2ef714u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2ef718: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x2ef718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2ef71c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2ef71cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ef720: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x2ef720u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2ef724: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x2ef724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x2ef728: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x2ef728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x2ef72c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2ef72cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2ef730: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x2ef730u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2ef734: 0x0  nop
    ctx->pc = 0x2ef734u;
    // NOP
    // 0x2ef738: 0x1010  mfhi        $v0
    ctx->pc = 0x2ef738u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2ef73c: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2ef73cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2ef740: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ef740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ef744: 0x24430040  addiu       $v1, $v0, 0x40
    ctx->pc = 0x2ef744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x2ef748: 0x4620001  bltzl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2EF748u;
    {
        const bool branch_taken_0x2ef748 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x2ef748) {
            ctx->pc = 0x2EF74Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EF748u;
            // 0x2ef74c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EF750u;
            goto label_2ef750;
        }
    }
    ctx->pc = 0x2EF750u;
label_2ef750:
    // 0x2ef750: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x2ef750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x2ef754: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x2ef754u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2ef758: 0x28410080  slti        $at, $v0, 0x80
    ctx->pc = 0x2ef758u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x2ef75c: 0x1420ff8c  bnez        $at, . + 4 + (-0x74 << 2)
    ctx->pc = 0x2EF75Cu;
    {
        const bool branch_taken_0x2ef75c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ef75c) {
            ctx->pc = 0x2EF590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ef590;
        }
    }
    ctx->pc = 0x2EF764u;
    // 0x2ef764: 0x1000ff8a  b           . + 4 + (-0x76 << 2)
    ctx->pc = 0x2EF764u;
    {
        const bool branch_taken_0x2ef764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF764u;
        // 0x2ef768: 0x2403007f  addiu       $v1, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef764) {
            ctx->pc = 0x2EF590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ef590;
        }
    }
    ctx->pc = 0x2EF76Cu;
label_2ef76c:
    // 0x2ef76c: 0x419c0  sll         $v1, $a0, 7
    ctx->pc = 0x2ef76cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x2ef770: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x2ef770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x2ef774: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2ef774u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ef778: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x2ef778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x2ef77c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2ef77cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2ef780: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x2ef780u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2ef784: 0x0  nop
    ctx->pc = 0x2ef784u;
    // NOP
    // 0x2ef788: 0x1010  mfhi        $v0
    ctx->pc = 0x2ef788u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2ef78c: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2ef78cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2ef790: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2ef790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ef794: 0xc0702ac  jal         func_1C0AB0
    ctx->pc = 0x2EF794u;
    SET_GPR_U32(ctx, 31, 0x2EF79Cu);
    ctx->pc = 0x2EF798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF794u;
    // 0x2ef798: 0xaf83a124  sw          $v1, -0x5EDC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943012), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0AB0u, 0x2EF794u, 0x2EF79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF79Cu;
label_2ef79c:
    // 0x2ef79c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x2ef79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2ef7a0: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x2ef7a0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2ef7a4: 0x1810  mfhi        $v1
    ctx->pc = 0x2ef7a4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2ef7a8: 0x8f82a124  lw          $v0, -0x5EDC($gp)
    ctx->pc = 0x2ef7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943012)));
    // 0x2ef7ac: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x2ef7acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2ef7b0: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x2ef7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x2ef7b4: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x2ef7b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x2ef7b8: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2ef7b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2ef7bc: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x2ef7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2ef7c0: 0x0  nop
    ctx->pc = 0x2ef7c0u;
    // NOP
    // 0x2ef7c4: 0x1810  mfhi        $v1
    ctx->pc = 0x2ef7c4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2ef7c8: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x2ef7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x2ef7cc: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x2ef7ccu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2ef7d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ef7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ef7d4: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2ef7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ef7d8: 0x4620001  bltzl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2EF7D8u;
    {
        const bool branch_taken_0x2ef7d8 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x2ef7d8) {
            ctx->pc = 0x2EF7DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EF7D8u;
            // 0x2ef7dc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EF7E0u;
            goto label_2ef7e0;
        }
    }
    ctx->pc = 0x2EF7E0u;
label_2ef7e0:
    // 0x2ef7e0: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x2ef7e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x2ef7e4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x2ef7e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2ef7e8: 0x28410080  slti        $at, $v0, 0x80
    ctx->pc = 0x2ef7e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x2ef7ec: 0x1420ff75  bnez        $at, . + 4 + (-0x8B << 2)
    ctx->pc = 0x2EF7ECu;
    {
        const bool branch_taken_0x2ef7ec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ef7ec) {
            ctx->pc = 0x2EF5C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ef5c4;
        }
    }
    ctx->pc = 0x2EF7F4u;
    // 0x2ef7f4: 0x1000ff73  b           . + 4 + (-0x8D << 2)
    ctx->pc = 0x2EF7F4u;
    {
        const bool branch_taken_0x2ef7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF7F4u;
        // 0x2ef7f8: 0x2403007f  addiu       $v1, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef7f4) {
            ctx->pc = 0x2EF5C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ef5c4;
        }
    }
    ctx->pc = 0x2EF7FCu;
label_2ef7fc:
    // 0x2ef7fc: 0xc0702ac  jal         func_1C0AB0
    ctx->pc = 0x2EF7FCu;
    SET_GPR_U32(ctx, 31, 0x2EF804u);
    ctx->pc = 0x2EF800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF7FCu;
    // 0x2ef800: 0xaf82a120  sw          $v0, -0x5EE0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943008), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0AB0u, 0x2EF7FCu, 0x2EF804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF804u;
label_2ef804:
    // 0x2ef804: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x2ef804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2ef808: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x2ef808u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2ef80c: 0x1810  mfhi        $v1
    ctx->pc = 0x2ef80cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2ef810: 0x8f82a120  lw          $v0, -0x5EE0($gp)
    ctx->pc = 0x2ef810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943008)));
    // 0x2ef814: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x2ef814u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2ef818: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x2ef818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x2ef81c: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x2ef81cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x2ef820: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2ef820u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2ef824: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x2ef824u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2ef828: 0x0  nop
    ctx->pc = 0x2ef828u;
    // NOP
    // 0x2ef82c: 0x1010  mfhi        $v0
    ctx->pc = 0x2ef82cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2ef830: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2ef830u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2ef834: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ef834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ef838: 0xc0702ac  jal         func_1C0AB0
    ctx->pc = 0x2EF838u;
    SET_GPR_U32(ctx, 31, 0x2EF840u);
    ctx->pc = 0x2EF83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF838u;
    // 0x2ef83c: 0xaf82a120  sw          $v0, -0x5EE0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943008), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0AB0u, 0x2EF838u, 0x2EF840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF840u;
label_2ef840:
    // 0x2ef840: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x2ef840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2ef844: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x2ef844u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2ef848: 0x1010  mfhi        $v0
    ctx->pc = 0x2ef848u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2ef84c: 0x28410033  slti        $at, $v0, 0x33
    ctx->pc = 0x2ef84cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x2ef850: 0x5020000c  beql        $at, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2EF850u;
    {
        const bool branch_taken_0x2ef850 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ef850) {
            ctx->pc = 0x2EF854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EF850u;
            // 0x2ef854: 0x8f82a120  lw          $v0, -0x5EE0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943008)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EF884u;
            goto label_2ef884;
        }
    }
    ctx->pc = 0x2EF858u;
label_2ef858:
    // 0x2ef858: 0x8f82a120  lw          $v0, -0x5EE0($gp)
    ctx->pc = 0x2ef858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943008)));
    // 0x2ef85c: 0x2842fff4  slti        $v0, $v0, -0xC
    ctx->pc = 0x2ef85cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967284) ? 1 : 0);
    // 0x2ef860: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2EF860u;
    {
        const bool branch_taken_0x2ef860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ef860) {
            ctx->pc = 0x2EF864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EF860u;
            // 0x2ef864: 0x2402fff4  addiu       $v0, $zero, -0xC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967284));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EF890u;
            goto label_2ef890;
        }
    }
    ctx->pc = 0x2EF868u;
label_2ef868:
    // 0x2ef868: 0x8f82a120  lw          $v0, -0x5EE0($gp)
    ctx->pc = 0x2ef868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943008)));
    // 0x2ef86c: 0x2841000d  slti        $at, $v0, 0xD
    ctx->pc = 0x2ef86cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x2ef870: 0x1420ff6e  bnez        $at, . + 4 + (-0x92 << 2)
    ctx->pc = 0x2EF870u;
    {
        const bool branch_taken_0x2ef870 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ef870) {
            ctx->pc = 0x2EF62Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ef62c;
        }
    }
    ctx->pc = 0x2EF878u;
    // 0x2ef878: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2ef878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2ef87c: 0x1000ff6b  b           . + 4 + (-0x95 << 2)
    ctx->pc = 0x2EF87Cu;
    {
        const bool branch_taken_0x2ef87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF87Cu;
        // 0x2ef880: 0xaf82a120  sw          $v0, -0x5EE0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943008), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef87c) {
            ctx->pc = 0x2EF62Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ef62c;
        }
    }
    ctx->pc = 0x2EF884u;
label_2ef884:
    // 0x2ef884: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2ef884u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2ef888: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2EF888u;
    {
        const bool branch_taken_0x2ef888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF888u;
        // 0x2ef88c: 0xaf82a120  sw          $v0, -0x5EE0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943008), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef888) {
            ctx->pc = 0x2EF858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ef858;
        }
    }
    ctx->pc = 0x2EF890u;
label_2ef890:
    // 0x2ef890: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2EF890u;
    {
        const bool branch_taken_0x2ef890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF890u;
        // 0x2ef894: 0xaf82a120  sw          $v0, -0x5EE0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943008), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef890) {
            ctx->pc = 0x2EF868u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ef868;
        }
    }
    ctx->pc = 0x2EF898u;
label_2ef898:
    // 0x2ef898: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x2ef898u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2ef89c: 0x1440ff72  bnez        $v0, . + 4 + (-0x8E << 2)
    ctx->pc = 0x2EF89Cu;
    {
        const bool branch_taken_0x2ef89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ef89c) {
            ctx->pc = 0x2EF668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ef668;
        }
    }
    ctx->pc = 0x2EF8A4u;
    // 0x2ef8a4: 0x1000ff70  b           . + 4 + (-0x90 << 2)
    ctx->pc = 0x2EF8A4u;
    {
        const bool branch_taken_0x2ef8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF8A4u;
        // 0x2ef8a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef8a4) {
            ctx->pc = 0x2EF668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ef668;
        }
    }
    ctx->pc = 0x2EF8ACu;
label_2ef8ac:
    // 0x2ef8ac: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x2ef8acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_2ef8b0:
    // 0x2ef8b0: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2ef8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2ef8b4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x2ef8b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x2ef8b8: 0x24a56404  addiu       $a1, $a1, 0x6404
    ctx->pc = 0x2ef8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25604));
    // 0x2ef8bc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2ef8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ef8c0: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x2ef8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x2ef8c4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2ef8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2ef8c8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2ef8c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2ef8cc: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2ef8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ef8d0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x2ef8d0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2ef8d4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2ef8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ef8d8: 0x8f85a128  lw          $a1, -0x5ED8($gp)
    ctx->pc = 0x2ef8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943016)));
    // 0x2ef8dc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2ef8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2ef8e0: 0x8f86a12c  lw          $a2, -0x5ED4($gp)
    ctx->pc = 0x2ef8e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943020)));
    // 0x2ef8e4: 0x2442638c  addiu       $v0, $v0, 0x638C
    ctx->pc = 0x2ef8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25484));
    // 0x2ef8e8: 0x8f87a130  lw          $a3, -0x5ED0($gp)
    ctx->pc = 0x2ef8e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943024)));
    // 0x2ef8ec: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2ef8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2ef8f0: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2ef8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2ef8f4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2ef8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ef8f8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2ef8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ef8fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ef8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ef900: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2ef900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ef904: 0xc098f74  jal         func_263DD0
    ctx->pc = 0x2EF904u;
    SET_GPR_U32(ctx, 31, 0x2EF90Cu);
    ctx->pc = 0x2EF908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF904u;
    // 0x2ef908: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263DD0u, 0x2EF904u, 0x2EF90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF90Cu;
label_2ef90c:
    // 0x2ef90c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2ef90cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2ef910: 0x2463642c  addiu       $v1, $v1, 0x642C
    ctx->pc = 0x2ef910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25644));
    // 0x2ef914: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x2ef914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2ef918: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2ef918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ef91c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ef91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2ef920: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2ef920u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_2ef924:
    // 0x2ef924: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ef924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ef928: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ef928u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ef92c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ef92cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ef930: 0x3e00008  jr          $ra
    ctx->pc = 0x2EF930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EF934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF930u;
        // 0x2ef934: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EF938u;
    // 0x2ef938: 0x0  nop
    ctx->pc = 0x2ef938u;
    // NOP
    // 0x2ef93c: 0x0  nop
    ctx->pc = 0x2ef93cu;
    // NOP
    ctx->pc = 0x2ef940u;
}
