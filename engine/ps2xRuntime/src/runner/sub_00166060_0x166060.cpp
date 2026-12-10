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

// Function: sub_00166060
// Address: 0x166060 - 0x166188
void sub_00166060_0x166060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166060_0x166060");
#endif

    switch (ctx->pc) {
        case 0x166060u: goto label_166060;
        case 0x166064u: goto label_166064;
        case 0x166068u: goto label_166068;
        case 0x16606cu: goto label_16606c;
        case 0x166070u: goto label_166070;
        case 0x166074u: goto label_166074;
        case 0x166078u: goto label_166078;
        case 0x16607cu: goto label_16607c;
        case 0x166080u: goto label_166080;
        case 0x166084u: goto label_166084;
        case 0x166088u: goto label_166088;
        case 0x16608cu: goto label_16608c;
        case 0x166090u: goto label_166090;
        case 0x166094u: goto label_166094;
        case 0x166098u: goto label_166098;
        case 0x16609cu: goto label_16609c;
        case 0x1660a0u: goto label_1660a0;
        case 0x1660a4u: goto label_1660a4;
        case 0x1660a8u: goto label_1660a8;
        case 0x1660acu: goto label_1660ac;
        case 0x1660b0u: goto label_1660b0;
        case 0x1660b4u: goto label_1660b4;
        case 0x1660b8u: goto label_1660b8;
        case 0x1660bcu: goto label_1660bc;
        case 0x1660c0u: goto label_1660c0;
        case 0x1660c4u: goto label_1660c4;
        case 0x1660c8u: goto label_1660c8;
        case 0x1660ccu: goto label_1660cc;
        case 0x1660d0u: goto label_1660d0;
        case 0x1660d4u: goto label_1660d4;
        case 0x1660d8u: goto label_1660d8;
        case 0x1660dcu: goto label_1660dc;
        case 0x1660e0u: goto label_1660e0;
        case 0x1660e4u: goto label_1660e4;
        case 0x1660e8u: goto label_1660e8;
        case 0x1660ecu: goto label_1660ec;
        case 0x1660f0u: goto label_1660f0;
        case 0x1660f4u: goto label_1660f4;
        case 0x1660f8u: goto label_1660f8;
        case 0x1660fcu: goto label_1660fc;
        case 0x166100u: goto label_166100;
        case 0x166104u: goto label_166104;
        case 0x166108u: goto label_166108;
        case 0x16610cu: goto label_16610c;
        case 0x166110u: goto label_166110;
        case 0x166114u: goto label_166114;
        case 0x166118u: goto label_166118;
        case 0x16611cu: goto label_16611c;
        case 0x166120u: goto label_166120;
        case 0x166124u: goto label_166124;
        case 0x166128u: goto label_166128;
        case 0x16612cu: goto label_16612c;
        case 0x166130u: goto label_166130;
        case 0x166134u: goto label_166134;
        case 0x166138u: goto label_166138;
        case 0x16613cu: goto label_16613c;
        case 0x166140u: goto label_166140;
        case 0x166144u: goto label_166144;
        case 0x166148u: goto label_166148;
        case 0x16614cu: goto label_16614c;
        case 0x166150u: goto label_166150;
        case 0x166154u: goto label_166154;
        case 0x166158u: goto label_166158;
        case 0x16615cu: goto label_16615c;
        case 0x166160u: goto label_166160;
        case 0x166164u: goto label_166164;
        case 0x166168u: goto label_166168;
        case 0x16616cu: goto label_16616c;
        case 0x166170u: goto label_166170;
        case 0x166174u: goto label_166174;
        case 0x166178u: goto label_166178;
        case 0x16617cu: goto label_16617c;
        case 0x166180u: goto label_166180;
        case 0x166184u: goto label_166184;
        default: break;
    }

    ctx->pc = 0x166060u;

label_166060:
    // 0x166060: 0x27bdfd70  addiu       $sp, $sp, -0x290
    ctx->pc = 0x166060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966640));
label_166064:
    // 0x166064: 0xffb10268  sd          $s1, 0x268($sp)
    ctx->pc = 0x166064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 616), GPR_U64(ctx, 17));
label_166068:
    // 0x166068: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x166068u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16606c:
    // 0x16606c: 0xffb30278  sd          $s3, 0x278($sp)
    ctx->pc = 0x16606cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 632), GPR_U64(ctx, 19));
label_166070:
    // 0x166070: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x166070u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_166074:
    // 0x166074: 0xffb40280  sd          $s4, 0x280($sp)
    ctx->pc = 0x166074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 640), GPR_U64(ctx, 20));
label_166078:
    // 0x166078: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x166078u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_16607c:
    // 0x16607c: 0xffb00260  sd          $s0, 0x260($sp)
    ctx->pc = 0x16607cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 608), GPR_U64(ctx, 16));
label_166080:
    // 0x166080: 0xffb20270  sd          $s2, 0x270($sp)
    ctx->pc = 0x166080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 18));
label_166084:
    // 0x166084: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_166088:
    if (ctx->pc == 0x166088u) {
        ctx->pc = 0x166088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166084u;
        // 0x166088: 0xffbf0288  sd          $ra, 0x288($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 648), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16608Cu;
        goto label_16608c;
    }
    ctx->pc = 0x166084u;
    {
        const bool branch_taken_0x166084 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x166088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166084u;
        // 0x166088: 0xffbf0288  sd          $ra, 0x288($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 648), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166084) {
            ctx->pc = 0x166098u;
            goto label_166098;
        }
    }
    ctx->pc = 0x16608Cu;
label_16608c:
    // 0x16608c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16608cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166090:
    // 0x166090: 0x10000032  b           . + 4 + (0x32 << 2)
label_166094:
    if (ctx->pc == 0x166094u) {
        ctx->pc = 0x166094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166090u;
        // 0x166094: 0x2484b510  addiu       $a0, $a0, -0x4AF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166098u;
        goto label_166098;
    }
    ctx->pc = 0x166090u;
    {
        const bool branch_taken_0x166090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166090u;
        // 0x166094: 0x2484b510  addiu       $a0, $a0, -0x4AF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166090) {
            ctx->pc = 0x16615Cu;
            goto label_16615c;
        }
    }
    ctx->pc = 0x166098u;
label_166098:
    // 0x166098: 0x27b20130  addiu       $s2, $sp, 0x130
    ctx->pc = 0x166098u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_16609c:
    // 0x16609c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x16609cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1660a0:
    // 0x1660a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1660a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1660a4:
    // 0x1660a4: 0xc059880  jal         func_166200
label_1660a8:
    if (ctx->pc == 0x1660A8u) {
        ctx->pc = 0x1660A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1660A4u;
        // 0x1660a8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1660ACu;
        goto label_1660ac;
    }
    ctx->pc = 0x1660A4u;
    SET_GPR_U32(ctx, 31, 0x1660ACu);
    ctx->pc = 0x1660A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1660A4u;
    // 0x1660a8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166200u, 0x1660A4u, 0x1660ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1660ACu;
label_1660ac:
    // 0x1660ac: 0x83a20130  lb          $v0, 0x130($sp)
    ctx->pc = 0x1660acu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 304)));
label_1660b0:
    // 0x1660b0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_1660b4:
    if (ctx->pc == 0x1660B4u) {
        ctx->pc = 0x1660B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1660B0u;
        // 0x1660b4: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1660B8u;
        goto label_1660b8;
    }
    ctx->pc = 0x1660B0u;
    {
        const bool branch_taken_0x1660b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1660B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1660B0u;
        // 0x1660b4: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1660b0) {
            ctx->pc = 0x1660C0u;
            goto label_1660c0;
        }
    }
    ctx->pc = 0x1660B8u;
label_1660b8:
    // 0x1660b8: 0x10000028  b           . + 4 + (0x28 << 2)
label_1660bc:
    if (ctx->pc == 0x1660BCu) {
        ctx->pc = 0x1660BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1660B8u;
        // 0x1660bc: 0x2484b510  addiu       $a0, $a0, -0x4AF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1660C0u;
        goto label_1660c0;
    }
    ctx->pc = 0x1660B8u;
    {
        const bool branch_taken_0x1660b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1660BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1660B8u;
        // 0x1660bc: 0x2484b510  addiu       $a0, $a0, -0x4AF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1660b8) {
            ctx->pc = 0x16615Cu;
            goto label_16615c;
        }
    }
    ctx->pc = 0x1660C0u;
label_1660c0:
    // 0x1660c0: 0xc059862  jal         func_166188
label_1660c4:
    if (ctx->pc == 0x1660C4u) {
        ctx->pc = 0x1660C8u;
        goto label_1660c8;
    }
    ctx->pc = 0x1660C0u;
    SET_GPR_U32(ctx, 31, 0x1660C8u);
    ctx->pc = 0x166188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166188u, 0x1660C0u, 0x1660C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1660C8u;
label_1660c8:
    // 0x1660c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1660c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1660cc:
    // 0x1660cc: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_1660d0:
    if (ctx->pc == 0x1660D0u) {
        ctx->pc = 0x1660D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1660CCu;
        // 0x1660d0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1660D4u;
        goto label_1660d4;
    }
    ctx->pc = 0x1660CCu;
    {
        const bool branch_taken_0x1660cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1660D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1660CCu;
        // 0x1660d0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1660cc) {
            ctx->pc = 0x1660E0u;
            goto label_1660e0;
        }
    }
    ctx->pc = 0x1660D4u;
label_1660d4:
    // 0x1660d4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1660d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1660d8:
    // 0x1660d8: 0x10000020  b           . + 4 + (0x20 << 2)
label_1660dc:
    if (ctx->pc == 0x1660DCu) {
        ctx->pc = 0x1660DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1660D8u;
        // 0x1660dc: 0x2484b530  addiu       $a0, $a0, -0x4AD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1660E0u;
        goto label_1660e0;
    }
    ctx->pc = 0x1660D8u;
    {
        const bool branch_taken_0x1660d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1660DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1660D8u;
        // 0x1660dc: 0x2484b530  addiu       $a0, $a0, -0x4AD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1660d8) {
            ctx->pc = 0x16615Cu;
            goto label_16615c;
        }
    }
    ctx->pc = 0x1660E0u;
label_1660e0:
    // 0x1660e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1660e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1660e4:
    // 0x1660e4: 0xc0597ee  jal         func_165FB8
label_1660e8:
    if (ctx->pc == 0x1660E8u) {
        ctx->pc = 0x1660E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1660E4u;
        // 0x1660e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1660ECu;
        goto label_1660ec;
    }
    ctx->pc = 0x1660E4u;
    SET_GPR_U32(ctx, 31, 0x1660ECu);
    ctx->pc = 0x1660E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1660E4u;
    // 0x1660e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165FB8u, 0x1660E4u, 0x1660ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1660ECu;
label_1660ec:
    // 0x1660ec: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_1660f0:
    if (ctx->pc == 0x1660F0u) {
        ctx->pc = 0x1660F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1660ECu;
        // 0x1660f0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1660F4u;
        goto label_1660f4;
    }
    ctx->pc = 0x1660ECu;
    {
        const bool branch_taken_0x1660ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1660F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1660ECu;
        // 0x1660f0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1660ec) {
            ctx->pc = 0x166108u;
            goto label_166108;
        }
    }
    ctx->pc = 0x1660F4u;
label_1660f4:
    // 0x1660f4: 0xc05987c  jal         func_1661F0
label_1660f8:
    if (ctx->pc == 0x1660F8u) {
        ctx->pc = 0x1660F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1660F4u;
        // 0x1660f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1660FCu;
        goto label_1660fc;
    }
    ctx->pc = 0x1660F4u;
    SET_GPR_U32(ctx, 31, 0x1660FCu);
    ctx->pc = 0x1660F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1660F4u;
    // 0x1660f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1661F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1661F0u, 0x1660F4u, 0x1660FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1660FCu;
label_1660fc:
    // 0x1660fc: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1660fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166100:
    // 0x166100: 0x10000016  b           . + 4 + (0x16 << 2)
label_166104:
    if (ctx->pc == 0x166104u) {
        ctx->pc = 0x166104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166100u;
        // 0x166104: 0x2484b578  addiu       $a0, $a0, -0x4A88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166108u;
        goto label_166108;
    }
    ctx->pc = 0x166100u;
    {
        const bool branch_taken_0x166100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166100u;
        // 0x166104: 0x2484b578  addiu       $a0, $a0, -0x4A88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166100) {
            ctx->pc = 0x16615Cu;
            goto label_16615c;
        }
    }
    ctx->pc = 0x166108u;
label_166108:
    // 0x166108: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x166108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_16610c:
    // 0x16610c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_166110:
    if (ctx->pc == 0x166110u) {
        ctx->pc = 0x166110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16610Cu;
        // 0x166110: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166114u;
        goto label_166114;
    }
    ctx->pc = 0x16610Cu;
    {
        const bool branch_taken_0x16610c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x166110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16610Cu;
        // 0x166110: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16610c) {
            ctx->pc = 0x166128u;
            goto label_166128;
        }
    }
    ctx->pc = 0x166114u;
label_166114:
    // 0x166114: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x166114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_166118:
    // 0x166118: 0x40f809  jalr        $v0
label_16611c:
    if (ctx->pc == 0x16611Cu) {
        ctx->pc = 0x16611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166118u;
        // 0x16611c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166120u;
        goto label_166120;
    }
    ctx->pc = 0x166118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x166120u);
        ctx->pc = 0x16611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166118u;
        // 0x16611c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166118u, 0x166120u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x166120u;
label_166120:
    // 0x166120: 0x10000007  b           . + 4 + (0x7 << 2)
label_166124:
    if (ctx->pc == 0x166124u) {
        ctx->pc = 0x166124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166120u;
        // 0x166124: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166128u;
        goto label_166128;
    }
    ctx->pc = 0x166120u;
    {
        const bool branch_taken_0x166120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166120u;
        // 0x166124: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166120) {
            ctx->pc = 0x166140u;
            goto label_166140;
        }
    }
    ctx->pc = 0x166128u;
label_166128:
    // 0x166128: 0xc05987c  jal         func_1661F0
label_16612c:
    if (ctx->pc == 0x16612Cu) {
        ctx->pc = 0x16612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166128u;
        // 0x16612c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166130u;
        goto label_166130;
    }
    ctx->pc = 0x166128u;
    SET_GPR_U32(ctx, 31, 0x166130u);
    ctx->pc = 0x16612Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166128u;
    // 0x16612c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1661F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1661F0u, 0x166128u, 0x166130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166130u;
label_166130:
    // 0x166130: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166130u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166134:
    // 0x166134: 0x10000009  b           . + 4 + (0x9 << 2)
label_166138:
    if (ctx->pc == 0x166138u) {
        ctx->pc = 0x166138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166134u;
        // 0x166138: 0x2484b598  addiu       $a0, $a0, -0x4A68 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948248));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16613Cu;
        goto label_16613c;
    }
    ctx->pc = 0x166134u;
    {
        const bool branch_taken_0x166134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166134u;
        // 0x166138: 0x2484b598  addiu       $a0, $a0, -0x4A68 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166134) {
            ctx->pc = 0x16615Cu;
            goto label_16615c;
        }
    }
    ctx->pc = 0x16613Cu;
label_16613c:
    // 0x16613c: 0x0  nop
    ctx->pc = 0x16613cu;
    // NOP
label_166140:
    // 0x166140: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x166140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_166144:
    // 0x166144: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_166148:
    if (ctx->pc == 0x166148u) {
        ctx->pc = 0x166148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166144u;
        // 0x166148: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16614Cu;
        goto label_16614c;
    }
    ctx->pc = 0x166144u;
    {
        const bool branch_taken_0x166144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x166144) {
            ctx->pc = 0x166148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166144u;
            // 0x166148: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166168u;
            goto label_166168;
        }
    }
    ctx->pc = 0x16614Cu;
label_16614c:
    // 0x16614c: 0xc05987c  jal         func_1661F0
label_166150:
    if (ctx->pc == 0x166150u) {
        ctx->pc = 0x166150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16614Cu;
        // 0x166150: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166154u;
        goto label_166154;
    }
    ctx->pc = 0x16614Cu;
    SET_GPR_U32(ctx, 31, 0x166154u);
    ctx->pc = 0x166150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16614Cu;
    // 0x166150: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1661F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1661F0u, 0x16614Cu, 0x166154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166154u;
label_166154:
    // 0x166154: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166154u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166158:
    // 0x166158: 0x2484b5b0  addiu       $a0, $a0, -0x4A50
    ctx->pc = 0x166158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948272));
label_16615c:
    // 0x16615c: 0xc05964c  jal         func_165930
label_166160:
    if (ctx->pc == 0x166160u) {
        ctx->pc = 0x166164u;
        goto label_166164;
    }
    ctx->pc = 0x16615Cu;
    SET_GPR_U32(ctx, 31, 0x166164u);
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x16615Cu, 0x166164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166164u;
label_166164:
    // 0x166164: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x166164u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_166168:
    // 0x166168: 0xdfb00260  ld          $s0, 0x260($sp)
    ctx->pc = 0x166168u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 608)));
label_16616c:
    // 0x16616c: 0xdfb10268  ld          $s1, 0x268($sp)
    ctx->pc = 0x16616cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 616)));
label_166170:
    // 0x166170: 0xdfb20270  ld          $s2, 0x270($sp)
    ctx->pc = 0x166170u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 624)));
label_166174:
    // 0x166174: 0xdfb30278  ld          $s3, 0x278($sp)
    ctx->pc = 0x166174u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 632)));
label_166178:
    // 0x166178: 0xdfb40280  ld          $s4, 0x280($sp)
    ctx->pc = 0x166178u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 640)));
label_16617c:
    // 0x16617c: 0xdfbf0288  ld          $ra, 0x288($sp)
    ctx->pc = 0x16617cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 648)));
label_166180:
    // 0x166180: 0x3e00008  jr          $ra
label_166184:
    if (ctx->pc == 0x166184u) {
        ctx->pc = 0x166184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166180u;
        // 0x166184: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166188u;
        goto label_fallthrough_0x166180;
    }
    ctx->pc = 0x166180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166180u;
        // 0x166184: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x166180:
    ctx->pc = 0x166188u;
}
