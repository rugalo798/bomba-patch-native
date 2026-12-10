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

// Function: sub_002C0700
// Address: 0x2c0700 - 0x2c0cc0
void sub_002C0700_0x2c0700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C0700_0x2c0700");
#endif

    switch (ctx->pc) {
        case 0x2c0738u: goto label_2c0738;
        case 0x2c0748u: goto label_2c0748;
        case 0x2c0788u: goto label_2c0788;
        case 0x2c079cu: goto label_2c079c;
        case 0x2c07f0u: goto label_2c07f0;
        case 0x2c07f8u: goto label_2c07f8;
        case 0x2c0800u: goto label_2c0800;
        case 0x2c0808u: goto label_2c0808;
        case 0x2c0810u: goto label_2c0810;
        case 0x2c08b4u: goto label_2c08b4;
        case 0x2c08e4u: goto label_2c08e4;
        case 0x2c08f8u: goto label_2c08f8;
        case 0x2c0900u: goto label_2c0900;
        case 0x2c0958u: goto label_2c0958;
        case 0x2c096cu: goto label_2c096c;
        case 0x2c0974u: goto label_2c0974;
        case 0x2c099cu: goto label_2c099c;
        case 0x2c09a4u: goto label_2c09a4;
        case 0x2c09acu: goto label_2c09ac;
        case 0x2c09b4u: goto label_2c09b4;
        case 0x2c09bcu: goto label_2c09bc;
        case 0x2c09c4u: goto label_2c09c4;
        case 0x2c09d0u: goto label_2c09d0;
        case 0x2c09f8u: goto label_2c09f8;
        case 0x2c0a00u: goto label_2c0a00;
        case 0x2c0a08u: goto label_2c0a08;
        case 0x2c0a10u: goto label_2c0a10;
        case 0x2c0a18u: goto label_2c0a18;
        case 0x2c0a20u: goto label_2c0a20;
        case 0x2c0a30u: goto label_2c0a30;
        case 0x2c0a38u: goto label_2c0a38;
        case 0x2c0a44u: goto label_2c0a44;
        case 0x2c0a98u: goto label_2c0a98;
        case 0x2c0aa4u: goto label_2c0aa4;
        case 0x2c0ab0u: goto label_2c0ab0;
        case 0x2c0abcu: goto label_2c0abc;
        case 0x2c0accu: goto label_2c0acc;
        case 0x2c0b1cu: goto label_2c0b1c;
        case 0x2c0b20u: goto label_2c0b20;
        case 0x2c0b3cu: goto label_2c0b3c;
        case 0x2c0b44u: goto label_2c0b44;
        case 0x2c0ba0u: goto label_2c0ba0;
        case 0x2c0ba8u: goto label_2c0ba8;
        case 0x2c0bb4u: goto label_2c0bb4;
        case 0x2c0bbcu: goto label_2c0bbc;
        case 0x2c0bc8u: goto label_2c0bc8;
        case 0x2c0bd4u: goto label_2c0bd4;
        case 0x2c0be0u: goto label_2c0be0;
        case 0x2c0bf4u: goto label_2c0bf4;
        case 0x2c0c34u: goto label_2c0c34;
        case 0x2c0c3cu: goto label_2c0c3c;
        case 0x2c0c44u: goto label_2c0c44;
        case 0x2c0c4cu: goto label_2c0c4c;
        case 0x2c0c54u: goto label_2c0c54;
        case 0x2c0c6cu: goto label_2c0c6c;
        case 0x2c0c88u: goto label_2c0c88;
        case 0x2c0c90u: goto label_2c0c90;
        default: break;
    }

    ctx->pc = 0x2c0700u;

    // 0x2c0700: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2c0700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2c0704: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0708: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2c0708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2c070c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2c070cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2c0710: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2c0710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2c0714: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2c0714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2c0718: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2c0718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2c071c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c071cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c0720: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2c0720u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0724: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c0724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c0728: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c0728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c072c: 0x944415b0  lhu         $a0, 0x15B0($v0)
    ctx->pc = 0x2c072cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x2c0730: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x2C0730u;
    SET_GPR_U32(ctx, 31, 0x2C0738u);
    ctx->pc = 0x2C0734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0730u;
    // 0x2c0734: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x2C0730u, 0x2C0738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0738u;
label_2c0738:
    // 0x2c0738: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x2c0738u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2c073c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c073cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0740: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x2C0740u;
    SET_GPR_U32(ctx, 31, 0x2C0748u);
    ctx->pc = 0x2C0744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0740u;
    // 0x2c0744: 0x944415b2  lhu         $a0, 0x15B2($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5554)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x2C0740u, 0x2C0748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0748u;
label_2c0748:
    // 0x2c0748: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2c0748u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2c074c: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x2c074cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c0750: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0754: 0x905515b4  lbu         $s5, 0x15B4($v0)
    ctx->pc = 0x2c0754u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)FAST_READ8(0x5715B4u));
    // 0x2c0758: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c075c: 0x904215b7  lbu         $v0, 0x15B7($v0)
    ctx->pc = 0x2c075cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715B7u));
    // 0x2c0760: 0x10540005  beq         $v0, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C0760u;
    {
        const bool branch_taken_0x2c0760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x2c0760) {
            ctx->pc = 0x2C0778u;
            goto label_2c0778;
        }
    }
    ctx->pc = 0x2C0768u;
    // 0x2c0768: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2c0768u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c076c: 0x10540002  beq         $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C076Cu;
    {
        const bool branch_taken_0x2c076c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x2c076c) {
            ctx->pc = 0x2C0778u;
            goto label_2c0778;
        }
    }
    ctx->pc = 0x2C0774u;
    // 0x2c0774: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2c0774u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c0778:
    // 0x2c0778: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c077c: 0x904215b6  lbu         $v0, 0x15B6($v0)
    ctx->pc = 0x2c077cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715B6u));
    // 0x2c0780: 0xc0a2748  jal         func_289D20
    ctx->pc = 0x2C0780u;
    SET_GPR_U32(ctx, 31, 0x2C0788u);
    ctx->pc = 0x2C0784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0780u;
    // 0x2c0784: 0x2b02b  sltu        $s6, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x289D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289D20u, 0x2C0780u, 0x2C0788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0788u;
label_2c0788:
    // 0x2c0788: 0x2382b  sltu        $a3, $zero, $v0
    ctx->pc = 0x2c0788u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2c078c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2c078cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0790: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2c0790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0794: 0xc067a20  jal         func_19E880
    ctx->pc = 0x2C0794u;
    SET_GPR_U32(ctx, 31, 0x2C079Cu);
    ctx->pc = 0x2C0798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0794u;
    // 0x2c0798: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E880u, 0x2C0794u, 0x2C079Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C079Cu;
label_2c079c:
    // 0x2c079c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2c079cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2c07a0: 0x9043f9c0  lbu         $v1, -0x640($v0)
    ctx->pc = 0x2c07a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9C0u));
    // 0x2c07a4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2c07a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2c07a8: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2C07A8u;
    {
        const bool branch_taken_0x2c07a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C07ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C07A8u;
        // 0x2c07ac: 0x2414000c  addiu       $s4, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c07a8) {
            ctx->pc = 0x2C0810u;
            goto label_2c0810;
        }
    }
    ctx->pc = 0x2C07B0u;
    // 0x2c07b0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2c07b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c07b4: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2C07B4u;
    {
        const bool branch_taken_0x2c07b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c07b4) {
            ctx->pc = 0x2C0810u;
            goto label_2c0810;
        }
    }
    ctx->pc = 0x2C07BCu;
    // 0x2c07bc: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2c07bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2c07c0: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2C07C0u;
    {
        const bool branch_taken_0x2c07c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c07c0) {
            ctx->pc = 0x2C0808u;
            goto label_2c0808;
        }
    }
    ctx->pc = 0x2C07C8u;
    // 0x2c07c8: 0x1074000d  beq         $v1, $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x2C07C8u;
    {
        const bool branch_taken_0x2c07c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        if (branch_taken_0x2c07c8) {
            ctx->pc = 0x2C0800u;
            goto label_2c0800;
        }
    }
    ctx->pc = 0x2C07D0u;
    // 0x2c07d0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2c07d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2c07d4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C07D4u;
    {
        const bool branch_taken_0x2c07d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c07d4) {
            ctx->pc = 0x2C07F8u;
            goto label_2c07f8;
        }
    }
    ctx->pc = 0x2C07DCu;
    // 0x2c07dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c07dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c07e0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C07E0u;
    {
        const bool branch_taken_0x2c07e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c07e0) {
            ctx->pc = 0x2C07F0u;
            goto label_2c07f0;
        }
    }
    ctx->pc = 0x2C07E8u;
    // 0x2c07e8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2C07E8u;
    {
        const bool branch_taken_0x2c07e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C07ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C07E8u;
        // 0x2c07ec: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c07e8) {
            ctx->pc = 0x2C0818u;
            goto label_2c0818;
        }
    }
    ctx->pc = 0x2C07F0u;
label_2c07f0:
    // 0x2c07f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2C07F0u;
    {
        const bool branch_taken_0x2c07f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C07F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C07F0u;
        // 0x2c07f4: 0x24140005  addiu       $s4, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c07f0) {
            ctx->pc = 0x2C0814u;
            goto label_2c0814;
        }
    }
    ctx->pc = 0x2C07F8u;
label_2c07f8:
    // 0x2c07f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C07F8u;
    {
        const bool branch_taken_0x2c07f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C07FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C07F8u;
        // 0x2c07fc: 0x24140006  addiu       $s4, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c07f8) {
            ctx->pc = 0x2C0814u;
            goto label_2c0814;
        }
    }
    ctx->pc = 0x2C0800u;
label_2c0800:
    // 0x2c0800: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C0800u;
    {
        const bool branch_taken_0x2c0800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0800u;
        // 0x2c0804: 0x24140007  addiu       $s4, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0800) {
            ctx->pc = 0x2C0814u;
            goto label_2c0814;
        }
    }
    ctx->pc = 0x2C0808u;
label_2c0808:
    // 0x2c0808: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C0808u;
    {
        const bool branch_taken_0x2c0808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0808u;
        // 0x2c080c: 0x24140008  addiu       $s4, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0808) {
            ctx->pc = 0x2C0814u;
            goto label_2c0814;
        }
    }
    ctx->pc = 0x2C0810u;
label_2c0810:
    // 0x2c0810: 0x24140007  addiu       $s4, $zero, 0x7
    ctx->pc = 0x2c0810u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2c0814:
    // 0x2c0814: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2c0814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2c0818:
    // 0x2c0818: 0x16820037  bne         $s4, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x2C0818u;
    {
        const bool branch_taken_0x2c0818 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c0818) {
            ctx->pc = 0x2C08F8u;
            goto label_2c08f8;
        }
    }
    ctx->pc = 0x2C0820u;
    // 0x2c0820: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0824: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x2c0824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x2c0828: 0x944415b0  lhu         $a0, 0x15B0($v0)
    ctx->pc = 0x2c0828u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x2c082c: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C082Cu;
    {
        const bool branch_taken_0x2c082c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c082c) {
            ctx->pc = 0x2C0844u;
            goto label_2c0844;
        }
    }
    ctx->pc = 0x2C0834u;
    // 0x2c0834: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0838: 0x944215b2  lhu         $v0, 0x15B2($v0)
    ctx->pc = 0x2c0838u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x2c083c: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C083Cu;
    {
        const bool branch_taken_0x2c083c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c083c) {
            ctx->pc = 0x2C0848u;
            goto label_2c0848;
        }
    }
    ctx->pc = 0x2C0844u;
label_2c0844:
    // 0x2c0844: 0x2414000a  addiu       $s4, $zero, 0xA
    ctx->pc = 0x2c0844u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2c0848:
    // 0x2c0848: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c084c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2c084cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2c0850: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x2c0850u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x2c0854: 0x14430015  bne         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2C0854u;
    {
        const bool branch_taken_0x2c0854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c0854) {
            ctx->pc = 0x2C08ACu;
            goto label_2c08ac;
        }
    }
    ctx->pc = 0x2C085Cu;
    // 0x2c085c: 0x2482fedb  addiu       $v0, $a0, -0x125
    ctx->pc = 0x2c085cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967003));
    // 0x2c0860: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2c0860u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c0864: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C0864u;
    {
        const bool branch_taken_0x2c0864 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0864) {
            ctx->pc = 0x2C0880u;
            goto label_2c0880;
        }
    }
    ctx->pc = 0x2C086Cu;
    // 0x2c086c: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x2c086cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2c0870: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x2c0870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x2c0874: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C0874u;
    {
        const bool branch_taken_0x2c0874 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c0874) {
            ctx->pc = 0x2C0880u;
            goto label_2c0880;
        }
    }
    ctx->pc = 0x2C087Cu;
    // 0x2c087c: 0x2414000a  addiu       $s4, $zero, 0xA
    ctx->pc = 0x2c087cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2c0880:
    // 0x2c0880: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0884: 0x944215b2  lhu         $v0, 0x15B2($v0)
    ctx->pc = 0x2c0884u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x2c0888: 0x2442fedb  addiu       $v0, $v0, -0x125
    ctx->pc = 0x2c0888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967003));
    // 0x2c088c: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2c088cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c0890: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C0890u;
    {
        const bool branch_taken_0x2c0890 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0890) {
            ctx->pc = 0x2C08ACu;
            goto label_2c08ac;
        }
    }
    ctx->pc = 0x2C0898u;
    // 0x2c0898: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x2c0898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2c089c: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x2c089cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x2c08a0: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C08A0u;
    {
        const bool branch_taken_0x2c08a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c08a0) {
            ctx->pc = 0x2C08ACu;
            goto label_2c08ac;
        }
    }
    ctx->pc = 0x2C08A8u;
    // 0x2c08a8: 0x2414000a  addiu       $s4, $zero, 0xA
    ctx->pc = 0x2c08a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2c08ac:
    // 0x2c08ac: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x2C08ACu;
    SET_GPR_U32(ctx, 31, 0x2C08B4u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x2C08ACu, 0x2C08B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C08B4u;
label_2c08b4:
    // 0x2c08b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2c08b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2c08b8: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2c08b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x2c08bc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C08BCu;
    {
        const bool branch_taken_0x2c08bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c08bc) {
            ctx->pc = 0x2C08C8u;
            goto label_2c08c8;
        }
    }
    ctx->pc = 0x2C08C4u;
    // 0x2c08c4: 0x2414000b  addiu       $s4, $zero, 0xB
    ctx->pc = 0x2c08c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_2c08c8:
    // 0x2c08c8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c08c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c08cc: 0x904215b4  lbu         $v0, 0x15B4($v0)
    ctx->pc = 0x2c08ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715B4u));
    // 0x2c08d0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C08D0u;
    {
        const bool branch_taken_0x2c08d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c08d0) {
            ctx->pc = 0x2C08DCu;
            goto label_2c08dc;
        }
    }
    ctx->pc = 0x2C08D8u;
    // 0x2c08d8: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x2c08d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2c08dc:
    // 0x2c08dc: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x2C08DCu;
    SET_GPR_U32(ctx, 31, 0x2C08E4u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x2C08DCu, 0x2C08E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C08E4u;
label_2c08e4:
    // 0x2c08e4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2c08e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2c08e8: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x2c08e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2c08ec: 0x146200d7  bne         $v1, $v0, . + 4 + (0xD7 << 2)
    ctx->pc = 0x2C08ECu;
    {
        const bool branch_taken_0x2c08ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c08ec) {
            ctx->pc = 0x2C0C4Cu;
            goto label_2c0c4c;
        }
    }
    ctx->pc = 0x2C08F4u;
    // 0x2c08f4: 0x24140009  addiu       $s4, $zero, 0x9
    ctx->pc = 0x2c08f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_2c08f8:
    // 0x2c08f8: 0xc067a1c  jal         func_19E870
    ctx->pc = 0x2C08F8u;
    SET_GPR_U32(ctx, 31, 0x2C0900u);
    ctx->pc = 0x2C08FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C08F8u;
    // 0x2c08fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E870u, 0x2C08F8u, 0x2C0900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0900u;
label_2c0900:
    // 0x2c0900: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0904: 0x944515b0  lhu         $a1, 0x15B0($v0)
    ctx->pc = 0x2c0904u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x2c0908: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x2c0908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x2c090c: 0x14a20002  bne         $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C090Cu;
    {
        const bool branch_taken_0x2c090c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C0910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C090Cu;
        // 0x2c0910: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c090c) {
            ctx->pc = 0x2C0918u;
            goto label_2c0918;
        }
    }
    ctx->pc = 0x2C0914u;
    // 0x2c0914: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c0914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c0918:
    // 0x2c0918: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c091c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2c091cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2c0920: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x2c0920u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x2c0924: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2C0924u;
    {
        const bool branch_taken_0x2c0924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c0924) {
            ctx->pc = 0x2C0950u;
            goto label_2c0950;
        }
    }
    ctx->pc = 0x2C092Cu;
    // 0x2c092c: 0x24a2fedb  addiu       $v0, $a1, -0x125
    ctx->pc = 0x2c092cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967003));
    // 0x2c0930: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2c0930u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c0934: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C0934u;
    {
        const bool branch_taken_0x2c0934 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0934) {
            ctx->pc = 0x2C0950u;
            goto label_2c0950;
        }
    }
    ctx->pc = 0x2C093Cu;
    // 0x2c093c: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x2c093cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2c0940: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x2c0940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x2c0944: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C0944u;
    {
        const bool branch_taken_0x2c0944 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c0944) {
            ctx->pc = 0x2C0950u;
            goto label_2c0950;
        }
    }
    ctx->pc = 0x2C094Cu;
    // 0x2c094c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c094cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c0950:
    // 0x2c0950: 0xc0679ac  jal         func_19E6B0
    ctx->pc = 0x2C0950u;
    SET_GPR_U32(ctx, 31, 0x2C0958u);
    ctx->pc = 0x19E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E6B0u, 0x2C0950u, 0x2C0958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0958u;
label_2c0958:
    // 0x2c0958: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2c0958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2c095c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c095cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0960: 0x904515c5  lbu         $a1, 0x15C5($v0)
    ctx->pc = 0x2c0960u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5715C5u));
    // 0x2c0964: 0xc067a14  jal         func_19E850
    ctx->pc = 0x2C0964u;
    SET_GPR_U32(ctx, 31, 0x2C096Cu);
    ctx->pc = 0x2C0968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0964u;
    // 0x2c0968: 0x906415c4  lbu         $a0, 0x15C4($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5572)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E850u, 0x2C0964u, 0x2C096Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C096Cu;
label_2c096c:
    // 0x2c096c: 0xc0a1dd8  jal         func_287760
    ctx->pc = 0x2C096Cu;
    SET_GPR_U32(ctx, 31, 0x2C0974u);
    ctx->pc = 0x2C0970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C096Cu;
    // 0x2c0970: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287760u, 0x2C096Cu, 0x2C0974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0974u;
label_2c0974:
    // 0x2c0974: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x2c0974u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2c0978: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x2C0978u;
    {
        const bool branch_taken_0x2c0978 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0978) {
            ctx->pc = 0x2C09C8u;
            goto label_2c09c8;
        }
    }
    ctx->pc = 0x2C0980u;
    // 0x2c0980: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2c0980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2c0984: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2c0984u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2c0988: 0x2463b500  addiu       $v1, $v1, -0x4B00
    ctx->pc = 0x2c0988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948096));
    // 0x2c098c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c098cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c0990: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2c0990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c0994: 0x400008  jr          $v0
    ctx->pc = 0x2C0994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C099Cu: goto label_2c099c;
            case 0x2C09A4u: goto label_2c09a4;
            case 0x2C09ACu: goto label_2c09ac;
            case 0x2C09B4u: goto label_2c09b4;
            case 0x2C09BCu: goto label_2c09bc;
            case 0x2C09C4u: goto label_2c09c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0994u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C099Cu;
label_2c099c:
    // 0x2c099c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2C099Cu;
    {
        const bool branch_taken_0x2c099c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C09A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C099Cu;
        // 0x2c09a0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c099c) {
            ctx->pc = 0x2C09C8u;
            goto label_2c09c8;
        }
    }
    ctx->pc = 0x2C09A4u;
label_2c09a4:
    // 0x2c09a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2C09A4u;
    {
        const bool branch_taken_0x2c09a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C09A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C09A4u;
        // 0x2c09a8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c09a4) {
            ctx->pc = 0x2C09C8u;
            goto label_2c09c8;
        }
    }
    ctx->pc = 0x2C09ACu;
label_2c09ac:
    // 0x2c09ac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C09ACu;
    {
        const bool branch_taken_0x2c09ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C09B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C09ACu;
        // 0x2c09b0: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c09ac) {
            ctx->pc = 0x2C09C8u;
            goto label_2c09c8;
        }
    }
    ctx->pc = 0x2C09B4u;
label_2c09b4:
    // 0x2c09b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C09B4u;
    {
        const bool branch_taken_0x2c09b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C09B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C09B4u;
        // 0x2c09b8: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c09b4) {
            ctx->pc = 0x2C09C8u;
            goto label_2c09c8;
        }
    }
    ctx->pc = 0x2C09BCu;
label_2c09bc:
    // 0x2c09bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C09BCu;
    {
        const bool branch_taken_0x2c09bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C09C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C09BCu;
        // 0x2c09c0: 0x24130004  addiu       $s3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c09bc) {
            ctx->pc = 0x2C09C8u;
            goto label_2c09c8;
        }
    }
    ctx->pc = 0x2C09C4u;
label_2c09c4:
    // 0x2c09c4: 0x24130005  addiu       $s3, $zero, 0x5
    ctx->pc = 0x2c09c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2c09c8:
    // 0x2c09c8: 0xc0a1dd8  jal         func_287760
    ctx->pc = 0x2C09C8u;
    SET_GPR_U32(ctx, 31, 0x2C09D0u);
    ctx->pc = 0x2C09CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C09C8u;
    // 0x2c09cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287760u, 0x2C09C8u, 0x2C09D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C09D0u;
label_2c09d0:
    // 0x2c09d0: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x2c09d0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2c09d4: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x2C09D4u;
    {
        const bool branch_taken_0x2c09d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c09d4) {
            ctx->pc = 0x2C0A24u;
            goto label_2c0a24;
        }
    }
    ctx->pc = 0x2C09DCu;
    // 0x2c09dc: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2c09dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2c09e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2c09e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2c09e4: 0x2463b4e0  addiu       $v1, $v1, -0x4B20
    ctx->pc = 0x2c09e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948064));
    // 0x2c09e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c09e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c09ec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2c09ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c09f0: 0x400008  jr          $v0
    ctx->pc = 0x2C09F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C09F8u: goto label_2c09f8;
            case 0x2C0A00u: goto label_2c0a00;
            case 0x2C0A08u: goto label_2c0a08;
            case 0x2C0A10u: goto label_2c0a10;
            case 0x2C0A18u: goto label_2c0a18;
            case 0x2C0A20u: goto label_2c0a20;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C09F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C09F8u;
label_2c09f8:
    // 0x2c09f8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2C09F8u;
    {
        const bool branch_taken_0x2c09f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C09FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C09F8u;
        // 0x2c09fc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c09f8) {
            ctx->pc = 0x2C0A24u;
            goto label_2c0a24;
        }
    }
    ctx->pc = 0x2C0A00u;
label_2c0a00:
    // 0x2c0a00: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2C0A00u;
    {
        const bool branch_taken_0x2c0a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0A00u;
        // 0x2c0a04: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0a00) {
            ctx->pc = 0x2C0A24u;
            goto label_2c0a24;
        }
    }
    ctx->pc = 0x2C0A08u;
label_2c0a08:
    // 0x2c0a08: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C0A08u;
    {
        const bool branch_taken_0x2c0a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0A08u;
        // 0x2c0a0c: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0a08) {
            ctx->pc = 0x2C0A24u;
            goto label_2c0a24;
        }
    }
    ctx->pc = 0x2C0A10u;
label_2c0a10:
    // 0x2c0a10: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C0A10u;
    {
        const bool branch_taken_0x2c0a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0A10u;
        // 0x2c0a14: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0a10) {
            ctx->pc = 0x2C0A24u;
            goto label_2c0a24;
        }
    }
    ctx->pc = 0x2C0A18u;
label_2c0a18:
    // 0x2c0a18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C0A18u;
    {
        const bool branch_taken_0x2c0a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0A18u;
        // 0x2c0a1c: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0a18) {
            ctx->pc = 0x2C0A24u;
            goto label_2c0a24;
        }
    }
    ctx->pc = 0x2C0A20u;
label_2c0a20:
    // 0x2c0a20: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x2c0a20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2c0a24:
    // 0x2c0a24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c0a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0a28: 0xc067a04  jal         func_19E810
    ctx->pc = 0x2C0A28u;
    SET_GPR_U32(ctx, 31, 0x2C0A30u);
    ctx->pc = 0x2C0A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0A28u;
    // 0x2c0a2c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E810u, 0x2C0A28u, 0x2C0A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0A30u;
label_2c0a30:
    // 0x2c0a30: 0xc0859c4  jal         func_216710
    ctx->pc = 0x2C0A30u;
    SET_GPR_U32(ctx, 31, 0x2C0A38u);
    ctx->pc = 0x2C0A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0A30u;
    // 0x2c0a34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216710u, 0x2C0A30u, 0x2C0A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0A38u;
label_2c0a38:
    // 0x2c0a38: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x2c0a38u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2c0a3c: 0xc0859c4  jal         func_216710
    ctx->pc = 0x2C0A3Cu;
    SET_GPR_U32(ctx, 31, 0x2C0A44u);
    ctx->pc = 0x2C0A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0A3Cu;
    // 0x2c0a40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216710u, 0x2C0A3Cu, 0x2C0A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0A44u;
label_2c0a44:
    // 0x2c0a44: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2c0a44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2c0a48: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0a4c: 0x944315b0  lhu         $v1, 0x15B0($v0)
    ctx->pc = 0x2c0a4cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x2c0a50: 0x286200fc  slti        $v0, $v1, 0xFC
    ctx->pc = 0x2c0a50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x2c0a54: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C0A54u;
    {
        const bool branch_taken_0x2c0a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c0a54) {
            ctx->pc = 0x2C0A6Cu;
            goto label_2c0a6c;
        }
    }
    ctx->pc = 0x2C0A5Cu;
    // 0x2c0a5c: 0x2861010c  slti        $at, $v1, 0x10C
    ctx->pc = 0x2c0a5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x2c0a60: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C0A60u;
    {
        const bool branch_taken_0x2c0a60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0a60) {
            ctx->pc = 0x2C0A6Cu;
            goto label_2c0a6c;
        }
    }
    ctx->pc = 0x2C0A68u;
    // 0x2c0a68: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2c0a68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2c0a6c:
    // 0x2c0a6c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0a70: 0x944315b2  lhu         $v1, 0x15B2($v0)
    ctx->pc = 0x2c0a70u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x2c0a74: 0x286200fc  slti        $v0, $v1, 0xFC
    ctx->pc = 0x2c0a74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x2c0a78: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C0A78u;
    {
        const bool branch_taken_0x2c0a78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c0a78) {
            ctx->pc = 0x2C0A90u;
            goto label_2c0a90;
        }
    }
    ctx->pc = 0x2C0A80u;
    // 0x2c0a80: 0x2861010c  slti        $at, $v1, 0x10C
    ctx->pc = 0x2c0a80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x2c0a84: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C0A84u;
    {
        const bool branch_taken_0x2c0a84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0a84) {
            ctx->pc = 0x2C0A90u;
            goto label_2c0a90;
        }
    }
    ctx->pc = 0x2C0A8Cu;
    // 0x2c0a8c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2c0a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c0a90:
    // 0x2c0a90: 0xc067a0c  jal         func_19E830
    ctx->pc = 0x2C0A90u;
    SET_GPR_U32(ctx, 31, 0x2C0A98u);
    ctx->pc = 0x2C0A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0A90u;
    // 0x2c0a94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E830u, 0x2C0A90u, 0x2C0A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0A98u;
label_2c0a98:
    // 0x2c0a98: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0a9c: 0xc08b8b8  jal         func_22E2E0
    ctx->pc = 0x2C0A9Cu;
    SET_GPR_U32(ctx, 31, 0x2C0AA4u);
    ctx->pc = 0x2C0AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0A9Cu;
    // 0x2c0aa0: 0x944415b0  lhu         $a0, 0x15B0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E2E0u, 0x2C0A9Cu, 0x2C0AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0AA4u;
label_2c0aa4:
    // 0x2c0aa4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0aa8: 0xc08b8b8  jal         func_22E2E0
    ctx->pc = 0x2C0AA8u;
    SET_GPR_U32(ctx, 31, 0x2C0AB0u);
    ctx->pc = 0x2C0AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0AA8u;
    // 0x2c0aac: 0x944415b2  lhu         $a0, 0x15B2($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5554)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E2E0u, 0x2C0AA8u, 0x2C0AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0AB0u;
label_2c0ab0:
    // 0x2c0ab0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0ab4: 0xc0858c0  jal         func_216300
    ctx->pc = 0x2C0AB4u;
    SET_GPR_U32(ctx, 31, 0x2C0ABCu);
    ctx->pc = 0x2C0AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0AB4u;
    // 0x2c0ab8: 0x944415b0  lhu         $a0, 0x15B0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216300u, 0x2C0AB4u, 0x2C0ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0ABCu;
label_2c0abc:
    // 0x2c0abc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2c0abcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0ac0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0ac4: 0xc0858c0  jal         func_216300
    ctx->pc = 0x2C0AC4u;
    SET_GPR_U32(ctx, 31, 0x2C0ACCu);
    ctx->pc = 0x2C0AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0AC4u;
    // 0x2c0ac8: 0x944415b2  lhu         $a0, 0x15B2($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5554)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216300u, 0x2C0AC4u, 0x2C0ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0ACCu;
label_2c0acc:
    // 0x2c0acc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2c0accu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0ad0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0ad4: 0x944515b0  lhu         $a1, 0x15B0($v0)
    ctx->pc = 0x2c0ad4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x2c0ad8: 0x28a200fc  slti        $v0, $a1, 0xFC
    ctx->pc = 0x2c0ad8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x2c0adc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C0ADCu;
    {
        const bool branch_taken_0x2c0adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c0adc) {
            ctx->pc = 0x2C0AF4u;
            goto label_2c0af4;
        }
    }
    ctx->pc = 0x2C0AE4u;
    // 0x2c0ae4: 0x28a1010c  slti        $at, $a1, 0x10C
    ctx->pc = 0x2c0ae4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x2c0ae8: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C0AE8u;
    {
        const bool branch_taken_0x2c0ae8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0ae8) {
            ctx->pc = 0x2C0AF4u;
            goto label_2c0af4;
        }
    }
    ctx->pc = 0x2C0AF0u;
    // 0x2c0af0: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x2c0af0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c0af4:
    // 0x2c0af4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0af8: 0x944415b2  lhu         $a0, 0x15B2($v0)
    ctx->pc = 0x2c0af8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x2c0afc: 0x288200fc  slti        $v0, $a0, 0xFC
    ctx->pc = 0x2c0afcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x2c0b00: 0x1440005a  bnez        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x2C0B00u;
    {
        const bool branch_taken_0x2c0b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c0b00) {
            ctx->pc = 0x2C0C6Cu;
            goto label_2c0c6c;
        }
    }
    ctx->pc = 0x2C0B08u;
    // 0x2c0b08: 0x2881010c  slti        $at, $a0, 0x10C
    ctx->pc = 0x2c0b08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x2c0b0c: 0x10200057  beqz        $at, . + 4 + (0x57 << 2)
    ctx->pc = 0x2C0B0Cu;
    {
        const bool branch_taken_0x2c0b0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0b0c) {
            ctx->pc = 0x2C0C6Cu;
            goto label_2c0c6c;
        }
    }
    ctx->pc = 0x2C0B14u;
    // 0x2c0b14: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x2C0B14u;
    {
        const bool branch_taken_0x2c0b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0B14u;
        // 0x2c0b18: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0b14) {
            ctx->pc = 0x2C0C6Cu;
            goto label_2c0c6c;
        }
    }
    ctx->pc = 0x2C0B1Cu;
label_2c0b1c:
    // 0x2c0b1c: 0x24020126  addiu       $v0, $zero, 0x126
    ctx->pc = 0x2c0b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
label_2c0b20:
    // 0x2c0b20: 0x14a20002  bne         $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C0B20u;
    {
        const bool branch_taken_0x2c0b20 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c0b20) {
            ctx->pc = 0x2C0B2Cu;
            goto label_2c0b2c;
        }
    }
    ctx->pc = 0x2C0B28u;
    // 0x2c0b28: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x2c0b28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c0b2c:
    // 0x2c0b2c: 0x24020126  addiu       $v0, $zero, 0x126
    ctx->pc = 0x2c0b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
    // 0x2c0b30: 0x14820002  bne         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C0B30u;
    {
        const bool branch_taken_0x2c0b30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c0b30) {
            ctx->pc = 0x2C0B3Cu;
            goto label_2c0b3c;
        }
    }
    ctx->pc = 0x2C0B38u;
    // 0x2c0b38: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x2c0b38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c0b3c:
    // 0x2c0b3c: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x2C0B3Cu;
    SET_GPR_U32(ctx, 31, 0x2C0B44u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x2C0B3Cu, 0x2C0B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0B44u;
label_2c0b44:
    // 0x2c0b44: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2c0b44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2c0b48: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x2c0b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2c0b4c: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2C0B4Cu;
    {
        const bool branch_taken_0x2c0b4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0b4c) {
            ctx->pc = 0x2C0BE0u;
            goto label_2c0be0;
        }
    }
    ctx->pc = 0x2C0B54u;
    // 0x2c0b54: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x2c0b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2c0b58: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2C0B58u;
    {
        const bool branch_taken_0x2c0b58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0b58) {
            ctx->pc = 0x2C0BD4u;
            goto label_2c0bd4;
        }
    }
    ctx->pc = 0x2C0B60u;
    // 0x2c0b60: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x2c0b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2c0b64: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2C0B64u;
    {
        const bool branch_taken_0x2c0b64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0b64) {
            ctx->pc = 0x2C0BC8u;
            goto label_2c0bc8;
        }
    }
    ctx->pc = 0x2C0B6Cu;
    // 0x2c0b6c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x2c0b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2c0b70: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2C0B70u;
    {
        const bool branch_taken_0x2c0b70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0b70) {
            ctx->pc = 0x2C0BBCu;
            goto label_2c0bbc;
        }
    }
    ctx->pc = 0x2C0B78u;
    // 0x2c0b78: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x2c0b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2c0b7c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2C0B7Cu;
    {
        const bool branch_taken_0x2c0b7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0b7c) {
            ctx->pc = 0x2C0BB4u;
            goto label_2c0bb4;
        }
    }
    ctx->pc = 0x2C0B84u;
    // 0x2c0b84: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2c0b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2c0b88: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C0B88u;
    {
        const bool branch_taken_0x2c0b88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0b88) {
            ctx->pc = 0x2C0BA8u;
            goto label_2c0ba8;
        }
    }
    ctx->pc = 0x2C0B90u;
    // 0x2c0b90: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0b94: 0x944415b0  lhu         $a0, 0x15B0($v0)
    ctx->pc = 0x2c0b94u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x2c0b98: 0xc085940  jal         func_216500
    ctx->pc = 0x2C0B98u;
    SET_GPR_U32(ctx, 31, 0x2C0BA0u);
    ctx->pc = 0x216500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216500u, 0x2C0B98u, 0x2C0BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0BA0u;
label_2c0ba0:
    // 0x2c0ba0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2C0BA0u;
    {
        const bool branch_taken_0x2c0ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0BA0u;
        // 0x2c0ba4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0ba0) {
            ctx->pc = 0x2C0BE8u;
            goto label_2c0be8;
        }
    }
    ctx->pc = 0x2C0BA8u;
label_2c0ba8:
    // 0x2c0ba8: 0x3c020300  lui         $v0, 0x300
    ctx->pc = 0x2c0ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)768 << 16));
    // 0x2c0bac: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2C0BACu;
    {
        const bool branch_taken_0x2c0bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0BACu;
        // 0x2c0bb0: 0x34420003  ori         $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0bac) {
            ctx->pc = 0x2C0BE4u;
            goto label_2c0be4;
        }
    }
    ctx->pc = 0x2C0BB4u;
label_2c0bb4:
    // 0x2c0bb4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2C0BB4u;
    {
        const bool branch_taken_0x2c0bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0BB4u;
        // 0x2c0bb8: 0x3c020300  lui         $v0, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0bb4) {
            ctx->pc = 0x2C0BE4u;
            goto label_2c0be4;
        }
    }
    ctx->pc = 0x2C0BBCu;
label_2c0bbc:
    // 0x2c0bbc: 0x3c020300  lui         $v0, 0x300
    ctx->pc = 0x2c0bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)768 << 16));
    // 0x2c0bc0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2C0BC0u;
    {
        const bool branch_taken_0x2c0bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0BC0u;
        // 0x2c0bc4: 0x34420004  ori         $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0bc0) {
            ctx->pc = 0x2C0BE4u;
            goto label_2c0be4;
        }
    }
    ctx->pc = 0x2C0BC8u;
label_2c0bc8:
    // 0x2c0bc8: 0x3c020300  lui         $v0, 0x300
    ctx->pc = 0x2c0bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)768 << 16));
    // 0x2c0bcc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C0BCCu;
    {
        const bool branch_taken_0x2c0bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0BCCu;
        // 0x2c0bd0: 0x34420002  ori         $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0bcc) {
            ctx->pc = 0x2C0BE4u;
            goto label_2c0be4;
        }
    }
    ctx->pc = 0x2C0BD4u;
label_2c0bd4:
    // 0x2c0bd4: 0x3c020300  lui         $v0, 0x300
    ctx->pc = 0x2c0bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)768 << 16));
    // 0x2c0bd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C0BD8u;
    {
        const bool branch_taken_0x2c0bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0BD8u;
        // 0x2c0bdc: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0bd8) {
            ctx->pc = 0x2C0BE4u;
            goto label_2c0be4;
        }
    }
    ctx->pc = 0x2C0BE0u;
label_2c0be0:
    // 0x2c0be0: 0x3c020300  lui         $v0, 0x300
    ctx->pc = 0x2c0be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)768 << 16));
label_2c0be4:
    // 0x2c0be4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c0be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c0be8:
    // 0x2c0be8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2c0be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0bec: 0xc0679f4  jal         func_19E7D0
    ctx->pc = 0x2C0BECu;
    SET_GPR_U32(ctx, 31, 0x2C0BF4u);
    ctx->pc = 0x2C0BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0BECu;
    // 0x2c0bf0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E7D0u, 0x2C0BECu, 0x2C0BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0BF4u;
label_2c0bf4:
    // 0x2c0bf4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0bf8: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x2c0bf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2c0bfc: 0x904215b9  lbu         $v0, 0x15B9($v0)
    ctx->pc = 0x2c0bfcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715B9u));
    // 0x2c0c00: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2C0C00u;
    {
        const bool branch_taken_0x2c0c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0C00u;
        // 0x2c0c04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0c00) {
            ctx->pc = 0x2C0C88u;
            goto label_2c0c88;
        }
    }
    ctx->pc = 0x2C0C08u;
    // 0x2c0c08: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x2c0c08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2c0c0c: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x2c0c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x2c0c10: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2C0C10u;
    {
        const bool branch_taken_0x2c0c10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0c10) {
            ctx->pc = 0x2C0C88u;
            goto label_2c0c88;
        }
    }
    ctx->pc = 0x2C0C18u;
    // 0x2c0c18: 0x10a2001b  beq         $a1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2C0C18u;
    {
        const bool branch_taken_0x2c0c18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0c18) {
            ctx->pc = 0x2C0C88u;
            goto label_2c0c88;
        }
    }
    ctx->pc = 0x2C0C20u;
    // 0x2c0c20: 0x24020035  addiu       $v0, $zero, 0x35
    ctx->pc = 0x2c0c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x2c0c24: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2C0C24u;
    {
        const bool branch_taken_0x2c0c24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0c24) {
            ctx->pc = 0x2C0C88u;
            goto label_2c0c88;
        }
    }
    ctx->pc = 0x2C0C2Cu;
    // 0x2c0c2c: 0x10a20016  beq         $a1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2C0C2Cu;
    {
        const bool branch_taken_0x2c0c2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0c2c) {
            ctx->pc = 0x2C0C88u;
            goto label_2c0c88;
        }
    }
    ctx->pc = 0x2C0C34u;
label_2c0c34:
    // 0x2c0c34: 0xc0679cc  jal         func_19E730
    ctx->pc = 0x2C0C34u;
    SET_GPR_U32(ctx, 31, 0x2C0C3Cu);
    ctx->pc = 0x19E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E730u, 0x2C0C34u, 0x2C0C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0C3Cu;
label_2c0c3c:
    // 0x2c0c3c: 0xc0679c4  jal         func_19E710
    ctx->pc = 0x2C0C3Cu;
    SET_GPR_U32(ctx, 31, 0x2C0C44u);
    ctx->pc = 0x2C0C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0C3Cu;
    // 0x2c0c40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E710u, 0x2C0C3Cu, 0x2C0C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0C44u;
label_2c0c44:
    // 0x2c0c44: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2C0C44u;
    {
        const bool branch_taken_0x2c0c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0C44u;
        // 0x2c0c48: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0c44) {
            ctx->pc = 0x2C0C94u;
            goto label_2c0c94;
        }
    }
    ctx->pc = 0x2C0C4Cu;
label_2c0c4c:
    // 0x2c0c4c: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x2C0C4Cu;
    SET_GPR_U32(ctx, 31, 0x2C0C54u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x2C0C4Cu, 0x2C0C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0C54u;
label_2c0c54:
    // 0x2c0c54: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2c0c54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2c0c58: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x2c0c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x2c0c5c: 0x1462ff26  bne         $v1, $v0, . + 4 + (-0xDA << 2)
    ctx->pc = 0x2C0C5Cu;
    {
        const bool branch_taken_0x2c0c5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c0c5c) {
            ctx->pc = 0x2C08F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c08f8;
        }
    }
    ctx->pc = 0x2C0C64u;
    // 0x2c0c64: 0x1000ff24  b           . + 4 + (-0xDC << 2)
    ctx->pc = 0x2C0C64u;
    {
        const bool branch_taken_0x2c0c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0C64u;
        // 0x2c0c68: 0x24140009  addiu       $s4, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0c64) {
            ctx->pc = 0x2C08F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c08f8;
        }
    }
    ctx->pc = 0x2C0C6Cu;
label_2c0c6c:
    // 0x2c0c6c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0c70: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2c0c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c0c74: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x2c0c74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x2c0c78: 0x1443ffb0  bne         $v0, $v1, . + 4 + (-0x50 << 2)
    ctx->pc = 0x2C0C78u;
    {
        const bool branch_taken_0x2c0c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c0c78) {
            ctx->pc = 0x2C0B3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c0b3c;
        }
    }
    ctx->pc = 0x2C0C80u;
    // 0x2c0c80: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x2C0C80u;
    {
        const bool branch_taken_0x2c0c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0C80u;
        // 0x2c0c84: 0x24020126  addiu       $v0, $zero, 0x126 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0c80) {
            ctx->pc = 0x2C0B20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c0b20;
        }
    }
    ctx->pc = 0x2C0C88u;
label_2c0c88:
    // 0x2c0c88: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x2C0C88u;
    {
        const bool branch_taken_0x2c0c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0C88u;
        // 0x2c0c8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0c88) {
            ctx->pc = 0x2C0C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c0c34;
        }
    }
    ctx->pc = 0x2C0C90u;
label_2c0c90:
    // 0x2c0c90: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2c0c90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_2c0c94:
    // 0x2c0c94: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2c0c94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c0c98: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2c0c98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c0c9c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2c0c9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c0ca0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2c0ca0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c0ca4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c0ca4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c0ca8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c0ca8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c0cac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c0cacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c0cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0CB0u;
        // 0x2c0cb4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C0CB8u;
    // 0x2c0cb8: 0x0  nop
    ctx->pc = 0x2c0cb8u;
    // NOP
    // 0x2c0cbc: 0x0  nop
    ctx->pc = 0x2c0cbcu;
    // NOP
    ctx->pc = 0x2c0cc0u;
}
