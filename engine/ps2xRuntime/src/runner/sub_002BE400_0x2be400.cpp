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

// Function: sub_002BE400
// Address: 0x2be400 - 0x2be610
void sub_002BE400_0x2be400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BE400_0x2be400");
#endif

    switch (ctx->pc) {
        case 0x2be438u: goto label_2be438;
        case 0x2be484u: goto label_2be484;
        case 0x2be49cu: goto label_2be49c;
        case 0x2be4a4u: goto label_2be4a4;
        case 0x2be4c0u: goto label_2be4c0;
        case 0x2be4d4u: goto label_2be4d4;
        case 0x2be4f8u: goto label_2be4f8;
        case 0x2be514u: goto label_2be514;
        case 0x2be528u: goto label_2be528;
        case 0x2be554u: goto label_2be554;
        case 0x2be598u: goto label_2be598;
        case 0x2be5b8u: goto label_2be5b8;
        case 0x2be5c0u: goto label_2be5c0;
        case 0x2be5d4u: goto label_2be5d4;
        case 0x2be5ecu: goto label_2be5ec;
        default: break;
    }

    ctx->pc = 0x2be400u;

    // 0x2be400: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2be400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2be404: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2be404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2be408: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2be408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2be40c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2be40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2be410: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2be410u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be414: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2be414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2be418: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2be418u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be41c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2be41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2be420: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2be420u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be424: 0x12800071  beqz        $s4, . + 4 + (0x71 << 2)
    ctx->pc = 0x2BE424u;
    {
        const bool branch_taken_0x2be424 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE424u;
        // 0x2be428: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be424) {
            ctx->pc = 0x2BE5ECu;
            goto label_2be5ec;
        }
    }
    ctx->pc = 0x2BE42Cu;
    // 0x2be42c: 0x3c100039  lui         $s0, 0x39
    ctx->pc = 0x2be42cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)57 << 16));
    // 0x2be430: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2be430u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be434: 0x26101b80  addiu       $s0, $s0, 0x1B80
    ctx->pc = 0x2be434u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 7040));
label_2be438:
    // 0x2be438: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x2be438u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2be43c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2be43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2be440: 0x2881821  addu        $v1, $s4, $t0
    ctx->pc = 0x2be440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 8)));
    // 0x2be444: 0x9064002a  lbu         $a0, 0x2A($v1)
    ctx->pc = 0x2be444u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 42)));
    // 0x2be448: 0x1102002b  beq         $t0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2BE448u;
    {
        const bool branch_taken_0x2be448 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BE44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE448u;
        // 0x2be44c: 0x9285002a  lbu         $a1, 0x2A($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 42)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be448) {
            ctx->pc = 0x2BE4F8u;
            goto label_2be4f8;
        }
    }
    ctx->pc = 0x2BE450u;
    // 0x2be450: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2be450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2be454: 0x11020028  beq         $t0, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2BE454u;
    {
        const bool branch_taken_0x2be454 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x2be454) {
            ctx->pc = 0x2BE4F8u;
            goto label_2be4f8;
        }
    }
    ctx->pc = 0x2BE45Cu;
    // 0x2be45c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2be45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2be460: 0x11020010  beq         $t0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2BE460u;
    {
        const bool branch_taken_0x2be460 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x2be460) {
            ctx->pc = 0x2BE4A4u;
            goto label_2be4a4;
        }
    }
    ctx->pc = 0x2BE468u;
    // 0x2be468: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2be468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2be46c: 0x11020005  beq         $t0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BE46Cu;
    {
        const bool branch_taken_0x2be46c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x2be46c) {
            ctx->pc = 0x2BE484u;
            goto label_2be484;
        }
    }
    ctx->pc = 0x2BE474u;
    // 0x2be474: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x2be474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2be478: 0x24030107  addiu       $v1, $zero, 0x107
    ctx->pc = 0x2be478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 263));
    // 0x2be47c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2BE47Cu;
    {
        const bool branch_taken_0x2be47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE47Cu;
        // 0x2be480: 0x623823  subu        $a3, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be47c) {
            ctx->pc = 0x2BE540u;
            goto label_2be540;
        }
    }
    ctx->pc = 0x2BE484u;
label_2be484:
    // 0x2be484: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x2be484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2be488: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BE488u;
    {
        const bool branch_taken_0x2be488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2be488) {
            ctx->pc = 0x2BE49Cu;
            goto label_2be49c;
        }
    }
    ctx->pc = 0x2BE490u;
    // 0x2be490: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x2be490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2be494: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2BE494u;
    {
        const bool branch_taken_0x2be494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE494u;
        // 0x2be498: 0x24470018  addiu       $a3, $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be494) {
            ctx->pc = 0x2BE540u;
            goto label_2be540;
        }
    }
    ctx->pc = 0x2BE49Cu;
label_2be49c:
    // 0x2be49c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2BE49Cu;
    {
        const bool branch_taken_0x2be49c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE49Cu;
        // 0x2be4a0: 0x308700ff  andi        $a3, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be49c) {
            ctx->pc = 0x2BE540u;
            goto label_2be540;
        }
    }
    ctx->pc = 0x2BE4A4u;
label_2be4a4:
    // 0x2be4a4: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x2be4a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2be4a8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2BE4A8u;
    {
        const bool branch_taken_0x2be4a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2be4a8) {
            ctx->pc = 0x2BE4E8u;
            goto label_2be4e8;
        }
    }
    ctx->pc = 0x2BE4B0u;
    // 0x2be4b0: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2be4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2be4b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2be4b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be4b8: 0x24a51a30  addiu       $a1, $a1, 0x1A30
    ctx->pc = 0x2be4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6704));
    // 0x2be4bc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2be4bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2be4c0:
    // 0x2be4c0: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x2be4c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2be4c4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BE4C4u;
    {
        const bool branch_taken_0x2be4c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2be4c4) {
            ctx->pc = 0x2BE4D4u;
            goto label_2be4d4;
        }
    }
    ctx->pc = 0x2BE4CCu;
    // 0x2be4cc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2BE4CCu;
    {
        const bool branch_taken_0x2be4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE4CCu;
        // 0x2be4d0: 0x24c700cc  addiu       $a3, $a2, 0xCC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 204));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be4cc) {
            ctx->pc = 0x2BE4F0u;
            goto label_2be4f0;
        }
    }
    ctx->pc = 0x2BE4D4u;
label_2be4d4:
    // 0x2be4d4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2be4d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2be4d8: 0x28c20013  slti        $v0, $a2, 0x13
    ctx->pc = 0x2be4d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x2be4dc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2BE4DCu;
    {
        const bool branch_taken_0x2be4dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BE4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE4DCu;
        // 0x2be4e0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be4dc) {
            ctx->pc = 0x2BE4C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be4c0;
        }
    }
    ctx->pc = 0x2BE4E4u;
    // 0x2be4e4: 0x0  nop
    ctx->pc = 0x2be4e4u;
    // NOP
label_2be4e8:
    // 0x2be4e8: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x2be4e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2be4ec: 0x24470030  addiu       $a3, $v0, 0x30
    ctx->pc = 0x2be4ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
label_2be4f0:
    // 0x2be4f0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2BE4F0u;
    {
        const bool branch_taken_0x2be4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be4f0) {
            ctx->pc = 0x2BE540u;
            goto label_2be540;
        }
    }
    ctx->pc = 0x2BE4F8u;
label_2be4f8:
    // 0x2be4f8: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x2be4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2be4fc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2BE4FCu;
    {
        const bool branch_taken_0x2be4fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2be4fc) {
            ctx->pc = 0x2BE538u;
            goto label_2be538;
        }
    }
    ctx->pc = 0x2BE504u;
    // 0x2be504: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2be504u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2be508: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2be508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be50c: 0x24a51a50  addiu       $a1, $a1, 0x1A50
    ctx->pc = 0x2be50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6736));
    // 0x2be510: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2be510u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2be514:
    // 0x2be514: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x2be514u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2be518: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BE518u;
    {
        const bool branch_taken_0x2be518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2be518) {
            ctx->pc = 0x2BE528u;
            goto label_2be528;
        }
    }
    ctx->pc = 0x2BE520u;
    // 0x2be520: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2BE520u;
    {
        const bool branch_taken_0x2be520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE520u;
        // 0x2be524: 0x24c700df  addiu       $a3, $a2, 0xDF (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 223));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be520) {
            ctx->pc = 0x2BE540u;
            goto label_2be540;
        }
    }
    ctx->pc = 0x2BE528u;
label_2be528:
    // 0x2be528: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2be528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2be52c: 0x28c20027  slti        $v0, $a2, 0x27
    ctx->pc = 0x2be52cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)39) ? 1 : 0);
    // 0x2be530: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2BE530u;
    {
        const bool branch_taken_0x2be530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BE534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE530u;
        // 0x2be534: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be530) {
            ctx->pc = 0x2BE514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be514;
        }
    }
    ctx->pc = 0x2BE538u;
label_2be538:
    // 0x2be538: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x2be538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2be53c: 0x2447005a  addiu       $a3, $v0, 0x5A
    ctx->pc = 0x2be53cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 90));
label_2be540:
    // 0x2be540: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BE540u;
    {
        const bool branch_taken_0x2be540 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x2be540) {
            ctx->pc = 0x2BE554u;
            goto label_2be554;
        }
    }
    ctx->pc = 0x2BE548u;
    // 0x2be548: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2be548u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2be54c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2BE54Cu;
    {
        const bool branch_taken_0x2be54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE54Cu;
        // 0x2be550: 0x24a51af0  addiu       $a1, $a1, 0x1AF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be54c) {
            ctx->pc = 0x2BE55Cu;
            goto label_2be55c;
        }
    }
    ctx->pc = 0x2BE554u;
label_2be554:
    // 0x2be554: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2be554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2be558: 0x24a51ac0  addiu       $a1, $a1, 0x1AC0
    ctx->pc = 0x2be558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6848));
label_2be55c:
    // 0x2be55c: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x2be55cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x2be560: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x2be560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x2be564: 0x470018  mult        $zero, $v0, $a3
    ctx->pc = 0x2be564u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2be568: 0x71fc2  srl         $v1, $a3, 31
    ctx->pc = 0x2be568u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x2be56c: 0x0  nop
    ctx->pc = 0x2be56cu;
    // NOP
    // 0x2be570: 0x1010  mfhi        $v0
    ctx->pc = 0x2be570u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2be574: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2be574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be578: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2be578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2be57c: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x2be57cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x2be580: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2be580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2be584: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2be584u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2be588: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2be588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2be58c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2be58cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2be590: 0xc0af984  jal         func_2BE610
    ctx->pc = 0x2BE590u;
    SET_GPR_U32(ctx, 31, 0x2BE598u);
    ctx->pc = 0x2BE594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE590u;
    // 0x2be594: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE610u, 0x2BE590u, 0x2BE598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE598u;
label_2be598:
    // 0x2be598: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2be598u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2be59c: 0x2e230005  sltiu       $v1, $s1, 0x5
    ctx->pc = 0x2be59cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2be5a0: 0x1460ffa5  bnez        $v1, . + 4 + (-0x5B << 2)
    ctx->pc = 0x2BE5A0u;
    {
        const bool branch_taken_0x2be5a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BE5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE5A0u;
        // 0x2be5a4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be5a0) {
            ctx->pc = 0x2BE438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be438;
        }
    }
    ctx->pc = 0x2BE5A8u;
    // 0x2be5a8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2be5a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be5ac: 0x2a010005  slti        $at, $s0, 0x5
    ctx->pc = 0x2be5acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2be5b0: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BE5B0u;
    {
        const bool branch_taken_0x2be5b0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2be5b0) {
            ctx->pc = 0x2BE5C0u;
            goto label_2be5c0;
        }
    }
    ctx->pc = 0x2BE5B8u;
label_2be5b8:
    // 0x2be5b8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2BE5B8u;
    {
        const bool branch_taken_0x2be5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE5B8u;
        // 0x2be5bc: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be5b8) {
            ctx->pc = 0x2BE5F0u;
            goto label_2be5f0;
        }
    }
    ctx->pc = 0x2BE5C0u;
label_2be5c0:
    // 0x2be5c0: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2be5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2be5c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2be5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be5c8: 0x2822821  addu        $a1, $s4, $v0
    ctx->pc = 0x2be5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2be5cc: 0xc0afa74  jal         func_2BE9D0
    ctx->pc = 0x2BE5CCu;
    SET_GPR_U32(ctx, 31, 0x2BE5D4u);
    ctx->pc = 0x2BE5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE5CCu;
    // 0x2be5d0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE9D0u, 0x2BE5CCu, 0x2BE5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE5D4u;
label_2be5d4:
    // 0x2be5d4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2be5d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2be5d8: 0x2a010005  slti        $at, $s0, 0x5
    ctx->pc = 0x2be5d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2be5dc: 0x1420fff8  bnez        $at, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2BE5DCu;
    {
        const bool branch_taken_0x2be5dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2be5dc) {
            ctx->pc = 0x2BE5C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be5c0;
        }
    }
    ctx->pc = 0x2BE5E4u;
    // 0x2be5e4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2BE5E4u;
    {
        const bool branch_taken_0x2be5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be5e4) {
            ctx->pc = 0x2BE5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2be5b8;
        }
    }
    ctx->pc = 0x2BE5ECu;
label_2be5ec:
    // 0x2be5ec: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2be5ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2be5f0:
    // 0x2be5f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2be5f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2be5f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2be5f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2be5f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2be5f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2be5fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2be5fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2be600: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2be600u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2be604: 0x3e00008  jr          $ra
    ctx->pc = 0x2BE604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BE608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE604u;
        // 0x2be608: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BE604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BE60Cu;
    // 0x2be60c: 0x0  nop
    ctx->pc = 0x2be60cu;
    // NOP
    ctx->pc = 0x2be610u;
}
