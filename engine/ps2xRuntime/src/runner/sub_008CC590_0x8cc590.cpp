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

// Function: sub_008CC590
// Address: 0x8cc590 - 0x8cc760
void sub_008CC590_0x8cc590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CC590_0x8cc590");
#endif

    switch (ctx->pc) {
        case 0x8cc5a4u: goto label_8cc5a4;
        case 0x8cc660u: goto label_8cc660;
        case 0x8cc67cu: goto label_8cc67c;
        case 0x8cc6a0u: goto label_8cc6a0;
        case 0x8cc6b0u: goto label_8cc6b0;
        case 0x8cc6c0u: goto label_8cc6c0;
        case 0x8cc6d0u: goto label_8cc6d0;
        case 0x8cc6e0u: goto label_8cc6e0;
        case 0x8cc6f0u: goto label_8cc6f0;
        case 0x8cc700u: goto label_8cc700;
        case 0x8cc710u: goto label_8cc710;
        case 0x8cc720u: goto label_8cc720;
        case 0x8cc730u: goto label_8cc730;
        case 0x8cc740u: goto label_8cc740;
        case 0x8cc750u: goto label_8cc750;
        default: break;
    }

    ctx->pc = 0x8cc590u;

    // 0x8cc590: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8cc590u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x8cc594: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cc594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cc598: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8cc598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc59c: 0x2484f440  addiu       $a0, $a0, -0xBC0
    ctx->pc = 0x8cc59cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964288));
    // 0x8cc5a0: 0x2463ec40  addiu       $v1, $v1, -0x13C0
    ctx->pc = 0x8cc5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962240));
label_8cc5a4:
    // 0x8cc5a4: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x8cc5a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8cc5a8: 0x31060020  andi        $a2, $t0, 0x20
    ctx->pc = 0x8cc5a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)32);
    // 0x8cc5ac: 0x14c00033  bnez        $a2, . + 4 + (0x33 << 2)
    ctx->pc = 0x8CC5ACu;
    {
        const bool branch_taken_0x8cc5ac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CC5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC5ACu;
        // 0x8cc5b0: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc5ac) {
            ctx->pc = 0x8CC67Cu;
            goto label_8cc67c;
        }
    }
    ctx->pc = 0x8CC5B4u;
    // 0x8cc5b4: 0x31060040  andi        $a2, $t0, 0x40
    ctx->pc = 0x8cc5b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)64);
    // 0x8cc5b8: 0x14c00035  bnez        $a2, . + 4 + (0x35 << 2)
    ctx->pc = 0x8CC5B8u;
    {
        const bool branch_taken_0x8cc5b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc5b8) {
            ctx->pc = 0x8CC690u;
            goto label_8cc690;
        }
    }
    ctx->pc = 0x8CC5C0u;
    // 0x8cc5c0: 0x31062000  andi        $a2, $t0, 0x2000
    ctx->pc = 0x8cc5c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)8192);
    // 0x8cc5c4: 0x14c00036  bnez        $a2, . + 4 + (0x36 << 2)
    ctx->pc = 0x8CC5C4u;
    {
        const bool branch_taken_0x8cc5c4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc5c4) {
            ctx->pc = 0x8CC6A0u;
            goto label_8cc6a0;
        }
    }
    ctx->pc = 0x8CC5CCu;
    // 0x8cc5cc: 0x31060800  andi        $a2, $t0, 0x800
    ctx->pc = 0x8cc5ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)2048);
    // 0x8cc5d0: 0x14c00037  bnez        $a2, . + 4 + (0x37 << 2)
    ctx->pc = 0x8CC5D0u;
    {
        const bool branch_taken_0x8cc5d0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc5d0) {
            ctx->pc = 0x8CC6B0u;
            goto label_8cc6b0;
        }
    }
    ctx->pc = 0x8CC5D8u;
    // 0x8cc5d8: 0x31060001  andi        $a2, $t0, 0x1
    ctx->pc = 0x8cc5d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1);
    // 0x8cc5dc: 0x14c00038  bnez        $a2, . + 4 + (0x38 << 2)
    ctx->pc = 0x8CC5DCu;
    {
        const bool branch_taken_0x8cc5dc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc5dc) {
            ctx->pc = 0x8CC6C0u;
            goto label_8cc6c0;
        }
    }
    ctx->pc = 0x8CC5E4u;
    // 0x8cc5e4: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x8cc5e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x8cc5e8: 0x30e60001  andi        $a2, $a3, 0x1
    ctx->pc = 0x8cc5e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x8cc5ec: 0x14c00038  bnez        $a2, . + 4 + (0x38 << 2)
    ctx->pc = 0x8CC5ECu;
    {
        const bool branch_taken_0x8cc5ec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc5ec) {
            ctx->pc = 0x8CC6D0u;
            goto label_8cc6d0;
        }
    }
    ctx->pc = 0x8CC5F4u;
    // 0x8cc5f4: 0x31060002  andi        $a2, $t0, 0x2
    ctx->pc = 0x8cc5f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)2);
    // 0x8cc5f8: 0x14c00039  bnez        $a2, . + 4 + (0x39 << 2)
    ctx->pc = 0x8CC5F8u;
    {
        const bool branch_taken_0x8cc5f8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc5f8) {
            ctx->pc = 0x8CC6E0u;
            goto label_8cc6e0;
        }
    }
    ctx->pc = 0x8CC600u;
    // 0x8cc600: 0x30e60002  andi        $a2, $a3, 0x2
    ctx->pc = 0x8cc600u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2);
    // 0x8cc604: 0x14c0003a  bnez        $a2, . + 4 + (0x3A << 2)
    ctx->pc = 0x8CC604u;
    {
        const bool branch_taken_0x8cc604 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc604) {
            ctx->pc = 0x8CC6F0u;
            goto label_8cc6f0;
        }
    }
    ctx->pc = 0x8CC60Cu;
    // 0x8cc60c: 0x31060008  andi        $a2, $t0, 0x8
    ctx->pc = 0x8cc60cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)8);
    // 0x8cc610: 0x14c0003b  bnez        $a2, . + 4 + (0x3B << 2)
    ctx->pc = 0x8CC610u;
    {
        const bool branch_taken_0x8cc610 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc610) {
            ctx->pc = 0x8CC700u;
            goto label_8cc700;
        }
    }
    ctx->pc = 0x8CC618u;
    // 0x8cc618: 0x30e60008  andi        $a2, $a3, 0x8
    ctx->pc = 0x8cc618u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)8);
    // 0x8cc61c: 0x14c0003c  bnez        $a2, . + 4 + (0x3C << 2)
    ctx->pc = 0x8CC61Cu;
    {
        const bool branch_taken_0x8cc61c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc61c) {
            ctx->pc = 0x8CC710u;
            goto label_8cc710;
        }
    }
    ctx->pc = 0x8CC624u;
    // 0x8cc624: 0x31060004  andi        $a2, $t0, 0x4
    ctx->pc = 0x8cc624u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)4);
    // 0x8cc628: 0x14c0003d  bnez        $a2, . + 4 + (0x3D << 2)
    ctx->pc = 0x8CC628u;
    {
        const bool branch_taken_0x8cc628 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc628) {
            ctx->pc = 0x8CC720u;
            goto label_8cc720;
        }
    }
    ctx->pc = 0x8CC630u;
    // 0x8cc630: 0x30e60004  andi        $a2, $a3, 0x4
    ctx->pc = 0x8cc630u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4);
    // 0x8cc634: 0x14c0003e  bnez        $a2, . + 4 + (0x3E << 2)
    ctx->pc = 0x8CC634u;
    {
        const bool branch_taken_0x8cc634 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc634) {
            ctx->pc = 0x8CC730u;
            goto label_8cc730;
        }
    }
    ctx->pc = 0x8CC63Cu;
    // 0x8cc63c: 0x30e64000  andi        $a2, $a3, 0x4000
    ctx->pc = 0x8cc63cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)16384);
    // 0x8cc640: 0x14c0003f  bnez        $a2, . + 4 + (0x3F << 2)
    ctx->pc = 0x8CC640u;
    {
        const bool branch_taken_0x8cc640 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cc640) {
            ctx->pc = 0x8CC740u;
            goto label_8cc740;
        }
    }
    ctx->pc = 0x8CC648u;
    // 0x8cc648: 0x31060010  andi        $a2, $t0, 0x10
    ctx->pc = 0x8cc648u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)16);
    // 0x8cc64c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CC64Cu;
    {
        const bool branch_taken_0x8cc64c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cc64c) {
            ctx->pc = 0x8CC660u;
            goto label_8cc660;
        }
    }
    ctx->pc = 0x8CC654u;
    // 0x8cc654: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x8cc654u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8cc658: 0x34c60800  ori         $a2, $a2, 0x800
    ctx->pc = 0x8cc658u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)2048);
    // 0x8cc65c: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x8cc65cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
label_8cc660:
    // 0x8cc660: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8cc660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8cc664: 0x28a60008  slti        $a2, $a1, 0x8
    ctx->pc = 0x8cc664u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x8cc668: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x8cc668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x8cc66c: 0x14c0ffcd  bnez        $a2, . + 4 + (-0x33 << 2)
    ctx->pc = 0x8CC66Cu;
    {
        const bool branch_taken_0x8cc66c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CC670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC66Cu;
        // 0x8cc670: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc66c) {
            ctx->pc = 0x8CC5A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc5a4;
        }
    }
    ctx->pc = 0x8CC674u;
    // 0x8cc674: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x8CC674u;
    {
        const bool branch_taken_0x8cc674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cc674) {
            ctx->pc = 0x8CC750u;
            goto label_8cc750;
        }
    }
    ctx->pc = 0x8CC67Cu;
label_8cc67c:
    // 0x8cc67c: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x8cc67cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8cc680: 0x34c60100  ori         $a2, $a2, 0x100
    ctx->pc = 0x8cc680u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)256);
    // 0x8cc684: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x8CC684u;
    {
        const bool branch_taken_0x8cc684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC684u;
        // 0x8cc688: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc684) {
            ctx->pc = 0x8CC660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc660;
        }
    }
    ctx->pc = 0x8CC68Cu;
    // 0x8cc68c: 0x0  nop
    ctx->pc = 0x8cc68cu;
    // NOP
label_8cc690:
    // 0x8cc690: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x8cc690u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8cc694: 0x34c60200  ori         $a2, $a2, 0x200
    ctx->pc = 0x8cc694u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)512);
    // 0x8cc698: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x8CC698u;
    {
        const bool branch_taken_0x8cc698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC698u;
        // 0x8cc69c: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc698) {
            ctx->pc = 0x8CC660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc660;
        }
    }
    ctx->pc = 0x8CC6A0u;
label_8cc6a0:
    // 0x8cc6a0: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x8cc6a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8cc6a4: 0x34c60400  ori         $a2, $a2, 0x400
    ctx->pc = 0x8cc6a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1024);
    // 0x8cc6a8: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x8CC6A8u;
    {
        const bool branch_taken_0x8cc6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC6A8u;
        // 0x8cc6ac: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc6a8) {
            ctx->pc = 0x8CC660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc660;
        }
    }
    ctx->pc = 0x8CC6B0u;
label_8cc6b0:
    // 0x8cc6b0: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x8cc6b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8cc6b4: 0x34c61000  ori         $a2, $a2, 0x1000
    ctx->pc = 0x8cc6b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
    // 0x8cc6b8: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x8CC6B8u;
    {
        const bool branch_taken_0x8cc6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC6B8u;
        // 0x8cc6bc: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc6b8) {
            ctx->pc = 0x8CC660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc660;
        }
    }
    ctx->pc = 0x8CC6C0u;
label_8cc6c0:
    // 0x8cc6c0: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x8cc6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8cc6c4: 0x34c60010  ori         $a2, $a2, 0x10
    ctx->pc = 0x8cc6c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16);
    // 0x8cc6c8: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x8CC6C8u;
    {
        const bool branch_taken_0x8cc6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC6C8u;
        // 0x8cc6cc: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc6c8) {
            ctx->pc = 0x8CC660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc660;
        }
    }
    ctx->pc = 0x8CC6D0u;
label_8cc6d0:
    // 0x8cc6d0: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x8cc6d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8cc6d4: 0x34c60001  ori         $a2, $a2, 0x1
    ctx->pc = 0x8cc6d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
    // 0x8cc6d8: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x8CC6D8u;
    {
        const bool branch_taken_0x8cc6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC6D8u;
        // 0x8cc6dc: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc6d8) {
            ctx->pc = 0x8CC660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc660;
        }
    }
    ctx->pc = 0x8CC6E0u;
label_8cc6e0:
    // 0x8cc6e0: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x8cc6e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8cc6e4: 0x34c60020  ori         $a2, $a2, 0x20
    ctx->pc = 0x8cc6e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32);
    // 0x8cc6e8: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x8CC6E8u;
    {
        const bool branch_taken_0x8cc6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC6E8u;
        // 0x8cc6ec: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc6e8) {
            ctx->pc = 0x8CC660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc660;
        }
    }
    ctx->pc = 0x8CC6F0u;
label_8cc6f0:
    // 0x8cc6f0: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x8cc6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8cc6f4: 0x34c60002  ori         $a2, $a2, 0x2
    ctx->pc = 0x8cc6f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)2);
    // 0x8cc6f8: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x8CC6F8u;
    {
        const bool branch_taken_0x8cc6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC6F8u;
        // 0x8cc6fc: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc6f8) {
            ctx->pc = 0x8CC660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc660;
        }
    }
    ctx->pc = 0x8CC700u;
label_8cc700:
    // 0x8cc700: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x8cc700u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8cc704: 0x34c60040  ori         $a2, $a2, 0x40
    ctx->pc = 0x8cc704u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)64);
    // 0x8cc708: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x8CC708u;
    {
        const bool branch_taken_0x8cc708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC708u;
        // 0x8cc70c: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc708) {
            ctx->pc = 0x8CC660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc660;
        }
    }
    ctx->pc = 0x8CC710u;
label_8cc710:
    // 0x8cc710: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x8cc710u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8cc714: 0x34c60004  ori         $a2, $a2, 0x4
    ctx->pc = 0x8cc714u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4);
    // 0x8cc718: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x8CC718u;
    {
        const bool branch_taken_0x8cc718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC718u;
        // 0x8cc71c: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc718) {
            ctx->pc = 0x8CC660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc660;
        }
    }
    ctx->pc = 0x8CC720u;
label_8cc720:
    // 0x8cc720: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x8cc720u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8cc724: 0x34c60080  ori         $a2, $a2, 0x80
    ctx->pc = 0x8cc724u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)128);
    // 0x8cc728: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x8CC728u;
    {
        const bool branch_taken_0x8cc728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC728u;
        // 0x8cc72c: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc728) {
            ctx->pc = 0x8CC660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc660;
        }
    }
    ctx->pc = 0x8CC730u;
label_8cc730:
    // 0x8cc730: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x8cc730u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8cc734: 0x34c60008  ori         $a2, $a2, 0x8
    ctx->pc = 0x8cc734u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8);
    // 0x8cc738: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x8CC738u;
    {
        const bool branch_taken_0x8cc738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC738u;
        // 0x8cc73c: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc738) {
            ctx->pc = 0x8CC660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc660;
        }
    }
    ctx->pc = 0x8CC740u;
label_8cc740:
    // 0x8cc740: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x8cc740u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8cc744: 0x34c68000  ori         $a2, $a2, 0x8000
    ctx->pc = 0x8cc744u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32768);
    // 0x8cc748: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x8CC748u;
    {
        const bool branch_taken_0x8cc748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC748u;
        // 0x8cc74c: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc748) {
            ctx->pc = 0x8CC660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc660;
        }
    }
    ctx->pc = 0x8CC750u;
label_8cc750:
    // 0x8cc750: 0x3e00008  jr          $ra
    ctx->pc = 0x8CC750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CC750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CC758u;
    // 0x8cc758: 0x0  nop
    ctx->pc = 0x8cc758u;
    // NOP
    // 0x8cc75c: 0x0  nop
    ctx->pc = 0x8cc75cu;
    // NOP
    ctx->pc = 0x8cc760u;
}
