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

// Function: sub_00263210
// Address: 0x263210 - 0x263640
void sub_00263210_0x263210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263210_0x263210");
#endif

    switch (ctx->pc) {
        case 0x263238u: goto label_263238;
        case 0x263274u: goto label_263274;
        case 0x2632b4u: goto label_2632b4;
        case 0x2632bcu: goto label_2632bc;
        case 0x2632c8u: goto label_2632c8;
        case 0x2632fcu: goto label_2632fc;
        case 0x263304u: goto label_263304;
        case 0x26330cu: goto label_26330c;
        case 0x263318u: goto label_263318;
        case 0x26334cu: goto label_26334c;
        case 0x263354u: goto label_263354;
        case 0x26335cu: goto label_26335c;
        case 0x263368u: goto label_263368;
        case 0x26339cu: goto label_26339c;
        case 0x2633a4u: goto label_2633a4;
        case 0x2633acu: goto label_2633ac;
        case 0x2633b8u: goto label_2633b8;
        case 0x2633ecu: goto label_2633ec;
        case 0x2633f4u: goto label_2633f4;
        case 0x2633fcu: goto label_2633fc;
        case 0x263408u: goto label_263408;
        case 0x26343cu: goto label_26343c;
        case 0x263444u: goto label_263444;
        case 0x26344cu: goto label_26344c;
        case 0x26348cu: goto label_26348c;
        case 0x263494u: goto label_263494;
        case 0x2634a0u: goto label_2634a0;
        case 0x2634d4u: goto label_2634d4;
        case 0x2634dcu: goto label_2634dc;
        case 0x2634e4u: goto label_2634e4;
        case 0x2634f0u: goto label_2634f0;
        case 0x263524u: goto label_263524;
        case 0x26352cu: goto label_26352c;
        case 0x263534u: goto label_263534;
        case 0x263540u: goto label_263540;
        case 0x263574u: goto label_263574;
        case 0x26357cu: goto label_26357c;
        case 0x263584u: goto label_263584;
        case 0x263590u: goto label_263590;
        case 0x2635c4u: goto label_2635c4;
        case 0x2635ccu: goto label_2635cc;
        case 0x2635d4u: goto label_2635d4;
        case 0x2635e0u: goto label_2635e0;
        case 0x263614u: goto label_263614;
        case 0x26361cu: goto label_26361c;
        default: break;
    }

    ctx->pc = 0x263210u;

    // 0x263210: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x263210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x263214: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x263214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x263218: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x263218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x26321c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x26321cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x263220: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x263220u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263224: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x263224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x263228: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x263228u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26322c: 0x326403ff  andi        $a0, $s3, 0x3FF
    ctx->pc = 0x26322cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1023);
    // 0x263230: 0xc0b940c  jal         func_2E5030
    ctx->pc = 0x263230u;
    SET_GPR_U32(ctx, 31, 0x263238u);
    ctx->pc = 0x263234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263230u;
    // 0x263234: 0x7fb00020  sq          $s0, 0x20($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5030u, 0x263230u, 0x263238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263238u;
label_263238:
    // 0x263238: 0x131e42  srl         $v1, $s3, 25
    ctx->pc = 0x263238u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 25));
    // 0x26323c: 0x3064000f  andi        $a0, $v1, 0xF
    ctx->pc = 0x26323cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x263240: 0x2483fff6  addiu       $v1, $a0, -0xA
    ctx->pc = 0x263240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967286));
    // 0x263244: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x263244u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x263248: 0x54200006  bnel        $at, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x263248u;
    {
        const bool branch_taken_0x263248 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x263248) {
            ctx->pc = 0x26324Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263248u;
            // 0x26324c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263264u;
            goto label_263264;
        }
    }
    ctx->pc = 0x263250u;
    // 0x263250: 0x2483fff4  addiu       $v1, $a0, -0xC
    ctx->pc = 0x263250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    // 0x263254: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x263254u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x263258: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x263258u;
    {
        const bool branch_taken_0x263258 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x263258) {
            ctx->pc = 0x263264u;
            goto label_263264;
        }
    }
    ctx->pc = 0x263260u;
    // 0x263260: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x263260u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_263264:
    // 0x263264: 0x52400077  beql        $s2, $zero, . + 4 + (0x77 << 2)
    ctx->pc = 0x263264u;
    {
        const bool branch_taken_0x263264 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x263264) {
            ctx->pc = 0x263268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263264u;
            // 0x263268: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263444u;
            goto label_263444;
        }
    }
    ctx->pc = 0x26326Cu;
    // 0x26326c: 0xc0bbf98  jal         func_2EFE60
    ctx->pc = 0x26326Cu;
    SET_GPR_U32(ctx, 31, 0x263274u);
    ctx->pc = 0x263270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26326Cu;
    // 0x263270: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EFE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EFE60u, 0x26326Cu, 0x263274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263274u;
label_263274:
    // 0x263274: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x263274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x263278: 0x1223005e  beq         $s1, $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x263278u;
    {
        const bool branch_taken_0x263278 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x26327Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263278u;
        // 0x26327c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263278) {
            ctx->pc = 0x2633F4u;
            goto label_2633f4;
        }
    }
    ctx->pc = 0x263280u;
    // 0x263280: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x263280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x263284: 0x52230047  beql        $s1, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x263284u;
    {
        const bool branch_taken_0x263284 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x263284) {
            ctx->pc = 0x263288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263284u;
            // 0x263288: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2633A4u;
            goto label_2633a4;
        }
    }
    ctx->pc = 0x26328Cu;
    // 0x26328c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x26328cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x263290: 0x52230030  beql        $s1, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x263290u;
    {
        const bool branch_taken_0x263290 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x263290) {
            ctx->pc = 0x263294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263290u;
            // 0x263294: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263354u;
            goto label_263354;
        }
    }
    ctx->pc = 0x263298u;
    // 0x263298: 0x5220001a  beql        $s1, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x263298u;
    {
        const bool branch_taken_0x263298 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x263298) {
            ctx->pc = 0x26329Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263298u;
            // 0x26329c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263304u;
            goto label_263304;
        }
    }
    ctx->pc = 0x2632A0u;
    // 0x2632a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2632a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2632a4: 0x52230003  beql        $s1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2632A4u;
    {
        const bool branch_taken_0x2632a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x2632a4) {
            ctx->pc = 0x2632A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2632A4u;
            // 0x2632a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2632B4u;
            goto label_2632b4;
        }
    }
    ctx->pc = 0x2632ACu;
    // 0x2632ac: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x2632ACu;
    {
        const bool branch_taken_0x2632ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2632ac) {
            ctx->pc = 0x26343Cu;
            goto label_26343c;
        }
    }
    ctx->pc = 0x2632B4u;
label_2632b4:
    // 0x2632b4: 0xc0b941c  jal         func_2E5070
    ctx->pc = 0x2632B4u;
    SET_GPR_U32(ctx, 31, 0x2632BCu);
    ctx->pc = 0x2E5070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5070u, 0x2632B4u, 0x2632BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2632BCu;
label_2632bc:
    // 0x2632bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2632bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2632c0: 0xc0bbc08  jal         func_2EF020
    ctx->pc = 0x2632C0u;
    SET_GPR_U32(ctx, 31, 0x2632C8u);
    ctx->pc = 0x2632C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2632C0u;
    // 0x2632c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF020u, 0x2632C0u, 0x2632C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2632C8u;
label_2632c8:
    // 0x2632c8: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x2632c8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2632cc: 0x131a82  srl         $v1, $s3, 10
    ctx->pc = 0x2632ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 10));
    // 0x2632d0: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x2632d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x2632d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2632d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2632d8: 0xffab0008  sd          $t3, 0x8($sp)
    ctx->pc = 0x2632d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 11));
    // 0x2632dc: 0x3065001f  andi        $a1, $v1, 0x1F
    ctx->pc = 0x2632dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2632e0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2632e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2632e4: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x2632e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2632e8: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2632e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2632ec: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2632ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2632f0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2632f0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2632f4: 0xc091c44  jal         func_247110
    ctx->pc = 0x2632F4u;
    SET_GPR_U32(ctx, 31, 0x2632FCu);
    ctx->pc = 0x2632F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2632F4u;
    // 0x2632f8: 0xffa00010  sd          $zero, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247110u, 0x2632F4u, 0x2632FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2632FCu;
label_2632fc:
    // 0x2632fc: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x2632FCu;
    {
        const bool branch_taken_0x2632fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2632fc) {
            ctx->pc = 0x26343Cu;
            goto label_26343c;
        }
    }
    ctx->pc = 0x263304u;
label_263304:
    // 0x263304: 0xc0b941c  jal         func_2E5070
    ctx->pc = 0x263304u;
    SET_GPR_U32(ctx, 31, 0x26330Cu);
    ctx->pc = 0x2E5070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5070u, 0x263304u, 0x26330Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26330Cu;
label_26330c:
    // 0x26330c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x26330cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263310: 0xc0bbc08  jal         func_2EF020
    ctx->pc = 0x263310u;
    SET_GPR_U32(ctx, 31, 0x263318u);
    ctx->pc = 0x263314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263310u;
    // 0x263314: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF020u, 0x263310u, 0x263318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263318u;
label_263318:
    // 0x263318: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x263318u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26331c: 0x131a82  srl         $v1, $s3, 10
    ctx->pc = 0x26331cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 10));
    // 0x263320: 0xffaa0000  sd          $t2, 0x0($sp)
    ctx->pc = 0x263320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 10));
    // 0x263324: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x263324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263328: 0xffaa0008  sd          $t2, 0x8($sp)
    ctx->pc = 0x263328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 10));
    // 0x26332c: 0x3065001f  andi        $a1, $v1, 0x1F
    ctx->pc = 0x26332cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x263330: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x263330u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263334: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x263334u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263338: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x263338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x26333c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x26333cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263340: 0xffaa0010  sd          $t2, 0x10($sp)
    ctx->pc = 0x263340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 10));
    // 0x263344: 0xc091c44  jal         func_247110
    ctx->pc = 0x263344u;
    SET_GPR_U32(ctx, 31, 0x26334Cu);
    ctx->pc = 0x263348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263344u;
    // 0x263348: 0x140582d  daddu       $t3, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247110u, 0x263344u, 0x26334Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26334Cu;
label_26334c:
    // 0x26334c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x26334Cu;
    {
        const bool branch_taken_0x26334c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26334c) {
            ctx->pc = 0x26343Cu;
            goto label_26343c;
        }
    }
    ctx->pc = 0x263354u;
label_263354:
    // 0x263354: 0xc0b941c  jal         func_2E5070
    ctx->pc = 0x263354u;
    SET_GPR_U32(ctx, 31, 0x26335Cu);
    ctx->pc = 0x2E5070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5070u, 0x263354u, 0x26335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26335Cu;
label_26335c:
    // 0x26335c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x26335cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263360: 0xc0bbc08  jal         func_2EF020
    ctx->pc = 0x263360u;
    SET_GPR_U32(ctx, 31, 0x263368u);
    ctx->pc = 0x263364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263360u;
    // 0x263364: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF020u, 0x263360u, 0x263368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263368u;
label_263368:
    // 0x263368: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x263368u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26336c: 0x131a82  srl         $v1, $s3, 10
    ctx->pc = 0x26336cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 10));
    // 0x263370: 0xffaa0000  sd          $t2, 0x0($sp)
    ctx->pc = 0x263370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 10));
    // 0x263374: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x263374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263378: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x263378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x26337c: 0x3065001f  andi        $a1, $v1, 0x1F
    ctx->pc = 0x26337cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x263380: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x263380u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263384: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x263384u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263388: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x263388u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x26338c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x26338cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263390: 0xffaa0010  sd          $t2, 0x10($sp)
    ctx->pc = 0x263390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 10));
    // 0x263394: 0xc091c44  jal         func_247110
    ctx->pc = 0x263394u;
    SET_GPR_U32(ctx, 31, 0x26339Cu);
    ctx->pc = 0x263398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263394u;
    // 0x263398: 0x140582d  daddu       $t3, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247110u, 0x263394u, 0x26339Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26339Cu;
label_26339c:
    // 0x26339c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x26339Cu;
    {
        const bool branch_taken_0x26339c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26339c) {
            ctx->pc = 0x26343Cu;
            goto label_26343c;
        }
    }
    ctx->pc = 0x2633A4u;
label_2633a4:
    // 0x2633a4: 0xc0b941c  jal         func_2E5070
    ctx->pc = 0x2633A4u;
    SET_GPR_U32(ctx, 31, 0x2633ACu);
    ctx->pc = 0x2E5070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5070u, 0x2633A4u, 0x2633ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2633ACu;
label_2633ac:
    // 0x2633ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2633acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2633b0: 0xc0bbc08  jal         func_2EF020
    ctx->pc = 0x2633B0u;
    SET_GPR_U32(ctx, 31, 0x2633B8u);
    ctx->pc = 0x2633B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2633B0u;
    // 0x2633b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF020u, 0x2633B0u, 0x2633B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2633B8u;
label_2633b8:
    // 0x2633b8: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x2633b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2633bc: 0x131a82  srl         $v1, $s3, 10
    ctx->pc = 0x2633bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 10));
    // 0x2633c0: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x2633c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x2633c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2633c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2633c8: 0xffab0008  sd          $t3, 0x8($sp)
    ctx->pc = 0x2633c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 11));
    // 0x2633cc: 0x3065001f  andi        $a1, $v1, 0x1F
    ctx->pc = 0x2633ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2633d0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2633d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2633d4: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x2633d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2633d8: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x2633d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2633dc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2633dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2633e0: 0xffab0010  sd          $t3, 0x10($sp)
    ctx->pc = 0x2633e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 11));
    // 0x2633e4: 0xc091c44  jal         func_247110
    ctx->pc = 0x2633E4u;
    SET_GPR_U32(ctx, 31, 0x2633ECu);
    ctx->pc = 0x2633E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2633E4u;
    // 0x2633e8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247110u, 0x2633E4u, 0x2633ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2633ECu;
label_2633ec:
    // 0x2633ec: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2633ECu;
    {
        const bool branch_taken_0x2633ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2633ec) {
            ctx->pc = 0x26343Cu;
            goto label_26343c;
        }
    }
    ctx->pc = 0x2633F4u;
label_2633f4:
    // 0x2633f4: 0xc0b94ec  jal         func_2E53B0
    ctx->pc = 0x2633F4u;
    SET_GPR_U32(ctx, 31, 0x2633FCu);
    ctx->pc = 0x2633F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2633F4u;
    // 0x2633f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E53B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E53B0u, 0x2633F4u, 0x2633FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2633FCu;
label_2633fc:
    // 0x2633fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2633fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263400: 0xc0bbc08  jal         func_2EF020
    ctx->pc = 0x263400u;
    SET_GPR_U32(ctx, 31, 0x263408u);
    ctx->pc = 0x263404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263400u;
    // 0x263404: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF020u, 0x263400u, 0x263408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263408u;
label_263408:
    // 0x263408: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x263408u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26340c: 0x131a82  srl         $v1, $s3, 10
    ctx->pc = 0x26340cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 10));
    // 0x263410: 0xffaa0000  sd          $t2, 0x0($sp)
    ctx->pc = 0x263410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 10));
    // 0x263414: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x263414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263418: 0xffaa0008  sd          $t2, 0x8($sp)
    ctx->pc = 0x263418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 10));
    // 0x26341c: 0x3065001f  andi        $a1, $v1, 0x1F
    ctx->pc = 0x26341cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x263420: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x263420u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263424: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x263424u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263428: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x263428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x26342c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x26342cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263430: 0x140582d  daddu       $t3, $t2, $zero
    ctx->pc = 0x263430u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263434: 0xc091c44  jal         func_247110
    ctx->pc = 0x263434u;
    SET_GPR_U32(ctx, 31, 0x26343Cu);
    ctx->pc = 0x263438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263434u;
    // 0x263438: 0xffa00010  sd          $zero, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247110u, 0x263434u, 0x26343Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26343Cu;
label_26343c:
    // 0x26343c: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x26343Cu;
    {
        const bool branch_taken_0x26343c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26343Cu;
        // 0x263440: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26343c) {
            ctx->pc = 0x26361Cu;
            goto label_26361c;
        }
    }
    ctx->pc = 0x263444u;
label_263444:
    // 0x263444: 0xc0bbf98  jal         func_2EFE60
    ctx->pc = 0x263444u;
    SET_GPR_U32(ctx, 31, 0x26344Cu);
    ctx->pc = 0x2EFE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EFE60u, 0x263444u, 0x26344Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26344Cu;
label_26344c:
    // 0x26344c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x26344cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x263450: 0x1223005e  beq         $s1, $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x263450u;
    {
        const bool branch_taken_0x263450 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x263454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263450u;
        // 0x263454: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263450) {
            ctx->pc = 0x2635CCu;
            goto label_2635cc;
        }
    }
    ctx->pc = 0x263458u;
    // 0x263458: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x263458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x26345c: 0x52230047  beql        $s1, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x26345Cu;
    {
        const bool branch_taken_0x26345c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x26345c) {
            ctx->pc = 0x263460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26345Cu;
            // 0x263460: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26357Cu;
            goto label_26357c;
        }
    }
    ctx->pc = 0x263464u;
    // 0x263464: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x263464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x263468: 0x52230030  beql        $s1, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x263468u;
    {
        const bool branch_taken_0x263468 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x263468) {
            ctx->pc = 0x26346Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263468u;
            // 0x26346c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26352Cu;
            goto label_26352c;
        }
    }
    ctx->pc = 0x263470u;
    // 0x263470: 0x5220001a  beql        $s1, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x263470u;
    {
        const bool branch_taken_0x263470 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x263470) {
            ctx->pc = 0x263474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263470u;
            // 0x263474: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2634DCu;
            goto label_2634dc;
        }
    }
    ctx->pc = 0x263478u;
    // 0x263478: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x263478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26347c: 0x52230003  beql        $s1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26347Cu;
    {
        const bool branch_taken_0x26347c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x26347c) {
            ctx->pc = 0x263480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26347Cu;
            // 0x263480: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26348Cu;
            goto label_26348c;
        }
    }
    ctx->pc = 0x263484u;
    // 0x263484: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x263484u;
    {
        const bool branch_taken_0x263484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x263484) {
            ctx->pc = 0x26343Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26343c;
        }
    }
    ctx->pc = 0x26348Cu;
label_26348c:
    // 0x26348c: 0xc0b941c  jal         func_2E5070
    ctx->pc = 0x26348Cu;
    SET_GPR_U32(ctx, 31, 0x263494u);
    ctx->pc = 0x2E5070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5070u, 0x26348Cu, 0x263494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263494u;
label_263494:
    // 0x263494: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x263494u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263498: 0xc0bbc08  jal         func_2EF020
    ctx->pc = 0x263498u;
    SET_GPR_U32(ctx, 31, 0x2634A0u);
    ctx->pc = 0x26349Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263498u;
    // 0x26349c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF020u, 0x263498u, 0x2634A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2634A0u;
label_2634a0:
    // 0x2634a0: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x2634a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2634a4: 0x131a82  srl         $v1, $s3, 10
    ctx->pc = 0x2634a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 10));
    // 0x2634a8: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x2634a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x2634ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2634acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2634b0: 0xffab0008  sd          $t3, 0x8($sp)
    ctx->pc = 0x2634b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 11));
    // 0x2634b4: 0x3065001f  andi        $a1, $v1, 0x1F
    ctx->pc = 0x2634b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2634b8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2634b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2634bc: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2634bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2634c0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2634c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2634c4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2634c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2634c8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2634c8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2634cc: 0xc091c44  jal         func_247110
    ctx->pc = 0x2634CCu;
    SET_GPR_U32(ctx, 31, 0x2634D4u);
    ctx->pc = 0x2634D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2634CCu;
    // 0x2634d0: 0xffa00010  sd          $zero, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247110u, 0x2634CCu, 0x2634D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2634D4u;
label_2634d4:
    // 0x2634d4: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x2634D4u;
    {
        const bool branch_taken_0x2634d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2634d4) {
            ctx->pc = 0x26343Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26343c;
        }
    }
    ctx->pc = 0x2634DCu;
label_2634dc:
    // 0x2634dc: 0xc0b941c  jal         func_2E5070
    ctx->pc = 0x2634DCu;
    SET_GPR_U32(ctx, 31, 0x2634E4u);
    ctx->pc = 0x2E5070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5070u, 0x2634DCu, 0x2634E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2634E4u;
label_2634e4:
    // 0x2634e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2634e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2634e8: 0xc0bbc08  jal         func_2EF020
    ctx->pc = 0x2634E8u;
    SET_GPR_U32(ctx, 31, 0x2634F0u);
    ctx->pc = 0x2634ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2634E8u;
    // 0x2634ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF020u, 0x2634E8u, 0x2634F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2634F0u;
label_2634f0:
    // 0x2634f0: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2634f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2634f4: 0x131a82  srl         $v1, $s3, 10
    ctx->pc = 0x2634f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 10));
    // 0x2634f8: 0xffaa0000  sd          $t2, 0x0($sp)
    ctx->pc = 0x2634f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 10));
    // 0x2634fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2634fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263500: 0xffaa0008  sd          $t2, 0x8($sp)
    ctx->pc = 0x263500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 10));
    // 0x263504: 0x3065001f  andi        $a1, $v1, 0x1F
    ctx->pc = 0x263504u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x263508: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x263508u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26350c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x26350cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x263510: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x263510u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263514: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x263514u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263518: 0xffaa0010  sd          $t2, 0x10($sp)
    ctx->pc = 0x263518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 10));
    // 0x26351c: 0xc091c44  jal         func_247110
    ctx->pc = 0x26351Cu;
    SET_GPR_U32(ctx, 31, 0x263524u);
    ctx->pc = 0x263520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26351Cu;
    // 0x263520: 0x140582d  daddu       $t3, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247110u, 0x26351Cu, 0x263524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263524u;
label_263524:
    // 0x263524: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x263524u;
    {
        const bool branch_taken_0x263524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x263524) {
            ctx->pc = 0x26343Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26343c;
        }
    }
    ctx->pc = 0x26352Cu;
label_26352c:
    // 0x26352c: 0xc0b941c  jal         func_2E5070
    ctx->pc = 0x26352Cu;
    SET_GPR_U32(ctx, 31, 0x263534u);
    ctx->pc = 0x2E5070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5070u, 0x26352Cu, 0x263534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263534u;
label_263534:
    // 0x263534: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x263534u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263538: 0xc0bbc08  jal         func_2EF020
    ctx->pc = 0x263538u;
    SET_GPR_U32(ctx, 31, 0x263540u);
    ctx->pc = 0x26353Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263538u;
    // 0x26353c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF020u, 0x263538u, 0x263540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263540u;
label_263540:
    // 0x263540: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x263540u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x263544: 0x131a82  srl         $v1, $s3, 10
    ctx->pc = 0x263544u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 10));
    // 0x263548: 0xffaa0000  sd          $t2, 0x0($sp)
    ctx->pc = 0x263548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 10));
    // 0x26354c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26354cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263550: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x263550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x263554: 0x3065001f  andi        $a1, $v1, 0x1F
    ctx->pc = 0x263554u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x263558: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x263558u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26355c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x26355cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x263560: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x263560u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263564: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x263564u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263568: 0xffaa0010  sd          $t2, 0x10($sp)
    ctx->pc = 0x263568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 10));
    // 0x26356c: 0xc091c44  jal         func_247110
    ctx->pc = 0x26356Cu;
    SET_GPR_U32(ctx, 31, 0x263574u);
    ctx->pc = 0x263570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26356Cu;
    // 0x263570: 0x140582d  daddu       $t3, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247110u, 0x26356Cu, 0x263574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263574u;
label_263574:
    // 0x263574: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x263574u;
    {
        const bool branch_taken_0x263574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x263574) {
            ctx->pc = 0x26343Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26343c;
        }
    }
    ctx->pc = 0x26357Cu;
label_26357c:
    // 0x26357c: 0xc0b941c  jal         func_2E5070
    ctx->pc = 0x26357Cu;
    SET_GPR_U32(ctx, 31, 0x263584u);
    ctx->pc = 0x2E5070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5070u, 0x26357Cu, 0x263584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263584u;
label_263584:
    // 0x263584: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x263584u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263588: 0xc0bbc08  jal         func_2EF020
    ctx->pc = 0x263588u;
    SET_GPR_U32(ctx, 31, 0x263590u);
    ctx->pc = 0x26358Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263588u;
    // 0x26358c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF020u, 0x263588u, 0x263590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263590u;
label_263590:
    // 0x263590: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x263590u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x263594: 0x131a82  srl         $v1, $s3, 10
    ctx->pc = 0x263594u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 10));
    // 0x263598: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x263598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x26359c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26359cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2635a0: 0xffab0008  sd          $t3, 0x8($sp)
    ctx->pc = 0x2635a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 11));
    // 0x2635a4: 0x3065001f  andi        $a1, $v1, 0x1F
    ctx->pc = 0x2635a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2635a8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2635a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2635ac: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x2635acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2635b0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2635b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2635b4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2635b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2635b8: 0xffab0010  sd          $t3, 0x10($sp)
    ctx->pc = 0x2635b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 11));
    // 0x2635bc: 0xc091c44  jal         func_247110
    ctx->pc = 0x2635BCu;
    SET_GPR_U32(ctx, 31, 0x2635C4u);
    ctx->pc = 0x2635C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2635BCu;
    // 0x2635c0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247110u, 0x2635BCu, 0x2635C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2635C4u;
label_2635c4:
    // 0x2635c4: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x2635C4u;
    {
        const bool branch_taken_0x2635c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2635c4) {
            ctx->pc = 0x26343Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26343c;
        }
    }
    ctx->pc = 0x2635CCu;
label_2635cc:
    // 0x2635cc: 0xc0b94ec  jal         func_2E53B0
    ctx->pc = 0x2635CCu;
    SET_GPR_U32(ctx, 31, 0x2635D4u);
    ctx->pc = 0x2635D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2635CCu;
    // 0x2635d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E53B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E53B0u, 0x2635CCu, 0x2635D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2635D4u;
label_2635d4:
    // 0x2635d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2635d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2635d8: 0xc0bbc08  jal         func_2EF020
    ctx->pc = 0x2635D8u;
    SET_GPR_U32(ctx, 31, 0x2635E0u);
    ctx->pc = 0x2635DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2635D8u;
    // 0x2635dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF020u, 0x2635D8u, 0x2635E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2635E0u;
label_2635e0:
    // 0x2635e0: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2635e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2635e4: 0x131a82  srl         $v1, $s3, 10
    ctx->pc = 0x2635e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 10));
    // 0x2635e8: 0xffaa0000  sd          $t2, 0x0($sp)
    ctx->pc = 0x2635e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 10));
    // 0x2635ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2635ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2635f0: 0xffaa0008  sd          $t2, 0x8($sp)
    ctx->pc = 0x2635f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 10));
    // 0x2635f4: 0x3065001f  andi        $a1, $v1, 0x1F
    ctx->pc = 0x2635f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2635f8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2635f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2635fc: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x2635fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x263600: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x263600u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263604: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x263604u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263608: 0x140582d  daddu       $t3, $t2, $zero
    ctx->pc = 0x263608u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26360c: 0xc091c44  jal         func_247110
    ctx->pc = 0x26360Cu;
    SET_GPR_U32(ctx, 31, 0x263614u);
    ctx->pc = 0x263610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26360Cu;
    // 0x263610: 0xffa00010  sd          $zero, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247110u, 0x26360Cu, 0x263614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263614u;
label_263614:
    // 0x263614: 0x1000ff89  b           . + 4 + (-0x77 << 2)
    ctx->pc = 0x263614u;
    {
        const bool branch_taken_0x263614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x263614) {
            ctx->pc = 0x26343Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26343c;
        }
    }
    ctx->pc = 0x26361Cu;
label_26361c:
    // 0x26361c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x26361cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x263620: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x263620u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x263624: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x263624u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x263628: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x263628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26362c: 0x3e00008  jr          $ra
    ctx->pc = 0x26362Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26362Cu;
        // 0x263630: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26362Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263634u;
    // 0x263634: 0x0  nop
    ctx->pc = 0x263634u;
    // NOP
    // 0x263638: 0x0  nop
    ctx->pc = 0x263638u;
    // NOP
    // 0x26363c: 0x0  nop
    ctx->pc = 0x26363cu;
    // NOP
    ctx->pc = 0x263640u;
}
