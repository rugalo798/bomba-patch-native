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

// Function: sub_00169730
// Address: 0x169730 - 0x1698c8
void sub_00169730_0x169730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169730_0x169730");
#endif

    switch (ctx->pc) {
        case 0x169788u: goto label_169788;
        case 0x1697a0u: goto label_1697a0;
        case 0x1697bcu: goto label_1697bc;
        case 0x1697f0u: goto label_1697f0;
        case 0x169808u: goto label_169808;
        case 0x169810u: goto label_169810;
        case 0x16984cu: goto label_16984c;
        case 0x169864u: goto label_169864;
        case 0x16987cu: goto label_16987c;
        default: break;
    }

    ctx->pc = 0x169730u;

    // 0x169730: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x169730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x169734: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x169734u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169738: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x169738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16973c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x16973cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169740: 0x3242003f  andi        $v0, $s2, 0x3F
    ctx->pc = 0x169740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)63);
    // 0x169744: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x169744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x169748: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x169748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16974c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x16974cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169750: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x169750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x169754: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x169754u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169758: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x169758u;
    {
        const bool branch_taken_0x169758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169758u;
        // 0x16975c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169758) {
            ctx->pc = 0x169770u;
            goto label_169770;
        }
    }
    ctx->pc = 0x169760u;
    // 0x169760: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x169760u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x169764: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x169764u;
    {
        const bool branch_taken_0x169764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169764u;
        // 0x169768: 0x2484c5b0  addiu       $a0, $a0, -0x3A50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169764) {
            ctx->pc = 0x169800u;
            goto label_169800;
        }
    }
    ctx->pc = 0x16976Cu;
    // 0x16976c: 0x0  nop
    ctx->pc = 0x16976cu;
    // NOP
label_169770:
    // 0x169770: 0x3262001f  andi        $v0, $s3, 0x1F
    ctx->pc = 0x169770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)31);
    // 0x169774: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x169774u;
    {
        const bool branch_taken_0x169774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x169778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169774u;
        // 0x169778: 0x3222003f  andi        $v0, $s1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169774) {
            ctx->pc = 0x169788u;
            goto label_169788;
        }
    }
    ctx->pc = 0x16977Cu;
    // 0x16977c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16977cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x169780: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x169780u;
    {
        const bool branch_taken_0x169780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169780u;
        // 0x169784: 0x2484c5d0  addiu       $a0, $a0, -0x3A30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169780) {
            ctx->pc = 0x169800u;
            goto label_169800;
        }
    }
    ctx->pc = 0x169788u;
label_169788:
    // 0x169788: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x169788u;
    {
        const bool branch_taken_0x169788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16978Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169788u;
        // 0x16978c: 0x2d020010  sltiu       $v0, $t0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169788) {
            ctx->pc = 0x1697A0u;
            goto label_1697a0;
        }
    }
    ctx->pc = 0x169790u;
    // 0x169790: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x169790u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x169794: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x169794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169798: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x169798u;
    {
        const bool branch_taken_0x169798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16979Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169798u;
        // 0x16979c: 0x2484c5f0  addiu       $a0, $a0, -0x3A10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169798) {
            ctx->pc = 0x1697B4u;
            goto label_1697b4;
        }
    }
    ctx->pc = 0x1697A0u;
label_1697a0:
    // 0x1697a0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1697A0u;
    {
        const bool branch_taken_0x1697a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1697A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1697A0u;
        // 0x1697a4: 0x81900  sll         $v1, $t0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1697a0) {
            ctx->pc = 0x1697C8u;
            goto label_1697c8;
        }
    }
    ctx->pc = 0x1697A8u;
    // 0x1697a8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1697a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1697ac: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x1697acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1697b0: 0x2484c608  addiu       $a0, $a0, -0x39F8
    ctx->pc = 0x1697b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952456));
label_1697b4:
    // 0x1697b4: 0xc057124  jal         func_15C490
    ctx->pc = 0x1697B4u;
    SET_GPR_U32(ctx, 31, 0x1697BCu);
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x1697B4u, 0x1697BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1697BCu;
label_1697bc:
    // 0x1697bc: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1697BCu;
    {
        const bool branch_taken_0x1697bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1697C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1697BCu;
        // 0x1697c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1697bc) {
            ctx->pc = 0x1698ACu;
            goto label_1698ac;
        }
    }
    ctx->pc = 0x1697C4u;
    // 0x1697c4: 0x0  nop
    ctx->pc = 0x1697c4u;
    // NOP
label_1697c8:
    // 0x1697c8: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x1697c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x1697cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1697ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1697d0: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1697d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1697d4: 0x26108080  addiu       $s0, $s0, -0x7F80
    ctx->pc = 0x1697d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934656));
    // 0x1697d8: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x1697d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1697dc: 0x82080000  lb          $t0, 0x0($s0)
    ctx->pc = 0x1697dcu;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1697e0: 0x15000032  bnez        $t0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1697E0u;
    {
        const bool branch_taken_0x1697e0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1697E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1697E0u;
        // 0x1697e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1697e0) {
            ctx->pc = 0x1698ACu;
            goto label_1698ac;
        }
    }
    ctx->pc = 0x1697E8u;
    // 0x1697e8: 0xc05a568  jal         func_1695A0
    ctx->pc = 0x1697E8u;
    SET_GPR_U32(ctx, 31, 0x1697F0u);
    ctx->pc = 0x1695A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1695A0u, 0x1697E8u, 0x1697F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1697F0u;
label_1697f0:
    // 0x1697f0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1697F0u;
    {
        const bool branch_taken_0x1697f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1697F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1697F0u;
        // 0x1697f4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1697f0) {
            ctx->pc = 0x169810u;
            goto label_169810;
        }
    }
    ctx->pc = 0x1697F8u;
    // 0x1697f8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1697f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1697fc: 0x2484c620  addiu       $a0, $a0, -0x39E0
    ctx->pc = 0x1697fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952480));
label_169800:
    // 0x169800: 0xc057124  jal         func_15C490
    ctx->pc = 0x169800u;
    SET_GPR_U32(ctx, 31, 0x169808u);
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x169800u, 0x169808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169808u;
label_169808:
    // 0x169808: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x169808u;
    {
        const bool branch_taken_0x169808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16980Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169808u;
        // 0x16980c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169808) {
            ctx->pc = 0x1698ACu;
            goto label_1698ac;
        }
    }
    ctx->pc = 0x169810u;
label_169810:
    // 0x169810: 0x2623ffc0  addiu       $v1, $s1, -0x40
    ctx->pc = 0x169810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967232));
    // 0x169814: 0x3c042000  lui         $a0, 0x2000
    ctx->pc = 0x169814u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
    // 0x169818: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x169818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x16981c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x16981cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169820: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x169820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x169824: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x169824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169828: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x169828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16982c: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x16982cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x169830: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x169830u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
    // 0x169834: 0xae130018  sw          $s3, 0x18($s0)
    ctx->pc = 0x169834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
    // 0x169838: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x169838u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x16983c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x16983cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x169840: 0xae12000c  sw          $s2, 0xC($s0)
    ctx->pc = 0x169840u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
    // 0x169844: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x169844u;
    SET_GPR_U32(ctx, 31, 0x16984Cu);
    ctx->pc = 0x169848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169844u;
    // 0x169848: 0xa2000001  sb          $zero, 0x1($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x169844u, 0x16984Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16984Cu;
label_16984c:
    // 0x16984c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x16984cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x169850: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x169850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x169854: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x169854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169858: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x169858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x16985c: 0xc041716  jal         func_105C58
    ctx->pc = 0x16985Cu;
    SET_GPR_U32(ctx, 31, 0x169864u);
    ctx->pc = 0x169860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16985Cu;
    // 0x169860: 0x24a5003f  addiu       $a1, $a1, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105C58u, 0x16985Cu, 0x169864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169864u;
label_169864:
    // 0x169864: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x169864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x169868: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x169868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x16986c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x16986cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169870: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x169870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x169874: 0xc041766  jal         func_105D98
    ctx->pc = 0x169874u;
    SET_GPR_U32(ctx, 31, 0x16987Cu);
    ctx->pc = 0x169878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169874u;
    // 0x169878: 0x24a5003f  addiu       $a1, $a1, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105D98u, 0x169874u, 0x16987Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16987Cu;
label_16987c:
    // 0x16987c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x16987cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x169880: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x169880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x169884: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x169884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x169888: 0x24639678  addiu       $v1, $v1, -0x6988
    ctx->pc = 0x169888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940280));
    // 0x16988c: 0x24429660  addiu       $v0, $v0, -0x69A0
    ctx->pc = 0x16988cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940256));
    // 0x169890: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x169890u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x169894: 0xa2040000  sb          $a0, 0x0($s0)
    ctx->pc = 0x169894u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x169898: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x169898u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x16989c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x16989cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x1698a0: 0xa2040002  sb          $a0, 0x2($s0)
    ctx->pc = 0x1698a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x1698a4: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x1698a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x1698a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1698a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1698ac:
    // 0x1698ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1698acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1698b0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1698b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1698b4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1698b4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1698b8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1698b8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1698bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1698bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1698c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1698C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1698C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1698C0u;
        // 0x1698c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1698C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1698C8u;
}
