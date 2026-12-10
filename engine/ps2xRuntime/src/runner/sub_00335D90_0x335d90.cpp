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

// Function: sub_00335D90
// Address: 0x335d90 - 0x3364b0
void sub_00335D90_0x335d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00335D90_0x335d90");
#endif

    switch (ctx->pc) {
        case 0x335dd4u: goto label_335dd4;
        case 0x335ddcu: goto label_335ddc;
        case 0x335decu: goto label_335dec;
        case 0x335e44u: goto label_335e44;
        case 0x335e50u: goto label_335e50;
        case 0x335e58u: goto label_335e58;
        case 0x335e64u: goto label_335e64;
        case 0x335e70u: goto label_335e70;
        case 0x335e7cu: goto label_335e7c;
        case 0x335e94u: goto label_335e94;
        case 0x335e9cu: goto label_335e9c;
        case 0x335ea8u: goto label_335ea8;
        case 0x335ee0u: goto label_335ee0;
        case 0x335eecu: goto label_335eec;
        case 0x335f0cu: goto label_335f0c;
        case 0x335f18u: goto label_335f18;
        case 0x335f60u: goto label_335f60;
        case 0x335f78u: goto label_335f78;
        case 0x335f80u: goto label_335f80;
        case 0x335f90u: goto label_335f90;
        case 0x335f98u: goto label_335f98;
        case 0x335fa8u: goto label_335fa8;
        case 0x335fb0u: goto label_335fb0;
        case 0x335fc0u: goto label_335fc0;
        case 0x335fd8u: goto label_335fd8;
        case 0x335ff0u: goto label_335ff0;
        case 0x335ff8u: goto label_335ff8;
        case 0x336040u: goto label_336040;
        case 0x336058u: goto label_336058;
        case 0x336070u: goto label_336070;
        case 0x336088u: goto label_336088;
        case 0x336090u: goto label_336090;
        case 0x3360a8u: goto label_3360a8;
        case 0x3360c0u: goto label_3360c0;
        case 0x3360d8u: goto label_3360d8;
        case 0x3360e0u: goto label_3360e0;
        case 0x3360f0u: goto label_3360f0;
        case 0x3360f8u: goto label_3360f8;
        case 0x336150u: goto label_336150;
        case 0x336168u: goto label_336168;
        case 0x3361dcu: goto label_3361dc;
        case 0x3361e4u: goto label_3361e4;
        case 0x336228u: goto label_336228;
        case 0x336240u: goto label_336240;
        case 0x336270u: goto label_336270;
        case 0x336278u: goto label_336278;
        case 0x336288u: goto label_336288;
        case 0x336290u: goto label_336290;
        case 0x3362a0u: goto label_3362a0;
        case 0x3362a8u: goto label_3362a8;
        case 0x3362c0u: goto label_3362c0;
        case 0x3362c8u: goto label_3362c8;
        case 0x3362d8u: goto label_3362d8;
        case 0x3362e0u: goto label_3362e0;
        case 0x3362f8u: goto label_3362f8;
        case 0x336300u: goto label_336300;
        case 0x336310u: goto label_336310;
        case 0x336318u: goto label_336318;
        case 0x336330u: goto label_336330;
        case 0x336338u: goto label_336338;
        case 0x336348u: goto label_336348;
        case 0x336350u: goto label_336350;
        case 0x336358u: goto label_336358;
        case 0x336360u: goto label_336360;
        case 0x33636cu: goto label_33636c;
        case 0x336378u: goto label_336378;
        case 0x336384u: goto label_336384;
        case 0x336390u: goto label_336390;
        case 0x33639cu: goto label_33639c;
        case 0x3363a8u: goto label_3363a8;
        case 0x3363b4u: goto label_3363b4;
        case 0x3363c0u: goto label_3363c0;
        case 0x3363ccu: goto label_3363cc;
        case 0x3363d8u: goto label_3363d8;
        case 0x3363e8u: goto label_3363e8;
        case 0x3363f4u: goto label_3363f4;
        case 0x336404u: goto label_336404;
        case 0x336414u: goto label_336414;
        case 0x336424u: goto label_336424;
        case 0x336434u: goto label_336434;
        case 0x336444u: goto label_336444;
        case 0x336454u: goto label_336454;
        case 0x336464u: goto label_336464;
        case 0x336474u: goto label_336474;
        case 0x336484u: goto label_336484;
        default: break;
    }

    ctx->pc = 0x335d90u;

    // 0x335d90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x335d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x335d94: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x335d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x335d98: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x335d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x335d9c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x335d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x335da0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x335da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x335da4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x335da4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335da8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x335da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x335dac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x335dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x335db0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x335db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x335db4: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x335db4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x335db8: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x335db8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x335dbc: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x335dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x335dc0: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x335dc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x335dc4: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x335dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x335dc8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x335dc8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x335dcc: 0xc0acfe4  jal         func_2B3F90
    ctx->pc = 0x335DCCu;
    SET_GPR_U32(ctx, 31, 0x335DD4u);
    ctx->pc = 0x335DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335DCCu;
    // 0x335dd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3F90u, 0x335DCCu, 0x335DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335DD4u;
label_335dd4:
    // 0x335dd4: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x335DD4u;
    SET_GPR_U32(ctx, 31, 0x335DDCu);
    ctx->pc = 0x335DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335DD4u;
    // 0x335dd8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x335DD4u, 0x335DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335DDCu;
label_335ddc:
    // 0x335ddc: 0x92840003  lbu         $a0, 0x3($s4)
    ctx->pc = 0x335ddcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x335de0: 0x92850005  lbu         $a1, 0x5($s4)
    ctx->pc = 0x335de0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x335de4: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x335DE4u;
    SET_GPR_U32(ctx, 31, 0x335DECu);
    ctx->pc = 0x335DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335DE4u;
    // 0x335de8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x335DE4u, 0x335DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335DECu;
label_335dec:
    // 0x335dec: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x335decu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x335df0: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x335df0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
    // 0x335df4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x335df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x335df8: 0x12620157  beq         $s3, $v0, . + 4 + (0x157 << 2)
    ctx->pc = 0x335DF8u;
    {
        const bool branch_taken_0x335df8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x335DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335DF8u;
        // 0x335dfc: 0xae800010  sw          $zero, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335df8) {
            ctx->pc = 0x336358u;
            goto label_336358;
        }
    }
    ctx->pc = 0x335E00u;
    // 0x335e00: 0x12220155  beq         $s1, $v0, . + 4 + (0x155 << 2)
    ctx->pc = 0x335E00u;
    {
        const bool branch_taken_0x335e00 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x335e00) {
            ctx->pc = 0x336358u;
            goto label_336358;
        }
    }
    ctx->pc = 0x335E08u;
    // 0x335e08: 0x8f82a1c8  lw          $v0, -0x5E38($gp)
    ctx->pc = 0x335e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943176)));
    // 0x335e0c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x335e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x335e10: 0x5444019c  bnel        $v0, $a0, . + 4 + (0x19C << 2)
    ctx->pc = 0x335E10u;
    {
        const bool branch_taken_0x335e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x335e10) {
            ctx->pc = 0x335E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335E10u;
            // 0x335e14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x336484u;
            goto label_336484;
        }
    }
    ctx->pc = 0x335E18u;
    // 0x335e18: 0x92820007  lbu         $v0, 0x7($s4)
    ctx->pc = 0x335e18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x335e1c: 0x2c41000d  sltiu       $at, $v0, 0xD
    ctx->pc = 0x335e1cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x335e20: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x335E20u;
    {
        const bool branch_taken_0x335e20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x335e20) {
            ctx->pc = 0x335E7Cu;
            goto label_335e7c;
        }
    }
    ctx->pc = 0x335E28u;
    // 0x335e28: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x335e28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x335e2c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x335e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x335e30: 0x24636cc0  addiu       $v1, $v1, 0x6CC0
    ctx->pc = 0x335e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27840));
    // 0x335e34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x335e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x335e38: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x335e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x335e3c: 0x400008  jr          $v0
    ctx->pc = 0x335E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x335E44u: goto label_335e44;
            case 0x335E50u: goto label_335e50;
            case 0x335E58u: goto label_335e58;
            case 0x335E64u: goto label_335e64;
            case 0x335E70u: goto label_335e70;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x335E3Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x335E44u;
label_335e44:
    // 0x335e44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x335e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x335e48: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x335E48u;
    {
        const bool branch_taken_0x335e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335E48u;
        // 0x335e4c: 0xae820008  sw          $v0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335e48) {
            ctx->pc = 0x335E80u;
            goto label_335e80;
        }
    }
    ctx->pc = 0x335E50u;
label_335e50:
    // 0x335e50: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x335E50u;
    {
        const bool branch_taken_0x335e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335E50u;
        // 0x335e54: 0xae840008  sw          $a0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335e50) {
            ctx->pc = 0x335E80u;
            goto label_335e80;
        }
    }
    ctx->pc = 0x335E58u;
label_335e58:
    // 0x335e58: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x335e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x335e5c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x335E5Cu;
    {
        const bool branch_taken_0x335e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335E5Cu;
        // 0x335e60: 0xae820008  sw          $v0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335e5c) {
            ctx->pc = 0x335E80u;
            goto label_335e80;
        }
    }
    ctx->pc = 0x335E64u;
label_335e64:
    // 0x335e64: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x335e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x335e68: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x335E68u;
    {
        const bool branch_taken_0x335e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335E68u;
        // 0x335e6c: 0xae820008  sw          $v0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335e68) {
            ctx->pc = 0x335E80u;
            goto label_335e80;
        }
    }
    ctx->pc = 0x335E70u;
label_335e70:
    // 0x335e70: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x335e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x335e74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x335E74u;
    {
        const bool branch_taken_0x335e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335E74u;
        // 0x335e78: 0xae820008  sw          $v0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335e74) {
            ctx->pc = 0x335E80u;
            goto label_335e80;
        }
    }
    ctx->pc = 0x335E7Cu;
label_335e7c:
    // 0x335e7c: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x335e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
label_335e80:
    // 0x335e80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x335e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335e84: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x335e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x335e88: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x335e88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335e8c: 0xc0ac0d8  jal         func_2B0360
    ctx->pc = 0x335E8Cu;
    SET_GPR_U32(ctx, 31, 0x335E94u);
    ctx->pc = 0x335E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335E8Cu;
    // 0x335e90: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0360u, 0x335E8Cu, 0x335E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335E94u;
label_335e94:
    // 0x335e94: 0x54400132  bnel        $v0, $zero, . + 4 + (0x132 << 2)
    ctx->pc = 0x335E94u;
    {
        const bool branch_taken_0x335e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x335e94) {
            ctx->pc = 0x335E98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335E94u;
            // 0x335e98: 0x8e820010  lw          $v0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x336360u;
            goto label_336360;
        }
    }
    ctx->pc = 0x335E9Cu;
label_335e9c:
    // 0x335e9c: 0x92850007  lbu         $a1, 0x7($s4)
    ctx->pc = 0x335e9cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x335ea0: 0xc0bc908  jal         func_2F2420
    ctx->pc = 0x335EA0u;
    SET_GPR_U32(ctx, 31, 0x335EA8u);
    ctx->pc = 0x335EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335EA0u;
    // 0x335ea4: 0x27a4007f  addiu       $a0, $sp, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2420u, 0x335EA0u, 0x335EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335EA8u;
label_335ea8:
    // 0x335ea8: 0x93a3007f  lbu         $v1, 0x7F($sp)
    ctx->pc = 0x335ea8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
    // 0x335eac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x335eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x335eb0: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x335EB0u;
    {
        const bool branch_taken_0x335eb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x335eb0) {
            ctx->pc = 0x335EECu;
            goto label_335eec;
        }
    }
    ctx->pc = 0x335EB8u;
    // 0x335eb8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x335eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x335ebc: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x335EBCu;
    {
        const bool branch_taken_0x335ebc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x335ebc) {
            ctx->pc = 0x335EE0u;
            goto label_335ee0;
        }
    }
    ctx->pc = 0x335EC4u;
    // 0x335ec4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x335ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x335ec8: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x335EC8u;
    {
        const bool branch_taken_0x335ec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x335ec8) {
            ctx->pc = 0x335ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335EC8u;
            // 0x335ecc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x335EF8u;
            goto label_335ef8;
        }
    }
    ctx->pc = 0x335ED0u;
    // 0x335ed0: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x335ED0u;
    {
        const bool branch_taken_0x335ed0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x335ed0) {
            ctx->pc = 0x335ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335ED0u;
            // 0x335ed4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x335EF8u;
            goto label_335ef8;
        }
    }
    ctx->pc = 0x335ED8u;
    // 0x335ed8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x335ED8u;
    {
        const bool branch_taken_0x335ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335ED8u;
        // 0x335edc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335ed8) {
            ctx->pc = 0x335EF8u;
            goto label_335ef8;
        }
    }
    ctx->pc = 0x335EE0u;
label_335ee0:
    // 0x335ee0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x335ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x335ee4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x335EE4u;
    {
        const bool branch_taken_0x335ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335EE4u;
        // 0x335ee8: 0x905515d0  lbu         $s5, 0x15D0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335ee4) {
            ctx->pc = 0x335EF8u;
            goto label_335ef8;
        }
    }
    ctx->pc = 0x335EECu;
label_335eec:
    // 0x335eec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x335eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x335ef0: 0x904215d0  lbu         $v0, 0x15D0($v0)
    ctx->pc = 0x335ef0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715D0u));
    // 0x335ef4: 0x2a842  srl         $s5, $v0, 1
    ctx->pc = 0x335ef4u;
    SET_GPR_S32(ctx, 21, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_335ef8:
    // 0x335ef8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x335ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335efc: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x335efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x335f00: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x335f00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335f04: 0xc0ac0d8  jal         func_2B0360
    ctx->pc = 0x335F04u;
    SET_GPR_U32(ctx, 31, 0x335F0Cu);
    ctx->pc = 0x335F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335F04u;
    // 0x335f08: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0360u, 0x335F04u, 0x335F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335F0Cu;
label_335f0c:
    // 0x335f0c: 0x55102b  sltu        $v0, $v0, $s5
    ctx->pc = 0x335f0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x335f10: 0x54400116  bnel        $v0, $zero, . + 4 + (0x116 << 2)
    ctx->pc = 0x335F10u;
    {
        const bool branch_taken_0x335f10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x335f10) {
            ctx->pc = 0x335F14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335F10u;
            // 0x335f14: 0x8e820010  lw          $v0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33636Cu;
            goto label_33636c;
        }
    }
    ctx->pc = 0x335F18u;
label_335f18:
    // 0x335f18: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x335f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x335f1c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x335f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x335f20: 0x1062008b  beq         $v1, $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x335F20u;
    {
        const bool branch_taken_0x335f20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x335f20) {
            ctx->pc = 0x336150u;
            goto label_336150;
        }
    }
    ctx->pc = 0x335F28u;
    // 0x335f28: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x335f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x335f2c: 0x10620064  beq         $v1, $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x335F2Cu;
    {
        const bool branch_taken_0x335f2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x335f2c) {
            ctx->pc = 0x3360C0u;
            goto label_3360c0;
        }
    }
    ctx->pc = 0x335F34u;
    // 0x335f34: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x335f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x335f38: 0x1062004d  beq         $v1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x335F38u;
    {
        const bool branch_taken_0x335f38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x335f38) {
            ctx->pc = 0x336070u;
            goto label_336070;
        }
    }
    ctx->pc = 0x335F40u;
    // 0x335f40: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x335f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x335f44: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x335F44u;
    {
        const bool branch_taken_0x335f44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x335f44) {
            ctx->pc = 0x335FD8u;
            goto label_335fd8;
        }
    }
    ctx->pc = 0x335F4Cu;
    // 0x335f4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x335f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x335f50: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x335F50u;
    {
        const bool branch_taken_0x335f50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x335f50) {
            ctx->pc = 0x335F60u;
            goto label_335f60;
        }
    }
    ctx->pc = 0x335F58u;
    // 0x335f58: 0x100000bf  b           . + 4 + (0xBF << 2)
    ctx->pc = 0x335F58u;
    {
        const bool branch_taken_0x335f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x335f58) {
            ctx->pc = 0x336258u;
            goto label_336258;
        }
    }
    ctx->pc = 0x335F60u;
label_335f60:
    // 0x335f60: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x335f60u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x335f64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x335f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335f68: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x335f68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335f6c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x335f6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335f70: 0xc3087c8  jal         func_C21F20
    ctx->pc = 0x335F70u;
    SET_GPR_U32(ctx, 31, 0x335F78u);
    ctx->pc = 0x335F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335F70u;
    // 0x335f74: 0x24e728d0  addiu       $a3, $a3, 0x28D0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10448));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC21F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC21F20u, 0x335F70u, 0x335F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335F78u;
label_335f78:
    // 0x335f78: 0x544000ff  bnel        $v0, $zero, . + 4 + (0xFF << 2)
    ctx->pc = 0x335F78u;
    {
        const bool branch_taken_0x335f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x335f78) {
            ctx->pc = 0x335F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335F78u;
            // 0x335f7c: 0x8e820010  lw          $v0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x336378u;
            goto label_336378;
        }
    }
    ctx->pc = 0x335F80u;
label_335f80:
    // 0x335f80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x335f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335f84: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x335f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335f88: 0xc308b20  jal         func_C22C80
    ctx->pc = 0x335F88u;
    SET_GPR_U32(ctx, 31, 0x335F90u);
    ctx->pc = 0x335F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335F88u;
    // 0x335f8c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC22C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC22C80u, 0x335F88u, 0x335F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335F90u;
label_335f90:
    // 0x335f90: 0x544000fc  bnel        $v0, $zero, . + 4 + (0xFC << 2)
    ctx->pc = 0x335F90u;
    {
        const bool branch_taken_0x335f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x335f90) {
            ctx->pc = 0x335F94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335F90u;
            // 0x335f94: 0x8e820010  lw          $v0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x336384u;
            goto label_336384;
        }
    }
    ctx->pc = 0x335F98u;
label_335f98:
    // 0x335f98: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x335f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335f9c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x335f9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335fa0: 0xc308ac4  jal         func_C22B10
    ctx->pc = 0x335FA0u;
    SET_GPR_U32(ctx, 31, 0x335FA8u);
    ctx->pc = 0x335FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335FA0u;
    // 0x335fa4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC22B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC22B10u, 0x335FA0u, 0x335FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335FA8u;
label_335fa8:
    // 0x335fa8: 0x544000f9  bnel        $v0, $zero, . + 4 + (0xF9 << 2)
    ctx->pc = 0x335FA8u;
    {
        const bool branch_taken_0x335fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x335fa8) {
            ctx->pc = 0x335FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335FA8u;
            // 0x335fac: 0x8e820010  lw          $v0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x336390u;
            goto label_336390;
        }
    }
    ctx->pc = 0x335FB0u;
label_335fb0:
    // 0x335fb0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x335fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335fb4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x335fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335fb8: 0xc308a50  jal         func_C22940
    ctx->pc = 0x335FB8u;
    SET_GPR_U32(ctx, 31, 0x335FC0u);
    ctx->pc = 0x335FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335FB8u;
    // 0x335fbc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC22940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC22940u, 0x335FB8u, 0x335FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335FC0u;
label_335fc0:
    // 0x335fc0: 0x104000a5  beqz        $v0, . + 4 + (0xA5 << 2)
    ctx->pc = 0x335FC0u;
    {
        const bool branch_taken_0x335fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x335fc0) {
            ctx->pc = 0x336258u;
            goto label_336258;
        }
    }
    ctx->pc = 0x335FC8u;
    // 0x335fc8: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x335fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x335fcc: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x335fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x335fd0: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x335FD0u;
    {
        const bool branch_taken_0x335fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335FD0u;
        // 0x335fd4: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335fd0) {
            ctx->pc = 0x336258u;
            goto label_336258;
        }
    }
    ctx->pc = 0x335FD8u;
label_335fd8:
    // 0x335fd8: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x335fd8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x335fdc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x335fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335fe0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x335fe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335fe4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x335fe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335fe8: 0xc3089b4  jal         func_C226D0
    ctx->pc = 0x335FE8u;
    SET_GPR_U32(ctx, 31, 0x335FF0u);
    ctx->pc = 0x335FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335FE8u;
    // 0x335fec: 0x24e72a10  addiu       $a3, $a3, 0x2A10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10768));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC226D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC226D0u, 0x335FE8u, 0x335FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335FF0u;
label_335ff0:
    // 0x335ff0: 0x544000ea  bnel        $v0, $zero, . + 4 + (0xEA << 2)
    ctx->pc = 0x335FF0u;
    {
        const bool branch_taken_0x335ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x335ff0) {
            ctx->pc = 0x335FF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335FF0u;
            // 0x335ff4: 0x8e820010  lw          $v0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33639Cu;
            goto label_33639c;
        }
    }
    ctx->pc = 0x335FF8u;
label_335ff8:
    // 0x335ff8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x335ff8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x335ffc: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x335ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x336000: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x336000u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x336004: 0x92850003  lbu         $a1, 0x3($s4)
    ctx->pc = 0x336004u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x336008: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x336008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33600c: 0x8c445cf0  lw          $a0, 0x5CF0($v0)
    ctx->pc = 0x33600cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 23792)));
    // 0x336010: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x336010u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x336014: 0x51980  sll         $v1, $a1, 6
    ctx->pc = 0x336014u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x336018: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x336018u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x33601c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x33601cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x336020: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x336020u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x336024: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x336024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x336028: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x336028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33602c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33602cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x336030: 0x84420038  lh          $v0, 0x38($v0)
    ctx->pc = 0x336030u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x336034: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x336034u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x336038: 0x502000db  beql        $at, $zero, . + 4 + (0xDB << 2)
    ctx->pc = 0x336038u;
    {
        const bool branch_taken_0x336038 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x336038) {
            ctx->pc = 0x33603Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x336038u;
            // 0x33603c: 0x8e820010  lw          $v0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3363A8u;
            goto label_3363a8;
        }
    }
    ctx->pc = 0x336040u;
label_336040:
    // 0x336040: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x336040u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x336044: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336048: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x336048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33604c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x33604cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336050: 0xc308948  jal         func_C22520
    ctx->pc = 0x336050u;
    SET_GPR_U32(ctx, 31, 0x336058u);
    ctx->pc = 0x336054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336050u;
    // 0x336054: 0x24e729b0  addiu       $a3, $a3, 0x29B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10672));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC22520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC22520u, 0x336050u, 0x336058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336058u;
label_336058:
    // 0x336058: 0x1040007f  beqz        $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x336058u;
    {
        const bool branch_taken_0x336058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x336058) {
            ctx->pc = 0x336258u;
            goto label_336258;
        }
    }
    ctx->pc = 0x336060u;
    // 0x336060: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x336060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x336064: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x336064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x336068: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x336068u;
    {
        const bool branch_taken_0x336068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33606Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336068u;
        // 0x33606c: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336068) {
            ctx->pc = 0x336258u;
            goto label_336258;
        }
    }
    ctx->pc = 0x336070u;
label_336070:
    // 0x336070: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x336070u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x336074: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336078: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x336078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33607c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x33607cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336080: 0xc3089b4  jal         func_C226D0
    ctx->pc = 0x336080u;
    SET_GPR_U32(ctx, 31, 0x336088u);
    ctx->pc = 0x336084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336080u;
    // 0x336084: 0x24e72a10  addiu       $a3, $a3, 0x2A10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10768));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC226D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC226D0u, 0x336080u, 0x336088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336088u;
label_336088:
    // 0x336088: 0x544000ca  bnel        $v0, $zero, . + 4 + (0xCA << 2)
    ctx->pc = 0x336088u;
    {
        const bool branch_taken_0x336088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x336088) {
            ctx->pc = 0x33608Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x336088u;
            // 0x33608c: 0x8e820010  lw          $v0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3363B4u;
            goto label_3363b4;
        }
    }
    ctx->pc = 0x336090u;
label_336090:
    // 0x336090: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x336090u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x336094: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336098: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x336098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33609c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x33609cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3360a0: 0xc308948  jal         func_C22520
    ctx->pc = 0x3360A0u;
    SET_GPR_U32(ctx, 31, 0x3360A8u);
    ctx->pc = 0x3360A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3360A0u;
    // 0x3360a4: 0x24e729b0  addiu       $a3, $a3, 0x29B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10672));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC22520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC22520u, 0x3360A0u, 0x3360A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3360A8u;
label_3360a8:
    // 0x3360a8: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x3360A8u;
    {
        const bool branch_taken_0x3360a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3360a8) {
            ctx->pc = 0x336258u;
            goto label_336258;
        }
    }
    ctx->pc = 0x3360B0u;
    // 0x3360b0: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x3360b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x3360b4: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x3360b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x3360b8: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x3360B8u;
    {
        const bool branch_taken_0x3360b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3360BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3360B8u;
        // 0x3360bc: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3360b8) {
            ctx->pc = 0x336258u;
            goto label_336258;
        }
    }
    ctx->pc = 0x3360C0u;
label_3360c0:
    // 0x3360c0: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x3360c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x3360c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3360c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3360c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3360c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3360cc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3360ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3360d0: 0xc309498  jal         func_C25260
    ctx->pc = 0x3360D0u;
    SET_GPR_U32(ctx, 31, 0x3360D8u);
    ctx->pc = 0x3360D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3360D0u;
    // 0x3360d4: 0x24e72d00  addiu       $a3, $a3, 0x2D00 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11520));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC25260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC25260u, 0x3360D0u, 0x3360D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3360D8u;
label_3360d8:
    // 0x3360d8: 0x504000b9  beql        $v0, $zero, . + 4 + (0xB9 << 2)
    ctx->pc = 0x3360D8u;
    {
        const bool branch_taken_0x3360d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3360d8) {
            ctx->pc = 0x3360DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3360D8u;
            // 0x3360dc: 0x8e820010  lw          $v0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3363C0u;
            goto label_3363c0;
        }
    }
    ctx->pc = 0x3360E0u;
label_3360e0:
    // 0x3360e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3360e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3360e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3360e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3360e8: 0xc309180  jal         func_C24600
    ctx->pc = 0x3360E8u;
    SET_GPR_U32(ctx, 31, 0x3360F0u);
    ctx->pc = 0x3360ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3360E8u;
    // 0x3360ec: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC24600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC24600u, 0x3360E8u, 0x3360F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3360F0u;
label_3360f0:
    // 0x3360f0: 0x504000b6  beql        $v0, $zero, . + 4 + (0xB6 << 2)
    ctx->pc = 0x3360F0u;
    {
        const bool branch_taken_0x3360f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3360f0) {
            ctx->pc = 0x3360F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3360F0u;
            // 0x3360f4: 0x8e820010  lw          $v0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3363CCu;
            goto label_3363cc;
        }
    }
    ctx->pc = 0x3360F8u;
label_3360f8:
    // 0x3360f8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x3360f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x3360fc: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x3360fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x336100: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x336100u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x336104: 0x92850003  lbu         $a1, 0x3($s4)
    ctx->pc = 0x336104u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x336108: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x336108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33610c: 0x8c445cf0  lw          $a0, 0x5CF0($v0)
    ctx->pc = 0x33610cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 23792)));
    // 0x336110: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x336110u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x336114: 0x51980  sll         $v1, $a1, 6
    ctx->pc = 0x336114u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x336118: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x336118u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x33611c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x33611cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x336120: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x336120u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x336124: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x336124u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x336128: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x336128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33612c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33612cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x336130: 0x84420032  lh          $v0, 0x32($v0)
    ctx->pc = 0x336130u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x336134: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x336134u;
    {
        const bool branch_taken_0x336134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x336134) {
            ctx->pc = 0x336258u;
            goto label_336258;
        }
    }
    ctx->pc = 0x33613Cu;
    // 0x33613c: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x33613cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x336140: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x336140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x336144: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x336144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x336148: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x336148u;
    {
        const bool branch_taken_0x336148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336148u;
        // 0x33614c: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336148) {
            ctx->pc = 0x336258u;
            goto label_336258;
        }
    }
    ctx->pc = 0x336150u;
label_336150:
    // 0x336150: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x336150u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x336154: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336158: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x336158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33615c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x33615cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336160: 0xc3088c0  jal         func_C22300
    ctx->pc = 0x336160u;
    SET_GPR_U32(ctx, 31, 0x336168u);
    ctx->pc = 0x336164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336160u;
    // 0x336164: 0x24e729e0  addiu       $a3, $a3, 0x29E0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10720));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC22300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC22300u, 0x336160u, 0x336168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336168u;
label_336168:
    // 0x336168: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x336168u;
    {
        const bool branch_taken_0x336168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x336168) {
            ctx->pc = 0x3361C4u;
            goto label_3361c4;
        }
    }
    ctx->pc = 0x336170u;
    // 0x336170: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x336170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x336174: 0x92850003  lbu         $a1, 0x3($s4)
    ctx->pc = 0x336174u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x336178: 0x8c445cf0  lw          $a0, 0x5CF0($v0)
    ctx->pc = 0x336178u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x33617c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x33617cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x336180: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x336180u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x336184: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x336184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x336188: 0x51980  sll         $v1, $a1, 6
    ctx->pc = 0x336188u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x33618c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x33618cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x336190: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x336190u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x336194: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x336194u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x336198: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x336198u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x33619c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33619cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3361a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3361a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3361a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3361a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3361a8: 0x8442002c  lh          $v0, 0x2C($v0)
    ctx->pc = 0x3361a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x3361ac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3361ACu;
    {
        const bool branch_taken_0x3361ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3361ac) {
            ctx->pc = 0x3361C4u;
            goto label_3361c4;
        }
    }
    ctx->pc = 0x3361B4u;
    // 0x3361b4: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x3361b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x3361b8: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x3361b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x3361bc: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x3361bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x3361c0: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x3361c0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
label_3361c4:
    // 0x3361c4: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x3361c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x3361c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3361c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3361cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3361ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3361d0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3361d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3361d4: 0xc308848  jal         func_C22120
    ctx->pc = 0x3361D4u;
    SET_GPR_U32(ctx, 31, 0x3361DCu);
    ctx->pc = 0x3361D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3361D4u;
    // 0x3361d8: 0x24e72950  addiu       $a3, $a3, 0x2950 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10576));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC22120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC22120u, 0x3361D4u, 0x3361DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3361DCu;
label_3361dc:
    // 0x3361dc: 0x5440007e  bnel        $v0, $zero, . + 4 + (0x7E << 2)
    ctx->pc = 0x3361DCu;
    {
        const bool branch_taken_0x3361dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3361dc) {
            ctx->pc = 0x3361E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3361DCu;
            // 0x3361e0: 0x8e830010  lw          $v1, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3363D8u;
            goto label_3363d8;
        }
    }
    ctx->pc = 0x3361E4u;
label_3361e4:
    // 0x3361e4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x3361e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x3361e8: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x3361e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x3361ec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3361ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x3361f0: 0x92850003  lbu         $a1, 0x3($s4)
    ctx->pc = 0x3361f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x3361f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3361f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3361f8: 0x8c445cf0  lw          $a0, 0x5CF0($v0)
    ctx->pc = 0x3361f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 23792)));
    // 0x3361fc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x3361fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x336200: 0x51980  sll         $v1, $a1, 6
    ctx->pc = 0x336200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x336204: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x336204u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x336208: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x336208u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x33620c: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x33620cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x336210: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x336210u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x336214: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x336214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x336218: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x336218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33621c: 0x84420032  lh          $v0, 0x32($v0)
    ctx->pc = 0x33621cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x336220: 0x50400071  beql        $v0, $zero, . + 4 + (0x71 << 2)
    ctx->pc = 0x336220u;
    {
        const bool branch_taken_0x336220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x336220) {
            ctx->pc = 0x336224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x336220u;
            // 0x336224: 0x8e820010  lw          $v0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3363E8u;
            goto label_3363e8;
        }
    }
    ctx->pc = 0x336228u;
label_336228:
    // 0x336228: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x336228u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x33622c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33622cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336230: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x336230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336234: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x336234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336238: 0xc3088c0  jal         func_C22300
    ctx->pc = 0x336238u;
    SET_GPR_U32(ctx, 31, 0x336240u);
    ctx->pc = 0x33623Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336238u;
    // 0x33623c: 0x24e72840  addiu       $a3, $a3, 0x2840 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10304));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC22300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC22300u, 0x336238u, 0x336240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336240u;
label_336240:
    // 0x336240: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x336240u;
    {
        const bool branch_taken_0x336240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x336240) {
            ctx->pc = 0x336258u;
            goto label_336258;
        }
    }
    ctx->pc = 0x336248u;
    // 0x336248: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x336248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x33624c: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x33624cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x336250: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x336250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x336254: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x336254u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
label_336258:
    // 0x336258: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x336258u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x33625c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33625cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336260: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x336260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336264: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x336264u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336268: 0xc309680  jal         func_C25A00
    ctx->pc = 0x336268u;
    SET_GPR_U32(ctx, 31, 0x336270u);
    ctx->pc = 0x33626Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336268u;
    // 0x33626c: 0x24e72d40  addiu       $a3, $a3, 0x2D40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11584));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC25A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC25A00u, 0x336268u, 0x336270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336270u;
label_336270:
    // 0x336270: 0x54400060  bnel        $v0, $zero, . + 4 + (0x60 << 2)
    ctx->pc = 0x336270u;
    {
        const bool branch_taken_0x336270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x336270) {
            ctx->pc = 0x336274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x336270u;
            // 0x336274: 0x8e830010  lw          $v1, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3363F4u;
            goto label_3363f4;
        }
    }
    ctx->pc = 0x336278u;
label_336278:
    // 0x336278: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33627c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x33627cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336280: 0xc309624  jal         func_C25890
    ctx->pc = 0x336280u;
    SET_GPR_U32(ctx, 31, 0x336288u);
    ctx->pc = 0x336284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336280u;
    // 0x336284: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC25890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC25890u, 0x336280u, 0x336288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336288u;
label_336288:
    // 0x336288: 0x5440005e  bnel        $v0, $zero, . + 4 + (0x5E << 2)
    ctx->pc = 0x336288u;
    {
        const bool branch_taken_0x336288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x336288) {
            ctx->pc = 0x33628Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x336288u;
            // 0x33628c: 0x8e830010  lw          $v1, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x336404u;
            goto label_336404;
        }
    }
    ctx->pc = 0x336290u;
label_336290:
    // 0x336290: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336294: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x336294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336298: 0xc3095c8  jal         func_C25720
    ctx->pc = 0x336298u;
    SET_GPR_U32(ctx, 31, 0x3362A0u);
    ctx->pc = 0x33629Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336298u;
    // 0x33629c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC25720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC25720u, 0x336298u, 0x3362A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3362A0u;
label_3362a0:
    // 0x3362a0: 0x5440005c  bnel        $v0, $zero, . + 4 + (0x5C << 2)
    ctx->pc = 0x3362A0u;
    {
        const bool branch_taken_0x3362a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3362a0) {
            ctx->pc = 0x3362A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3362A0u;
            // 0x3362a4: 0x8e830010  lw          $v1, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x336414u;
            goto label_336414;
        }
    }
    ctx->pc = 0x3362A8u;
label_3362a8:
    // 0x3362a8: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x3362a8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x3362ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3362acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3362b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3362b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3362b4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3362b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3362b8: 0xc309498  jal         func_C25260
    ctx->pc = 0x3362B8u;
    SET_GPR_U32(ctx, 31, 0x3362C0u);
    ctx->pc = 0x3362BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3362B8u;
    // 0x3362bc: 0x24e72d00  addiu       $a3, $a3, 0x2D00 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11520));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC25260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC25260u, 0x3362B8u, 0x3362C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3362C0u;
label_3362c0:
    // 0x3362c0: 0x54400058  bnel        $v0, $zero, . + 4 + (0x58 << 2)
    ctx->pc = 0x3362C0u;
    {
        const bool branch_taken_0x3362c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3362c0) {
            ctx->pc = 0x3362C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3362C0u;
            // 0x3362c4: 0x8e830010  lw          $v1, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x336424u;
            goto label_336424;
        }
    }
    ctx->pc = 0x3362C8u;
label_3362c8:
    // 0x3362c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3362c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3362cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3362ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3362d0: 0xc309490  jal         func_C25240
    ctx->pc = 0x3362D0u;
    SET_GPR_U32(ctx, 31, 0x3362D8u);
    ctx->pc = 0x3362D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3362D0u;
    // 0x3362d4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC25240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC25240u, 0x3362D0u, 0x3362D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3362D8u;
label_3362d8:
    // 0x3362d8: 0x54400056  bnel        $v0, $zero, . + 4 + (0x56 << 2)
    ctx->pc = 0x3362D8u;
    {
        const bool branch_taken_0x3362d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3362d8) {
            ctx->pc = 0x3362DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3362D8u;
            // 0x3362dc: 0x8e830010  lw          $v1, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x336434u;
            goto label_336434;
        }
    }
    ctx->pc = 0x3362E0u;
label_3362e0:
    // 0x3362e0: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x3362e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x3362e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3362e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3362e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3362e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3362ec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3362ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3362f0: 0xc309340  jal         func_C24D00
    ctx->pc = 0x3362F0u;
    SET_GPR_U32(ctx, 31, 0x3362F8u);
    ctx->pc = 0x3362F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3362F0u;
    // 0x3362f4: 0x24e72cb0  addiu       $a3, $a3, 0x2CB0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11440));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC24D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC24D00u, 0x3362F0u, 0x3362F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3362F8u;
label_3362f8:
    // 0x3362f8: 0x54400052  bnel        $v0, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x3362F8u;
    {
        const bool branch_taken_0x3362f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3362f8) {
            ctx->pc = 0x3362FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3362F8u;
            // 0x3362fc: 0x8e830010  lw          $v1, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x336444u;
            goto label_336444;
        }
    }
    ctx->pc = 0x336300u;
label_336300:
    // 0x336300: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336304: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x336304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336308: 0xc309308  jal         func_C24C20
    ctx->pc = 0x336308u;
    SET_GPR_U32(ctx, 31, 0x336310u);
    ctx->pc = 0x33630Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336308u;
    // 0x33630c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC24C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC24C20u, 0x336308u, 0x336310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336310u;
label_336310:
    // 0x336310: 0x54400050  bnel        $v0, $zero, . + 4 + (0x50 << 2)
    ctx->pc = 0x336310u;
    {
        const bool branch_taken_0x336310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x336310) {
            ctx->pc = 0x336314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x336310u;
            // 0x336314: 0x8e830010  lw          $v1, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x336454u;
            goto label_336454;
        }
    }
    ctx->pc = 0x336318u;
label_336318:
    // 0x336318: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x336318u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x33631c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33631cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336320: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x336320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336324: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x336324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336328: 0xc309250  jal         func_C24940
    ctx->pc = 0x336328u;
    SET_GPR_U32(ctx, 31, 0x336330u);
    ctx->pc = 0x33632Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336328u;
    // 0x33632c: 0x24e72870  addiu       $a3, $a3, 0x2870 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10352));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC24940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC24940u, 0x336328u, 0x336330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336330u;
label_336330:
    // 0x336330: 0x5440004c  bnel        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x336330u;
    {
        const bool branch_taken_0x336330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x336330) {
            ctx->pc = 0x336334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x336330u;
            // 0x336334: 0x8e830010  lw          $v1, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x336464u;
            goto label_336464;
        }
    }
    ctx->pc = 0x336338u;
label_336338:
    // 0x336338: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33633c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x33633cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x336340: 0xc309180  jal         func_C24600
    ctx->pc = 0x336340u;
    SET_GPR_U32(ctx, 31, 0x336348u);
    ctx->pc = 0x336344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336340u;
    // 0x336344: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC24600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC24600u, 0x336340u, 0x336348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336348u;
label_336348:
    // 0x336348: 0x5440004a  bnel        $v0, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x336348u;
    {
        const bool branch_taken_0x336348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x336348) {
            ctx->pc = 0x33634Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x336348u;
            // 0x33634c: 0x8e830010  lw          $v1, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x336474u;
            goto label_336474;
        }
    }
    ctx->pc = 0x336350u;
label_336350:
    // 0x336350: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x336350u;
    {
        const bool branch_taken_0x336350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336350u;
        // 0x336354: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336350) {
            ctx->pc = 0x336484u;
            goto label_336484;
        }
    }
    ctx->pc = 0x336358u;
label_336358:
    // 0x336358: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x336358u;
    {
        const bool branch_taken_0x336358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33635Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336358u;
        // 0x33635c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336358) {
            ctx->pc = 0x336484u;
            goto label_336484;
        }
    }
    ctx->pc = 0x336360u;
label_336360:
    // 0x336360: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x336360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x336364: 0x1000fecd  b           . + 4 + (-0x133 << 2)
    ctx->pc = 0x336364u;
    {
        const bool branch_taken_0x336364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336364u;
        // 0x336368: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336364) {
            ctx->pc = 0x335E9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_335e9c;
        }
    }
    ctx->pc = 0x33636Cu;
label_33636c:
    // 0x33636c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x33636cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x336370: 0x1000fee9  b           . + 4 + (-0x117 << 2)
    ctx->pc = 0x336370u;
    {
        const bool branch_taken_0x336370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336370u;
        // 0x336374: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336370) {
            ctx->pc = 0x335F18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_335f18;
        }
    }
    ctx->pc = 0x336378u;
label_336378:
    // 0x336378: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x336378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x33637c: 0x1000ff00  b           . + 4 + (-0x100 << 2)
    ctx->pc = 0x33637Cu;
    {
        const bool branch_taken_0x33637c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33637Cu;
        // 0x336380: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33637c) {
            ctx->pc = 0x335F80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_335f80;
        }
    }
    ctx->pc = 0x336384u;
label_336384:
    // 0x336384: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x336384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x336388: 0x1000ff03  b           . + 4 + (-0xFD << 2)
    ctx->pc = 0x336388u;
    {
        const bool branch_taken_0x336388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336388u;
        // 0x33638c: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336388) {
            ctx->pc = 0x335F98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_335f98;
        }
    }
    ctx->pc = 0x336390u;
label_336390:
    // 0x336390: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x336390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x336394: 0x1000ff06  b           . + 4 + (-0xFA << 2)
    ctx->pc = 0x336394u;
    {
        const bool branch_taken_0x336394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336394u;
        // 0x336398: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336394) {
            ctx->pc = 0x335FB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_335fb0;
        }
    }
    ctx->pc = 0x33639Cu;
label_33639c:
    // 0x33639c: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x33639cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x3363a0: 0x1000ff15  b           . + 4 + (-0xEB << 2)
    ctx->pc = 0x3363A0u;
    {
        const bool branch_taken_0x3363a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3363A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3363A0u;
        // 0x3363a4: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3363a0) {
            ctx->pc = 0x335FF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_335ff8;
        }
    }
    ctx->pc = 0x3363A8u;
label_3363a8:
    // 0x3363a8: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x3363a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x3363ac: 0x1000ff24  b           . + 4 + (-0xDC << 2)
    ctx->pc = 0x3363ACu;
    {
        const bool branch_taken_0x3363ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3363B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3363ACu;
        // 0x3363b0: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3363ac) {
            ctx->pc = 0x336040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_336040;
        }
    }
    ctx->pc = 0x3363B4u;
label_3363b4:
    // 0x3363b4: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x3363b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x3363b8: 0x1000ff35  b           . + 4 + (-0xCB << 2)
    ctx->pc = 0x3363B8u;
    {
        const bool branch_taken_0x3363b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3363BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3363B8u;
        // 0x3363bc: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3363b8) {
            ctx->pc = 0x336090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_336090;
        }
    }
    ctx->pc = 0x3363C0u;
label_3363c0:
    // 0x3363c0: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x3363c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x3363c4: 0x1000ff46  b           . + 4 + (-0xBA << 2)
    ctx->pc = 0x3363C4u;
    {
        const bool branch_taken_0x3363c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3363C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3363C4u;
        // 0x3363c8: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3363c4) {
            ctx->pc = 0x3360E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3360e0;
        }
    }
    ctx->pc = 0x3363CCu;
label_3363cc:
    // 0x3363cc: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x3363ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x3363d0: 0x1000ff49  b           . + 4 + (-0xB7 << 2)
    ctx->pc = 0x3363D0u;
    {
        const bool branch_taken_0x3363d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3363D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3363D0u;
        // 0x3363d4: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3363d0) {
            ctx->pc = 0x3360F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3360f8;
        }
    }
    ctx->pc = 0x3363D8u;
label_3363d8:
    // 0x3363d8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x3363d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x3363dc: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x3363dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x3363e0: 0x1000ff80  b           . + 4 + (-0x80 << 2)
    ctx->pc = 0x3363E0u;
    {
        const bool branch_taken_0x3363e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3363E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3363E0u;
        // 0x3363e4: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3363e0) {
            ctx->pc = 0x3361E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3361e4;
        }
    }
    ctx->pc = 0x3363E8u;
label_3363e8:
    // 0x3363e8: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x3363e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x3363ec: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
    ctx->pc = 0x3363ECu;
    {
        const bool branch_taken_0x3363ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3363F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3363ECu;
        // 0x3363f0: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3363ec) {
            ctx->pc = 0x336228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_336228;
        }
    }
    ctx->pc = 0x3363F4u;
label_3363f4:
    // 0x3363f4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3363f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3363f8: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x3363f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x3363fc: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x3363FCu;
    {
        const bool branch_taken_0x3363fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3363FCu;
        // 0x336400: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3363fc) {
            ctx->pc = 0x336278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_336278;
        }
    }
    ctx->pc = 0x336404u;
label_336404:
    // 0x336404: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x336404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x336408: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x336408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x33640c: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x33640Cu;
    {
        const bool branch_taken_0x33640c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33640Cu;
        // 0x336410: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33640c) {
            ctx->pc = 0x336290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_336290;
        }
    }
    ctx->pc = 0x336414u;
label_336414:
    // 0x336414: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x336414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x336418: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x336418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x33641c: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x33641Cu;
    {
        const bool branch_taken_0x33641c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33641Cu;
        // 0x336420: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33641c) {
            ctx->pc = 0x3362A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3362a8;
        }
    }
    ctx->pc = 0x336424u;
label_336424:
    // 0x336424: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x336424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x336428: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x336428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x33642c: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x33642Cu;
    {
        const bool branch_taken_0x33642c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33642Cu;
        // 0x336430: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33642c) {
            ctx->pc = 0x3362C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3362c8;
        }
    }
    ctx->pc = 0x336434u;
label_336434:
    // 0x336434: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x336434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x336438: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x336438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x33643c: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x33643Cu;
    {
        const bool branch_taken_0x33643c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33643Cu;
        // 0x336440: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33643c) {
            ctx->pc = 0x3362E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3362e0;
        }
    }
    ctx->pc = 0x336444u;
label_336444:
    // 0x336444: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x336444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x336448: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x336448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x33644c: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x33644Cu;
    {
        const bool branch_taken_0x33644c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33644Cu;
        // 0x336450: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33644c) {
            ctx->pc = 0x336300u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_336300;
        }
    }
    ctx->pc = 0x336454u;
label_336454:
    // 0x336454: 0x3c020400  lui         $v0, 0x400
    ctx->pc = 0x336454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
    // 0x336458: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x336458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x33645c: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x33645Cu;
    {
        const bool branch_taken_0x33645c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33645Cu;
        // 0x336460: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33645c) {
            ctx->pc = 0x336318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_336318;
        }
    }
    ctx->pc = 0x336464u;
label_336464:
    // 0x336464: 0x3c020800  lui         $v0, 0x800
    ctx->pc = 0x336464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
    // 0x336468: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x336468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x33646c: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x33646Cu;
    {
        const bool branch_taken_0x33646c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33646Cu;
        // 0x336470: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33646c) {
            ctx->pc = 0x336338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_336338;
        }
    }
    ctx->pc = 0x336474u;
label_336474:
    // 0x336474: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x336474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x336478: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x336478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x33647c: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x33647Cu;
    {
        const bool branch_taken_0x33647c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33647Cu;
        // 0x336480: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33647c) {
            ctx->pc = 0x336350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_336350;
        }
    }
    ctx->pc = 0x336484u;
label_336484:
    // 0x336484: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x336484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x336488: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x336488u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x33648c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x33648cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x336490: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x336490u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x336494: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x336494u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x336498: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x336498u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33649c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33649cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3364a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3364A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3364A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3364A0u;
        // 0x3364a4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3364A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3364A8u;
    // 0x3364a8: 0x0  nop
    ctx->pc = 0x3364a8u;
    // NOP
    // 0x3364ac: 0x0  nop
    ctx->pc = 0x3364acu;
    // NOP
    ctx->pc = 0x3364b0u;
}
