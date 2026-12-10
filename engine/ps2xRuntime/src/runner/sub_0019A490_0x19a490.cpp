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

// Function: sub_0019A490
// Address: 0x19a490 - 0x19a7c0
void sub_0019A490_0x19a490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A490_0x19a490");
#endif

    switch (ctx->pc) {
        case 0x19a4b0u: goto label_19a4b0;
        case 0x19a4f0u: goto label_19a4f0;
        case 0x19a4f4u: goto label_19a4f4;
        case 0x19a508u: goto label_19a508;
        case 0x19a520u: goto label_19a520;
        case 0x19a530u: goto label_19a530;
        case 0x19a548u: goto label_19a548;
        case 0x19a578u: goto label_19a578;
        case 0x19a588u: goto label_19a588;
        case 0x19a590u: goto label_19a590;
        case 0x19a5b4u: goto label_19a5b4;
        case 0x19a5bcu: goto label_19a5bc;
        case 0x19a5ccu: goto label_19a5cc;
        case 0x19a5d8u: goto label_19a5d8;
        case 0x19a5e4u: goto label_19a5e4;
        case 0x19a5f0u: goto label_19a5f0;
        case 0x19a5fcu: goto label_19a5fc;
        case 0x19a608u: goto label_19a608;
        case 0x19a610u: goto label_19a610;
        case 0x19a618u: goto label_19a618;
        case 0x19a62cu: goto label_19a62c;
        case 0x19a638u: goto label_19a638;
        case 0x19a640u: goto label_19a640;
        case 0x19a648u: goto label_19a648;
        case 0x19a658u: goto label_19a658;
        case 0x19a660u: goto label_19a660;
        case 0x19a668u: goto label_19a668;
        case 0x19a67cu: goto label_19a67c;
        case 0x19a684u: goto label_19a684;
        case 0x19a68cu: goto label_19a68c;
        case 0x19a698u: goto label_19a698;
        case 0x19a6a0u: goto label_19a6a0;
        case 0x19a6a8u: goto label_19a6a8;
        case 0x19a6bcu: goto label_19a6bc;
        case 0x19a6c4u: goto label_19a6c4;
        case 0x19a6ccu: goto label_19a6cc;
        case 0x19a6d8u: goto label_19a6d8;
        case 0x19a6e0u: goto label_19a6e0;
        case 0x19a6e8u: goto label_19a6e8;
        case 0x19a6f0u: goto label_19a6f0;
        case 0x19a6f8u: goto label_19a6f8;
        case 0x19a700u: goto label_19a700;
        case 0x19a708u: goto label_19a708;
        case 0x19a710u: goto label_19a710;
        case 0x19a718u: goto label_19a718;
        case 0x19a720u: goto label_19a720;
        case 0x19a728u: goto label_19a728;
        case 0x19a730u: goto label_19a730;
        case 0x19a738u: goto label_19a738;
        case 0x19a740u: goto label_19a740;
        case 0x19a748u: goto label_19a748;
        case 0x19a750u: goto label_19a750;
        case 0x19a758u: goto label_19a758;
        case 0x19a760u: goto label_19a760;
        case 0x19a768u: goto label_19a768;
        case 0x19a770u: goto label_19a770;
        case 0x19a778u: goto label_19a778;
        case 0x19a780u: goto label_19a780;
        case 0x19a788u: goto label_19a788;
        case 0x19a790u: goto label_19a790;
        case 0x19a798u: goto label_19a798;
        case 0x19a7a0u: goto label_19a7a0;
        case 0x19a7a8u: goto label_19a7a8;
        default: break;
    }

    ctx->pc = 0x19a490u;

    // 0x19a490: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19a490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19a494: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19a494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19a498: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19a498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19a49c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19a49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19a4a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19a4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19a4a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19a4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19a4a8: 0xc07131c  jal         func_1C4C70
    ctx->pc = 0x19A4A8u;
    SET_GPR_U32(ctx, 31, 0x19A4B0u);
    ctx->pc = 0x19A4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A4A8u;
    // 0x19a4ac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4C70u, 0x19A4A8u, 0x19A4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A4B0u;
label_19a4b0:
    // 0x19a4b0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x19a4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19a4b4: 0x3c03ff00  lui         $v1, 0xFF00
    ctx->pc = 0x19a4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65280 << 16));
    // 0x19a4b8: 0x34620005  ori         $v0, $v1, 0x5
    ctx->pc = 0x19a4b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x19a4bc: 0x10820056  beq         $a0, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x19A4BCu;
    {
        const bool branch_taken_0x19a4bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x19A4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A4BCu;
        // 0x19a4c0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a4bc) {
            ctx->pc = 0x19A618u;
            goto label_19a618;
        }
    }
    ctx->pc = 0x19A4C4u;
    // 0x19a4c4: 0x34620004  ori         $v0, $v1, 0x4
    ctx->pc = 0x19a4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x19a4c8: 0x5082002b  beql        $a0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x19A4C8u;
    {
        const bool branch_taken_0x19a4c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x19a4c8) {
            ctx->pc = 0x19A4CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A4C8u;
            // 0x19a4cc: 0x8e110000  lw          $s1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A578u;
            goto label_19a578;
        }
    }
    ctx->pc = 0x19A4D0u;
    // 0x19a4d0: 0x34620003  ori         $v0, $v1, 0x3
    ctx->pc = 0x19a4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x19a4d4: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x19A4D4u;
    {
        const bool branch_taken_0x19a4d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x19a4d4) {
            ctx->pc = 0x19A520u;
            goto label_19a520;
        }
    }
    ctx->pc = 0x19A4DCu;
    // 0x19a4dc: 0x34620002  ori         $v0, $v1, 0x2
    ctx->pc = 0x19a4dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x19a4e0: 0x50820003  beql        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19A4E0u;
    {
        const bool branch_taken_0x19a4e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x19a4e0) {
            ctx->pc = 0x19A4E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A4E0u;
            // 0x19a4e4: 0x8e110000  lw          $s1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A4F0u;
            goto label_19a4f0;
        }
    }
    ctx->pc = 0x19A4E8u;
    // 0x19a4e8: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x19A4E8u;
    {
        const bool branch_taken_0x19a4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A4E8u;
        // 0x19a4ec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a4e8) {
            ctx->pc = 0x19A630u;
            goto label_19a630;
        }
    }
    ctx->pc = 0x19A4F0u;
label_19a4f0:
    // 0x19a4f0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19a4f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19a4f4:
    // 0x19a4f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19a4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a4f8: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x19a4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x19a4fc: 0x2221024  and         $v0, $s1, $v0
    ctx->pc = 0x19a4fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x19a500: 0x5440004d  bnel        $v0, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x19A500u;
    {
        const bool branch_taken_0x19a500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a500) {
            ctx->pc = 0x19A504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A500u;
            // 0x19a504: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A638u;
            goto label_19a638;
        }
    }
    ctx->pc = 0x19A508u;
label_19a508:
    // 0x19a508: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x19a508u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x19a50c: 0x2a42001b  slti        $v0, $s2, 0x1B
    ctx->pc = 0x19a50cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x19a510: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x19A510u;
    {
        const bool branch_taken_0x19a510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a510) {
            ctx->pc = 0x19A4F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a4f4;
        }
    }
    ctx->pc = 0x19A518u;
    // 0x19a518: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x19A518u;
    {
        const bool branch_taken_0x19a518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A518u;
        // 0x19a51c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a518) {
            ctx->pc = 0x19A62Cu;
            goto label_19a62c;
        }
    }
    ctx->pc = 0x19A520u;
label_19a520:
    // 0x19a520: 0x8e130000  lw          $s3, 0x0($s0)
    ctx->pc = 0x19a520u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19a524: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19a524u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a528: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x19a528u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x19a52c: 0x0  nop
    ctx->pc = 0x19a52cu;
    // NOP
label_19a530:
    // 0x19a530: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19a530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a534: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x19a534u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x19a538: 0x2221024  and         $v0, $s1, $v0
    ctx->pc = 0x19a538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x19a53c: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x19A53Cu;
    {
        const bool branch_taken_0x19a53c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a53c) {
            ctx->pc = 0x19A648u;
            goto label_19a648;
        }
    }
    ctx->pc = 0x19A544u;
    // 0x19a544: 0x0  nop
    ctx->pc = 0x19a544u;
    // NOP
label_19a548:
    // 0x19a548: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x19a548u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x19a54c: 0x2a42000a  slti        $v0, $s2, 0xA
    ctx->pc = 0x19a54cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x19a550: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x19A550u;
    {
        const bool branch_taken_0x19a550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a550) {
            ctx->pc = 0x19A530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a530;
        }
    }
    ctx->pc = 0x19A558u;
    // 0x19a558: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x19a558u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x19a55c: 0x3c03ff00  lui         $v1, 0xFF00
    ctx->pc = 0x19a55cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65280 << 16));
    // 0x19a560: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x19a560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19a564: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x19a564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x19a568: 0x1443ffed  bne         $v0, $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x19A568u;
    {
        const bool branch_taken_0x19a568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19a568) {
            ctx->pc = 0x19A520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a520;
        }
    }
    ctx->pc = 0x19A570u;
    // 0x19a570: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x19A570u;
    {
        const bool branch_taken_0x19a570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a570) {
            ctx->pc = 0x19A62Cu;
            goto label_19a62c;
        }
    }
    ctx->pc = 0x19A578u;
label_19a578:
    // 0x19a578: 0x32220003  andi        $v0, $s1, 0x3
    ctx->pc = 0x19a578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)3);
    // 0x19a57c: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x19A57Cu;
    {
        const bool branch_taken_0x19a57c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a57c) {
            ctx->pc = 0x19A660u;
            goto label_19a660;
        }
    }
    ctx->pc = 0x19A584u;
    // 0x19a584: 0x3222000c  andi        $v0, $s1, 0xC
    ctx->pc = 0x19a584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)12);
label_19a588:
    // 0x19a588: 0x54400045  bnel        $v0, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x19A588u;
    {
        const bool branch_taken_0x19a588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a588) {
            ctx->pc = 0x19A58Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A588u;
            // 0x19a58c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A6A0u;
            goto label_19a6a0;
        }
    }
    ctx->pc = 0x19A590u;
label_19a590:
    // 0x19a590: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a594: 0x8042fdc3  lb          $v0, -0x23D($v0)
    ctx->pc = 0x19a594u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x4FFDC3u));
    // 0x19a598: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19A598u;
    {
        const bool branch_taken_0x19a598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a598) {
            ctx->pc = 0x19A5BCu;
            goto label_19a5bc;
        }
    }
    ctx->pc = 0x19A5A0u;
    // 0x19a5a0: 0x32220010  andi        $v0, $s1, 0x10
    ctx->pc = 0x19a5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)16);
    // 0x19a5a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19A5A4u;
    {
        const bool branch_taken_0x19a5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a5a4) {
            ctx->pc = 0x19A5BCu;
            goto label_19a5bc;
        }
    }
    ctx->pc = 0x19A5ACu;
    // 0x19a5ac: 0xc0606b8  jal         func_181AE0
    ctx->pc = 0x19A5ACu;
    SET_GPR_U32(ctx, 31, 0x19A5B4u);
    ctx->pc = 0x19A5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A5ACu;
    // 0x19a5b0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181AE0u, 0x19A5ACu, 0x19A5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A5B4u;
label_19a5b4:
    // 0x19a5b4: 0xc060600  jal         func_181800
    ctx->pc = 0x19A5B4u;
    SET_GPR_U32(ctx, 31, 0x19A5BCu);
    ctx->pc = 0x19A5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A5B4u;
    // 0x19a5b8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181800u, 0x19A5B4u, 0x19A5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A5BCu;
label_19a5bc:
    // 0x19a5bc: 0x32220040  andi        $v0, $s1, 0x40
    ctx->pc = 0x19a5bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)64);
    // 0x19a5c0: 0x54400047  bnel        $v0, $zero, . + 4 + (0x47 << 2)
    ctx->pc = 0x19A5C0u;
    {
        const bool branch_taken_0x19a5c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a5c0) {
            ctx->pc = 0x19A5C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A5C0u;
            // 0x19a5c4: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A6E0u;
            goto label_19a6e0;
        }
    }
    ctx->pc = 0x19A5C8u;
    // 0x19a5c8: 0x32220080  andi        $v0, $s1, 0x80
    ctx->pc = 0x19a5c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)128);
label_19a5cc:
    // 0x19a5cc: 0x5440004a  bnel        $v0, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x19A5CCu;
    {
        const bool branch_taken_0x19a5cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a5cc) {
            ctx->pc = 0x19A5D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A5CCu;
            // 0x19a5d0: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A6F8u;
            goto label_19a6f8;
        }
    }
    ctx->pc = 0x19A5D4u;
    // 0x19a5d4: 0x32220100  andi        $v0, $s1, 0x100
    ctx->pc = 0x19a5d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)256);
label_19a5d8:
    // 0x19a5d8: 0x5440004f  bnel        $v0, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x19A5D8u;
    {
        const bool branch_taken_0x19a5d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a5d8) {
            ctx->pc = 0x19A5DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A5D8u;
            // 0x19a5dc: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A718u;
            goto label_19a718;
        }
    }
    ctx->pc = 0x19A5E0u;
    // 0x19a5e0: 0x32220020  andi        $v0, $s1, 0x20
    ctx->pc = 0x19a5e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)32);
label_19a5e4:
    // 0x19a5e4: 0x54400052  bnel        $v0, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x19A5E4u;
    {
        const bool branch_taken_0x19a5e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a5e4) {
            ctx->pc = 0x19A5E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A5E4u;
            // 0x19a5e8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A730u;
            goto label_19a730;
        }
    }
    ctx->pc = 0x19A5ECu;
    // 0x19a5ec: 0x32220200  andi        $v0, $s1, 0x200
    ctx->pc = 0x19a5ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)512);
label_19a5f0:
    // 0x19a5f0: 0x54400057  bnel        $v0, $zero, . + 4 + (0x57 << 2)
    ctx->pc = 0x19A5F0u;
    {
        const bool branch_taken_0x19a5f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a5f0) {
            ctx->pc = 0x19A5F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A5F0u;
            // 0x19a5f4: 0x24040800  addiu       $a0, $zero, 0x800 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A750u;
            goto label_19a750;
        }
    }
    ctx->pc = 0x19A5F8u;
    // 0x19a5f8: 0x32220400  andi        $v0, $s1, 0x400
    ctx->pc = 0x19a5f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1024);
label_19a5fc:
    // 0x19a5fc: 0x5440005a  bnel        $v0, $zero, . + 4 + (0x5A << 2)
    ctx->pc = 0x19A5FCu;
    {
        const bool branch_taken_0x19a5fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a5fc) {
            ctx->pc = 0x19A600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A5FCu;
            // 0x19a600: 0x24041000  addiu       $a0, $zero, 0x1000 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A768u;
            goto label_19a768;
        }
    }
    ctx->pc = 0x19A604u;
    // 0x19a604: 0x32220800  andi        $v0, $s1, 0x800
    ctx->pc = 0x19a604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2048);
label_19a608:
    // 0x19a608: 0x5440005d  bnel        $v0, $zero, . + 4 + (0x5D << 2)
    ctx->pc = 0x19A608u;
    {
        const bool branch_taken_0x19a608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a608) {
            ctx->pc = 0x19A60Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A608u;
            // 0x19a60c: 0x3c040002  lui         $a0, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A780u;
            goto label_19a780;
        }
    }
    ctx->pc = 0x19A610u;
label_19a610:
    // 0x19a610: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x19A610u;
    {
        const bool branch_taken_0x19a610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A610u;
        // 0x19a614: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a610) {
            ctx->pc = 0x19A62Cu;
            goto label_19a62c;
        }
    }
    ctx->pc = 0x19A618u;
label_19a618:
    // 0x19a618: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x19a618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19a61c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19a61cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x19a620: 0x1440005d  bnez        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x19A620u;
    {
        const bool branch_taken_0x19a620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a620) {
            ctx->pc = 0x19A798u;
            goto label_19a798;
        }
    }
    ctx->pc = 0x19A628u;
    // 0x19a628: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x19a628u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_19a62c:
    // 0x19a62c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19a62cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a630:
    // 0x19a630: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x19A630u;
    {
        const bool branch_taken_0x19a630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A630u;
        // 0x19a634: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a630) {
            ctx->pc = 0x19A7A8u;
            goto label_19a7a8;
        }
    }
    ctx->pc = 0x19A638u;
label_19a638:
    // 0x19a638: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x19A638u;
    SET_GPR_U32(ctx, 31, 0x19A640u);
    ctx->pc = 0x19A63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A638u;
    // 0x19a63c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x19A638u, 0x19A640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A640u;
label_19a640:
    // 0x19a640: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x19A640u;
    {
        const bool branch_taken_0x19a640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a640) {
            ctx->pc = 0x19A508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a508;
        }
    }
    ctx->pc = 0x19A648u;
label_19a648:
    // 0x19a648: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19a648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a64c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x19a64cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a650: 0xc05f490  jal         func_17D240
    ctx->pc = 0x19A650u;
    SET_GPR_U32(ctx, 31, 0x19A658u);
    ctx->pc = 0x19A654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A650u;
    // 0x19a654: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x19A650u, 0x19A658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A658u;
label_19a658:
    // 0x19a658: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x19A658u;
    {
        const bool branch_taken_0x19a658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a658) {
            ctx->pc = 0x19A548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a548;
        }
    }
    ctx->pc = 0x19A660u;
label_19a660:
    // 0x19a660: 0xc0606b8  jal         func_181AE0
    ctx->pc = 0x19A660u;
    SET_GPR_U32(ctx, 31, 0x19A668u);
    ctx->pc = 0x19A664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A660u;
    // 0x19a664: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181AE0u, 0x19A660u, 0x19A668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A668u;
label_19a668:
    // 0x19a668: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x19a668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x19a66c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x19A66Cu;
    {
        const bool branch_taken_0x19a66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a66c) {
            ctx->pc = 0x19A670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A66Cu;
            // 0x19a670: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A684u;
            goto label_19a684;
        }
    }
    ctx->pc = 0x19A674u;
    // 0x19a674: 0xc064a00  jal         func_192800
    ctx->pc = 0x19A674u;
    SET_GPR_U32(ctx, 31, 0x19A67Cu);
    ctx->pc = 0x19A678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A674u;
    // 0x19a678: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192800u, 0x19A674u, 0x19A67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A67Cu;
label_19a67c:
    // 0x19a67c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19A67Cu;
    {
        const bool branch_taken_0x19a67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A67Cu;
        // 0x19a680: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a67c) {
            ctx->pc = 0x19A690u;
            goto label_19a690;
        }
    }
    ctx->pc = 0x19A684u;
label_19a684:
    // 0x19a684: 0xc064a00  jal         func_192800
    ctx->pc = 0x19A684u;
    SET_GPR_U32(ctx, 31, 0x19A68Cu);
    ctx->pc = 0x192800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192800u, 0x19A684u, 0x19A68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A68Cu;
label_19a68c:
    // 0x19a68c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x19a68cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19a690:
    // 0x19a690: 0xc060600  jal         func_181800
    ctx->pc = 0x19A690u;
    SET_GPR_U32(ctx, 31, 0x19A698u);
    ctx->pc = 0x181800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181800u, 0x19A690u, 0x19A698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A698u;
label_19a698:
    // 0x19a698: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x19A698u;
    {
        const bool branch_taken_0x19a698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A698u;
        // 0x19a69c: 0x3222000c  andi        $v0, $s1, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)12);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a698) {
            ctx->pc = 0x19A588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a588;
        }
    }
    ctx->pc = 0x19A6A0u;
label_19a6a0:
    // 0x19a6a0: 0xc0606b8  jal         func_181AE0
    ctx->pc = 0x19A6A0u;
    SET_GPR_U32(ctx, 31, 0x19A6A8u);
    ctx->pc = 0x181AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181AE0u, 0x19A6A0u, 0x19A6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A6A8u;
label_19a6a8:
    // 0x19a6a8: 0x32220004  andi        $v0, $s1, 0x4
    ctx->pc = 0x19a6a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)4);
    // 0x19a6ac: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x19A6ACu;
    {
        const bool branch_taken_0x19a6ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a6ac) {
            ctx->pc = 0x19A6B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A6ACu;
            // 0x19a6b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A6C4u;
            goto label_19a6c4;
        }
    }
    ctx->pc = 0x19A6B4u;
    // 0x19a6b4: 0xc06403c  jal         func_1900F0
    ctx->pc = 0x19A6B4u;
    SET_GPR_U32(ctx, 31, 0x19A6BCu);
    ctx->pc = 0x19A6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A6B4u;
    // 0x19a6b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1900F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1900F0u, 0x19A6B4u, 0x19A6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A6BCu;
label_19a6bc:
    // 0x19a6bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19A6BCu;
    {
        const bool branch_taken_0x19a6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A6BCu;
        // 0x19a6c0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a6bc) {
            ctx->pc = 0x19A6D0u;
            goto label_19a6d0;
        }
    }
    ctx->pc = 0x19A6C4u;
label_19a6c4:
    // 0x19a6c4: 0xc06403c  jal         func_1900F0
    ctx->pc = 0x19A6C4u;
    SET_GPR_U32(ctx, 31, 0x19A6CCu);
    ctx->pc = 0x1900F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1900F0u, 0x19A6C4u, 0x19A6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A6CCu;
label_19a6cc:
    // 0x19a6cc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x19a6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_19a6d0:
    // 0x19a6d0: 0xc060600  jal         func_181800
    ctx->pc = 0x19A6D0u;
    SET_GPR_U32(ctx, 31, 0x19A6D8u);
    ctx->pc = 0x181800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181800u, 0x19A6D0u, 0x19A6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A6D8u;
label_19a6d8:
    // 0x19a6d8: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x19A6D8u;
    {
        const bool branch_taken_0x19a6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a6d8) {
            ctx->pc = 0x19A590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a590;
        }
    }
    ctx->pc = 0x19A6E0u;
label_19a6e0:
    // 0x19a6e0: 0xc0606b8  jal         func_181AE0
    ctx->pc = 0x19A6E0u;
    SET_GPR_U32(ctx, 31, 0x19A6E8u);
    ctx->pc = 0x181AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181AE0u, 0x19A6E0u, 0x19A6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A6E8u;
label_19a6e8:
    // 0x19a6e8: 0xc060600  jal         func_181800
    ctx->pc = 0x19A6E8u;
    SET_GPR_U32(ctx, 31, 0x19A6F0u);
    ctx->pc = 0x19A6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A6E8u;
    // 0x19a6ec: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181800u, 0x19A6E8u, 0x19A6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A6F0u;
label_19a6f0:
    // 0x19a6f0: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x19A6F0u;
    {
        const bool branch_taken_0x19a6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A6F0u;
        // 0x19a6f4: 0x32220080  andi        $v0, $s1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a6f0) {
            ctx->pc = 0x19A5CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a5cc;
        }
    }
    ctx->pc = 0x19A6F8u;
label_19a6f8:
    // 0x19a6f8: 0xc0606b8  jal         func_181AE0
    ctx->pc = 0x19A6F8u;
    SET_GPR_U32(ctx, 31, 0x19A700u);
    ctx->pc = 0x181AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181AE0u, 0x19A6F8u, 0x19A700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A700u;
label_19a700:
    // 0x19a700: 0xc061d34  jal         func_1874D0
    ctx->pc = 0x19A700u;
    SET_GPR_U32(ctx, 31, 0x19A708u);
    ctx->pc = 0x19A704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A700u;
    // 0x19a704: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1874D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1874D0u, 0x19A700u, 0x19A708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A708u;
label_19a708:
    // 0x19a708: 0xc060600  jal         func_181800
    ctx->pc = 0x19A708u;
    SET_GPR_U32(ctx, 31, 0x19A710u);
    ctx->pc = 0x19A70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A708u;
    // 0x19a70c: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181800u, 0x19A708u, 0x19A710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A710u;
label_19a710:
    // 0x19a710: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x19A710u;
    {
        const bool branch_taken_0x19a710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A710u;
        // 0x19a714: 0x32220100  andi        $v0, $s1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a710) {
            ctx->pc = 0x19A5D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a5d8;
        }
    }
    ctx->pc = 0x19A718u;
label_19a718:
    // 0x19a718: 0xc0606b8  jal         func_181AE0
    ctx->pc = 0x19A718u;
    SET_GPR_U32(ctx, 31, 0x19A720u);
    ctx->pc = 0x181AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181AE0u, 0x19A718u, 0x19A720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A720u;
label_19a720:
    // 0x19a720: 0xc060600  jal         func_181800
    ctx->pc = 0x19A720u;
    SET_GPR_U32(ctx, 31, 0x19A728u);
    ctx->pc = 0x19A724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A720u;
    // 0x19a724: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181800u, 0x19A720u, 0x19A728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A728u;
label_19a728:
    // 0x19a728: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x19A728u;
    {
        const bool branch_taken_0x19a728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A728u;
        // 0x19a72c: 0x32220020  andi        $v0, $s1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a728) {
            ctx->pc = 0x19A5E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a5e4;
        }
    }
    ctx->pc = 0x19A730u;
label_19a730:
    // 0x19a730: 0xc0606b8  jal         func_181AE0
    ctx->pc = 0x19A730u;
    SET_GPR_U32(ctx, 31, 0x19A738u);
    ctx->pc = 0x181AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181AE0u, 0x19A730u, 0x19A738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A738u;
label_19a738:
    // 0x19a738: 0xc062d30  jal         func_18B4C0
    ctx->pc = 0x19A738u;
    SET_GPR_U32(ctx, 31, 0x19A740u);
    ctx->pc = 0x18B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B4C0u, 0x19A738u, 0x19A740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A740u;
label_19a740:
    // 0x19a740: 0xc060600  jal         func_181800
    ctx->pc = 0x19A740u;
    SET_GPR_U32(ctx, 31, 0x19A748u);
    ctx->pc = 0x19A744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A740u;
    // 0x19a744: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181800u, 0x19A740u, 0x19A748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A748u;
label_19a748:
    // 0x19a748: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x19A748u;
    {
        const bool branch_taken_0x19a748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A748u;
        // 0x19a74c: 0x32220200  andi        $v0, $s1, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a748) {
            ctx->pc = 0x19A5F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a5f0;
        }
    }
    ctx->pc = 0x19A750u;
label_19a750:
    // 0x19a750: 0xc0606b8  jal         func_181AE0
    ctx->pc = 0x19A750u;
    SET_GPR_U32(ctx, 31, 0x19A758u);
    ctx->pc = 0x181AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181AE0u, 0x19A750u, 0x19A758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A758u;
label_19a758:
    // 0x19a758: 0xc060600  jal         func_181800
    ctx->pc = 0x19A758u;
    SET_GPR_U32(ctx, 31, 0x19A760u);
    ctx->pc = 0x19A75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A758u;
    // 0x19a75c: 0x24040800  addiu       $a0, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181800u, 0x19A758u, 0x19A760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A760u;
label_19a760:
    // 0x19a760: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x19A760u;
    {
        const bool branch_taken_0x19a760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A760u;
        // 0x19a764: 0x32220400  andi        $v0, $s1, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a760) {
            ctx->pc = 0x19A5FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a5fc;
        }
    }
    ctx->pc = 0x19A768u;
label_19a768:
    // 0x19a768: 0xc0606b8  jal         func_181AE0
    ctx->pc = 0x19A768u;
    SET_GPR_U32(ctx, 31, 0x19A770u);
    ctx->pc = 0x181AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181AE0u, 0x19A768u, 0x19A770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A770u;
label_19a770:
    // 0x19a770: 0xc060600  jal         func_181800
    ctx->pc = 0x19A770u;
    SET_GPR_U32(ctx, 31, 0x19A778u);
    ctx->pc = 0x19A774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A770u;
    // 0x19a774: 0x24041000  addiu       $a0, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181800u, 0x19A770u, 0x19A778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A778u;
label_19a778:
    // 0x19a778: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x19A778u;
    {
        const bool branch_taken_0x19a778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A778u;
        // 0x19a77c: 0x32220800  andi        $v0, $s1, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a778) {
            ctx->pc = 0x19A608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a608;
        }
    }
    ctx->pc = 0x19A780u;
label_19a780:
    // 0x19a780: 0xc0606b8  jal         func_181AE0
    ctx->pc = 0x19A780u;
    SET_GPR_U32(ctx, 31, 0x19A788u);
    ctx->pc = 0x181AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181AE0u, 0x19A780u, 0x19A788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A788u;
label_19a788:
    // 0x19a788: 0xc060600  jal         func_181800
    ctx->pc = 0x19A788u;
    SET_GPR_U32(ctx, 31, 0x19A790u);
    ctx->pc = 0x19A78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A788u;
    // 0x19a78c: 0x3c040002  lui         $a0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181800u, 0x19A788u, 0x19A790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A790u;
label_19a790:
    // 0x19a790: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x19A790u;
    {
        const bool branch_taken_0x19a790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a790) {
            ctx->pc = 0x19A610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a610;
        }
    }
    ctx->pc = 0x19A798u;
label_19a798:
    // 0x19a798: 0xc071318  jal         func_1C4C60
    ctx->pc = 0x19A798u;
    SET_GPR_U32(ctx, 31, 0x19A7A0u);
    ctx->pc = 0x1C4C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4C60u, 0x19A798u, 0x19A7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A7A0u;
label_19a7a0:
    // 0x19a7a0: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x19A7A0u;
    {
        const bool branch_taken_0x19a7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7A0u;
        // 0x19a7a4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a7a0) {
            ctx->pc = 0x19A62Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a62c;
        }
    }
    ctx->pc = 0x19A7A8u;
label_19a7a8:
    // 0x19a7a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19a7a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19a7ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19a7acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19a7b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19a7b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a7b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19a7b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19a7b8: 0x3e00008  jr          $ra
    ctx->pc = 0x19A7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7B8u;
        // 0x19a7bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A7C0u;
}
