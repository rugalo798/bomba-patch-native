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

// Function: sub_00265B90
// Address: 0x265b90 - 0x2661b0
void sub_00265B90_0x265b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00265B90_0x265b90");
#endif

    switch (ctx->pc) {
        case 0x265bccu: goto label_265bcc;
        case 0x265bdcu: goto label_265bdc;
        case 0x265be4u: goto label_265be4;
        case 0x265bf4u: goto label_265bf4;
        case 0x265bfcu: goto label_265bfc;
        case 0x265c08u: goto label_265c08;
        case 0x265c14u: goto label_265c14;
        case 0x265c58u: goto label_265c58;
        case 0x265c60u: goto label_265c60;
        case 0x265c8cu: goto label_265c8c;
        case 0x265cacu: goto label_265cac;
        case 0x265cccu: goto label_265ccc;
        case 0x265ce4u: goto label_265ce4;
        case 0x265cecu: goto label_265cec;
        case 0x265d24u: goto label_265d24;
        case 0x265d2cu: goto label_265d2c;
        case 0x265d3cu: goto label_265d3c;
        case 0x265d4cu: goto label_265d4c;
        case 0x265d54u: goto label_265d54;
        case 0x265dc4u: goto label_265dc4;
        case 0x265df4u: goto label_265df4;
        case 0x265e64u: goto label_265e64;
        case 0x265e78u: goto label_265e78;
        case 0x265e90u: goto label_265e90;
        case 0x265ea8u: goto label_265ea8;
        case 0x265ec8u: goto label_265ec8;
        case 0x265ee4u: goto label_265ee4;
        case 0x265f3cu: goto label_265f3c;
        case 0x265f64u: goto label_265f64;
        case 0x265f6cu: goto label_265f6c;
        case 0x265f7cu: goto label_265f7c;
        case 0x265f88u: goto label_265f88;
        case 0x265fd0u: goto label_265fd0;
        case 0x266008u: goto label_266008;
        case 0x266028u: goto label_266028;
        case 0x266030u: goto label_266030;
        case 0x266048u: goto label_266048;
        case 0x266060u: goto label_266060;
        case 0x266080u: goto label_266080;
        case 0x266090u: goto label_266090;
        case 0x2660a8u: goto label_2660a8;
        case 0x2660c0u: goto label_2660c0;
        case 0x2660c8u: goto label_2660c8;
        case 0x2660e0u: goto label_2660e0;
        case 0x2660e8u: goto label_2660e8;
        case 0x2660f0u: goto label_2660f0;
        case 0x266100u: goto label_266100;
        case 0x26610cu: goto label_26610c;
        case 0x266120u: goto label_266120;
        default: break;
    }

    ctx->pc = 0x265b90u;

    // 0x265b90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x265b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x265b94: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x265b94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x265b98: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x265b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x265b9c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x265b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x265ba0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x265ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x265ba4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x265ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x265ba8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x265ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x265bac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x265bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x265bb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x265bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x265bb4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x265bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x265bb8: 0x806317b5  lb          $v1, 0x17B5($v1)
    ctx->pc = 0x265bb8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x5717B5u));
    // 0x265bbc: 0x14600172  bnez        $v1, . + 4 + (0x172 << 2)
    ctx->pc = 0x265BBCu;
    {
        const bool branch_taken_0x265bbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x265bbc) {
            ctx->pc = 0x266188u;
            goto label_266188;
        }
    }
    ctx->pc = 0x265BC4u;
    // 0x265bc4: 0xc262228  jal         func_9888A0
    ctx->pc = 0x265BC4u;
    SET_GPR_U32(ctx, 31, 0x265BCCu);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x265BC4u, 0x265BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265BCCu;
label_265bcc:
    // 0x265bcc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x265BCCu;
    {
        const bool branch_taken_0x265bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x265bcc) {
            ctx->pc = 0x265BDCu;
            goto label_265bdc;
        }
    }
    ctx->pc = 0x265BD4u;
    // 0x265bd4: 0x1000016c  b           . + 4 + (0x16C << 2)
    ctx->pc = 0x265BD4u;
    {
        const bool branch_taken_0x265bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x265bd4) {
            ctx->pc = 0x266188u;
            goto label_266188;
        }
    }
    ctx->pc = 0x265BDCu;
label_265bdc:
    // 0x265bdc: 0xc2e4e9c  jal         func_B93A70
    ctx->pc = 0x265BDCu;
    SET_GPR_U32(ctx, 31, 0x265BE4u);
    ctx->pc = 0xB93A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB93A70u, 0x265BDCu, 0x265BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265BE4u;
label_265be4:
    // 0x265be4: 0x14400168  bnez        $v0, . + 4 + (0x168 << 2)
    ctx->pc = 0x265BE4u;
    {
        const bool branch_taken_0x265be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x265be4) {
            ctx->pc = 0x266188u;
            goto label_266188;
        }
    }
    ctx->pc = 0x265BECu;
    // 0x265bec: 0xc0a3ae0  jal         func_28EB80
    ctx->pc = 0x265BECu;
    SET_GPR_U32(ctx, 31, 0x265BF4u);
    ctx->pc = 0x265BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265BECu;
    // 0x265bf0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28EB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EB80u, 0x265BECu, 0x265BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265BF4u;
label_265bf4:
    // 0x265bf4: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x265BF4u;
    {
        const bool branch_taken_0x265bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x265bf4) {
            ctx->pc = 0x265CE4u;
            goto label_265ce4;
        }
    }
    ctx->pc = 0x265BFCu;
label_265bfc:
    // 0x265bfc: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x265bfcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x265c00: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x265c00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265c04: 0x2631e1f0  addiu       $s1, $s1, -0x1E10
    ctx->pc = 0x265c04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294959600));
label_265c08:
    // 0x265c08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x265c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265c0c: 0xc09bd48  jal         func_26F520
    ctx->pc = 0x265C0Cu;
    SET_GPR_U32(ctx, 31, 0x265C14u);
    ctx->pc = 0x265C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265C0Cu;
    // 0x265c10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F520u, 0x265C0Cu, 0x265C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265C14u;
label_265c14:
    // 0x265c14: 0x12400045  beqz        $s2, . + 4 + (0x45 << 2)
    ctx->pc = 0x265C14u;
    {
        const bool branch_taken_0x265c14 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x265c14) {
            ctx->pc = 0x265D2Cu;
            goto label_265d2c;
        }
    }
    ctx->pc = 0x265C1Cu;
    // 0x265c1c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x265c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x265c20: 0x9083002c  lbu         $v1, 0x2C($a0)
    ctx->pc = 0x265c20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x265c24: 0x10600041  beqz        $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x265C24u;
    {
        const bool branch_taken_0x265c24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x265c24) {
            ctx->pc = 0x265D2Cu;
            goto label_265d2c;
        }
    }
    ctx->pc = 0x265C2Cu;
    // 0x265c2c: 0x90850008  lbu         $a1, 0x8($a0)
    ctx->pc = 0x265c2cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x265c30: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x265C30u;
    {
        const bool branch_taken_0x265c30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x265C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C30u;
        // 0x265c34: 0x24860008  addiu       $a2, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265c30) {
            ctx->pc = 0x265C60u;
            goto label_265c60;
        }
    }
    ctx->pc = 0x265C38u;
    // 0x265c38: 0x28a10080  slti        $at, $a1, 0x80
    ctx->pc = 0x265c38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x265c3c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x265C3Cu;
    {
        const bool branch_taken_0x265c3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x265c3c) {
            ctx->pc = 0x265C60u;
            goto label_265c60;
        }
    }
    ctx->pc = 0x265C44u;
    // 0x265c44: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x265c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x265c48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x265c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265c4c: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x265c4cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x265c50: 0xc09bd48  jal         func_26F520
    ctx->pc = 0x265C50u;
    SET_GPR_U32(ctx, 31, 0x265C58u);
    ctx->pc = 0x265C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265C50u;
    // 0x265c54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F520u, 0x265C50u, 0x265C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265C58u;
label_265c58:
    // 0x265c58: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x265C58u;
    {
        const bool branch_taken_0x265c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C58u;
        // 0x265c5c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265c58) {
            ctx->pc = 0x265CD0u;
            goto label_265cd0;
        }
    }
    ctx->pc = 0x265C60u;
label_265c60:
    // 0x265c60: 0x14a00012  bnez        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x265C60u;
    {
        const bool branch_taken_0x265c60 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x265c60) {
            ctx->pc = 0x265CACu;
            goto label_265cac;
        }
    }
    ctx->pc = 0x265C68u;
    // 0x265c68: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x265c68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x265c6c: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x265c6cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x265c70: 0x9063184c  lbu         $v1, 0x184C($v1)
    ctx->pc = 0x265c70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
    // 0x265c74: 0x14830031  bne         $a0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x265C74u;
    {
        const bool branch_taken_0x265c74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x265c74) {
            ctx->pc = 0x265D3Cu;
            goto label_265d3c;
        }
    }
    ctx->pc = 0x265C7Cu;
    // 0x265c7c: 0x10a0002f  beqz        $a1, . + 4 + (0x2F << 2)
    ctx->pc = 0x265C7Cu;
    {
        const bool branch_taken_0x265c7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x265c7c) {
            ctx->pc = 0x265D3Cu;
            goto label_265d3c;
        }
    }
    ctx->pc = 0x265C84u;
    // 0x265c84: 0xc09bd30  jal         func_26F4C0
    ctx->pc = 0x265C84u;
    SET_GPR_U32(ctx, 31, 0x265C8Cu);
    ctx->pc = 0x265C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265C84u;
    // 0x265c88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F4C0u, 0x265C84u, 0x265C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265C8Cu;
label_265c8c:
    // 0x265c8c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x265c8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x265c90: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x265c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x265c94: 0x10830029  beq         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x265C94u;
    {
        const bool branch_taken_0x265c94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x265c94) {
            ctx->pc = 0x265D3Cu;
            goto label_265d3c;
        }
    }
    ctx->pc = 0x265C9Cu;
    // 0x265c9c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x265c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x265ca0: 0x240400c0  addiu       $a0, $zero, 0xC0
    ctx->pc = 0x265ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x265ca4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x265CA4u;
    {
        const bool branch_taken_0x265ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265CA4u;
        // 0x265ca8: 0xa0640008  sb          $a0, 0x8($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265ca4) {
            ctx->pc = 0x265CCCu;
            goto label_265ccc;
        }
    }
    ctx->pc = 0x265CACu;
label_265cac:
    // 0x265cac: 0x10a00027  beqz        $a1, . + 4 + (0x27 << 2)
    ctx->pc = 0x265CACu;
    {
        const bool branch_taken_0x265cac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x265cac) {
            ctx->pc = 0x265D4Cu;
            goto label_265d4c;
        }
    }
    ctx->pc = 0x265CB4u;
    // 0x265cb4: 0x28a10081  slti        $at, $a1, 0x81
    ctx->pc = 0x265cb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)129) ? 1 : 0);
    // 0x265cb8: 0x14200024  bnez        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x265CB8u;
    {
        const bool branch_taken_0x265cb8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x265cb8) {
            ctx->pc = 0x265D4Cu;
            goto label_265d4c;
        }
    }
    ctx->pc = 0x265CC0u;
    // 0x265cc0: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x265cc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x265cc4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x265cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x265cc8: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x265cc8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
label_265ccc:
    // 0x265ccc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x265cccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_265cd0:
    // 0x265cd0: 0x2a830016  slti        $v1, $s4, 0x16
    ctx->pc = 0x265cd0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x265cd4: 0x1460ffcc  bnez        $v1, . + 4 + (-0x34 << 2)
    ctx->pc = 0x265CD4u;
    {
        const bool branch_taken_0x265cd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x265CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265CD4u;
        // 0x265cd8: 0x26310240  addiu       $s1, $s1, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265cd4) {
            ctx->pc = 0x265C08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265c08;
        }
    }
    ctx->pc = 0x265CDCu;
    // 0x265cdc: 0x1000012a  b           . + 4 + (0x12A << 2)
    ctx->pc = 0x265CDCu;
    {
        const bool branch_taken_0x265cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x265cdc) {
            ctx->pc = 0x266188u;
            goto label_266188;
        }
    }
    ctx->pc = 0x265CE4u;
label_265ce4:
    // 0x265ce4: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x265CE4u;
    SET_GPR_U32(ctx, 31, 0x265CECu);
    ctx->pc = 0x265CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265CE4u;
    // 0x265ce8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x265CE4u, 0x265CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265CECu;
label_265cec:
    // 0x265cec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x265cecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x265cf0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x265cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x265cf4: 0x1462ffc1  bne         $v1, $v0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x265CF4u;
    {
        const bool branch_taken_0x265cf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x265cf4) {
            ctx->pc = 0x265BFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265bfc;
        }
    }
    ctx->pc = 0x265CFCu;
    // 0x265cfc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x265cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x265d00: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x265d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x265d04: 0x90441924  lbu         $a0, 0x1924($v0)
    ctx->pc = 0x265d04u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571924u));
    // 0x265d08: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x265D08u;
    {
        const bool branch_taken_0x265d08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x265d08) {
            ctx->pc = 0x265D24u;
            goto label_265d24;
        }
    }
    ctx->pc = 0x265D10u;
    // 0x265d10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x265d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x265d14: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x265D14u;
    {
        const bool branch_taken_0x265d14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x265d14) {
            ctx->pc = 0x265D24u;
            goto label_265d24;
        }
    }
    ctx->pc = 0x265D1Cu;
    // 0x265d1c: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x265D1Cu;
    {
        const bool branch_taken_0x265d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265D1Cu;
        // 0x265d20: 0x44900a  movz        $s2, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265d1c) {
            ctx->pc = 0x265BFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265bfc;
        }
    }
    ctx->pc = 0x265D24u;
label_265d24:
    // 0x265d24: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x265D24u;
    {
        const bool branch_taken_0x265d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265D24u;
        // 0x265d28: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265d24) {
            ctx->pc = 0x265BFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265bfc;
        }
    }
    ctx->pc = 0x265D2Cu;
label_265d2c:
    // 0x265d2c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x265d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x265d30: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x265d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x265d34: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x265D34u;
    {
        const bool branch_taken_0x265d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265D34u;
        // 0x265d38: 0xa0640008  sb          $a0, 0x8($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265d34) {
            ctx->pc = 0x265CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265ccc;
        }
    }
    ctx->pc = 0x265D3Cu;
label_265d3c:
    // 0x265d3c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x265d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x265d40: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x265d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x265d44: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x265D44u;
    {
        const bool branch_taken_0x265d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265D44u;
        // 0x265d48: 0xa0640008  sb          $a0, 0x8($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265d44) {
            ctx->pc = 0x265CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265ccc;
        }
    }
    ctx->pc = 0x265D4Cu;
label_265d4c:
    // 0x265d4c: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x265D4Cu;
    SET_GPR_U32(ctx, 31, 0x265D54u);
    ctx->pc = 0x265D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265D4Cu;
    // 0x265d50: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x265D4Cu, 0x265D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265D54u;
label_265d54:
    // 0x265d54: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x265D54u;
    {
        const bool branch_taken_0x265d54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x265d54) {
            ctx->pc = 0x265CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265ccc;
        }
    }
    ctx->pc = 0x265D5Cu;
    // 0x265d5c: 0x92240016  lbu         $a0, 0x16($s1)
    ctx->pc = 0x265d5cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x265d60: 0x240300a3  addiu       $v1, $zero, 0xA3
    ctx->pc = 0x265d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
    // 0x265d64: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x265D64u;
    {
        const bool branch_taken_0x265d64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x265d64) {
            ctx->pc = 0x265DC4u;
            goto label_265dc4;
        }
    }
    ctx->pc = 0x265D6Cu;
    // 0x265d6c: 0x24030082  addiu       $v1, $zero, 0x82
    ctx->pc = 0x265d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x265d70: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x265D70u;
    {
        const bool branch_taken_0x265d70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x265d70) {
            ctx->pc = 0x265DC4u;
            goto label_265dc4;
        }
    }
    ctx->pc = 0x265D78u;
    // 0x265d78: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x265d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x265d7c: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x265D7Cu;
    {
        const bool branch_taken_0x265d7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x265d7c) {
            ctx->pc = 0x265DC4u;
            goto label_265dc4;
        }
    }
    ctx->pc = 0x265D84u;
    // 0x265d84: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x265d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x265d88: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x265D88u;
    {
        const bool branch_taken_0x265d88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x265d88) {
            ctx->pc = 0x265DC4u;
            goto label_265dc4;
        }
    }
    ctx->pc = 0x265D90u;
    // 0x265d90: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x265d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x265d94: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x265D94u;
    {
        const bool branch_taken_0x265d94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x265d94) {
            ctx->pc = 0x265DC4u;
            goto label_265dc4;
        }
    }
    ctx->pc = 0x265D9Cu;
    // 0x265d9c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x265d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x265da0: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x265DA0u;
    {
        const bool branch_taken_0x265da0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x265da0) {
            ctx->pc = 0x265DC4u;
            goto label_265dc4;
        }
    }
    ctx->pc = 0x265DA8u;
    // 0x265da8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x265da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x265dac: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x265DACu;
    {
        const bool branch_taken_0x265dac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x265dac) {
            ctx->pc = 0x265DC4u;
            goto label_265dc4;
        }
    }
    ctx->pc = 0x265DB4u;
    // 0x265db4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x265DB4u;
    {
        const bool branch_taken_0x265db4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x265db4) {
            ctx->pc = 0x265DC4u;
            goto label_265dc4;
        }
    }
    ctx->pc = 0x265DBCu;
    // 0x265dbc: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x265DBCu;
    {
        const bool branch_taken_0x265dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x265dbc) {
            ctx->pc = 0x265CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265ccc;
        }
    }
    ctx->pc = 0x265DC4u;
label_265dc4:
    // 0x265dc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x265dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x265dc8: 0x1642006c  bne         $s2, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x265DC8u;
    {
        const bool branch_taken_0x265dc8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x265dc8) {
            ctx->pc = 0x265F7Cu;
            goto label_265f7c;
        }
    }
    ctx->pc = 0x265DD0u;
    // 0x265dd0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x265dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x265dd4: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x265dd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x265dd8: 0x9042184c  lbu         $v0, 0x184C($v0)
    ctx->pc = 0x265dd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57184Cu));
    // 0x265ddc: 0x14620067  bne         $v1, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x265DDCu;
    {
        const bool branch_taken_0x265ddc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x265ddc) {
            ctx->pc = 0x265F7Cu;
            goto label_265f7c;
        }
    }
    ctx->pc = 0x265DE4u;
    // 0x265de4: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x265de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x265de8: 0x9445005c  lhu         $a1, 0x5C($v0)
    ctx->pc = 0x265de8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x265dec: 0xc261cd8  jal         func_987360
    ctx->pc = 0x265DECu;
    SET_GPR_U32(ctx, 31, 0x265DF4u);
    ctx->pc = 0x265DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265DECu;
    // 0x265df0: 0x96240026  lhu         $a0, 0x26($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 38)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x265DECu, 0x265DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265DF4u;
label_265df4:
    // 0x265df4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x265df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x265df8: 0x28410031  slti        $at, $v0, 0x31
    ctx->pc = 0x265df8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)49) ? 1 : 0);
    // 0x265dfc: 0x102000aa  beqz        $at, . + 4 + (0xAA << 2)
    ctx->pc = 0x265DFCu;
    {
        const bool branch_taken_0x265dfc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x265dfc) {
            ctx->pc = 0x2660A8u;
            goto label_2660a8;
        }
    }
    ctx->pc = 0x265E04u;
    // 0x265e04: 0x92250012  lbu         $a1, 0x12($s1)
    ctx->pc = 0x265e04u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x265e08: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x265e08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x265e0c: 0x92230011  lbu         $v1, 0x11($s1)
    ctx->pc = 0x265e0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 17)));
    // 0x265e10: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x265e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x265e14: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x265e14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x265e18: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x265e18u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x265e1c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x265e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x265e20: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x265e20u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x265e24: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x265e24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x265e28: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x265e28u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x265e2c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x265e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x265e30: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x265e30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x265e34: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x265e34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x265e38: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x265e38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x265e3c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x265e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x265e40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x265e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x265e44: 0x9042007c  lbu         $v0, 0x7C($v0)
    ctx->pc = 0x265e44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 124)));
    // 0x265e48: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x265e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x265e4c: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x265e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x265e50: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x265E50u;
    {
        const bool branch_taken_0x265e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x265E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E50u;
        // 0x265e54: 0x86350014  lh          $s5, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265e50) {
            ctx->pc = 0x265F7Cu;
            goto label_265f7c;
        }
    }
    ctx->pc = 0x265E58u;
    // 0x265e58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x265e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265e5c: 0xc259630  jal         func_9658C0
    ctx->pc = 0x265E5Cu;
    SET_GPR_U32(ctx, 31, 0x265E64u);
    ctx->pc = 0x265E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265E5Cu;
    // 0x265e60: 0x3c050024  lui         $a1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)36 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9658C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9658C0u, 0x265E5Cu, 0x265E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265E64u;
label_265e64:
    // 0x265e64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x265e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x265e68: 0x14400044  bnez        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x265E68u;
    {
        const bool branch_taken_0x265e68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x265e68) {
            ctx->pc = 0x265F7Cu;
            goto label_265f7c;
        }
    }
    ctx->pc = 0x265E70u;
    // 0x265e70: 0xc2b25b0  jal         func_AC96C0
    ctx->pc = 0x265E70u;
    SET_GPR_U32(ctx, 31, 0x265E78u);
    ctx->pc = 0x265E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265E70u;
    // 0x265e74: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xAC96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAC96C0u, 0x265E70u, 0x265E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265E78u;
label_265e78:
    // 0x265e78: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x265e78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x265e7c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x265e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x265e80: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x265E80u;
    {
        const bool branch_taken_0x265e80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x265e80) {
            ctx->pc = 0x265EA8u;
            goto label_265ea8;
        }
    }
    ctx->pc = 0x265E88u;
    // 0x265e88: 0xc2b25b0  jal         func_AC96C0
    ctx->pc = 0x265E88u;
    SET_GPR_U32(ctx, 31, 0x265E90u);
    ctx->pc = 0x265E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265E88u;
    // 0x265e8c: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xAC96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAC96C0u, 0x265E88u, 0x265E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265E90u;
label_265e90:
    // 0x265e90: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x265e90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x265e94: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x265e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x265e98: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x265e98u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x265e9c: 0x0  nop
    ctx->pc = 0x265e9cu;
    // NOP
    // 0x265ea0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x265EA0u;
    {
        const bool branch_taken_0x265ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265EA0u;
        // 0x265ea4: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x265ea0) {
            ctx->pc = 0x265EACu;
            goto label_265eac;
        }
    }
    ctx->pc = 0x265EA8u;
label_265ea8:
    // 0x265ea8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x265ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_265eac:
    // 0x265eac: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x265eacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x265eb0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x265eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x265eb4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x265eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265eb8: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x265eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x265ebc: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x265ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x265ec0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x265ec0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265ec4: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x265ec4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_265ec8:
    // 0x265ec8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x265ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x265ecc: 0x9042002c  lbu         $v0, 0x2C($v0)
    ctx->pc = 0x265eccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x265ed0: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x265ED0u;
    {
        const bool branch_taken_0x265ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x265ed0) {
            ctx->pc = 0x265F6Cu;
            goto label_265f6c;
        }
    }
    ctx->pc = 0x265ED8u;
    // 0x265ed8: 0x92160000  lbu         $s6, 0x0($s0)
    ctx->pc = 0x265ed8u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x265edc: 0xc09bd30  jal         func_26F4C0
    ctx->pc = 0x265EDCu;
    SET_GPR_U32(ctx, 31, 0x265EE4u);
    ctx->pc = 0x265EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265EDCu;
    // 0x265ee0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F4C0u, 0x265EDCu, 0x265EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265EE4u;
label_265ee4:
    // 0x265ee4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x265ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x265ee8: 0x12c20020  beq         $s6, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x265EE8u;
    {
        const bool branch_taken_0x265ee8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        if (branch_taken_0x265ee8) {
            ctx->pc = 0x265F6Cu;
            goto label_265f6c;
        }
    }
    ctx->pc = 0x265EF0u;
    // 0x265ef0: 0x44950800  mtc1        $s5, $f1
    ctx->pc = 0x265ef0u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x265ef4: 0xc62000e0  lwc1        $f0, 0xE0($s1)
    ctx->pc = 0x265ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x265ef8: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x265ef8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x265efc: 0x46001042  mul.s       $f1, $f2, $f0
    ctx->pc = 0x265efcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x265f00: 0xc60000e0  lwc1        $f0, 0xE0($s0)
    ctx->pc = 0x265f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x265f04: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x265f04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x265f08: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x265f08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x265f0c: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x265F0Cu;
    {
        const bool branch_taken_0x265f0c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x265f0c) {
            ctx->pc = 0x265F6Cu;
            goto label_265f6c;
        }
    }
    ctx->pc = 0x265F14u;
    // 0x265f14: 0xc62100e8  lwc1        $f1, 0xE8($s1)
    ctx->pc = 0x265f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x265f18: 0xc60000e8  lwc1        $f0, 0xE8($s0)
    ctx->pc = 0x265f18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x265f1c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x265f1cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x265f20: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x265f20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x265f24: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x265f24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x265f28: 0x0  nop
    ctx->pc = 0x265f28u;
    // NOP
    // 0x265f2c: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x265F2Cu;
    {
        const bool branch_taken_0x265f2c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x265f2c) {
            ctx->pc = 0x265F3Cu;
            goto label_265f3c;
        }
    }
    ctx->pc = 0x265F34u;
    // 0x265f34: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x265F34u;
    {
        const bool branch_taken_0x265f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265F34u;
        // 0x265f38: 0x28410c01  slti        $at, $v0, 0xC01 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3073) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x265f34) {
            ctx->pc = 0x265F44u;
            goto label_265f44;
        }
    }
    ctx->pc = 0x265F3Cu;
label_265f3c:
    // 0x265f3c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x265f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x265f40: 0x28410c01  slti        $at, $v0, 0xC01
    ctx->pc = 0x265f40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3073) ? 1 : 0);
label_265f44:
    // 0x265f44: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x265F44u;
    {
        const bool branch_taken_0x265f44 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x265f44) {
            ctx->pc = 0x265F6Cu;
            goto label_265f6c;
        }
    }
    ctx->pc = 0x265F4Cu;
    // 0x265f4c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x265f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x265f50: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x265f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x265f54: 0xa0430008  sb          $v1, 0x8($v0)
    ctx->pc = 0x265f54u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x265f58: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x265f58u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x265f5c: 0xc09bd34  jal         func_26F4D0
    ctx->pc = 0x265F5Cu;
    SET_GPR_U32(ctx, 31, 0x265F64u);
    ctx->pc = 0x265F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265F5Cu;
    // 0x265f60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F4D0u, 0x265F5Cu, 0x265F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265F64u;
label_265f64:
    // 0x265f64: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x265F64u;
    {
        const bool branch_taken_0x265f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265F64u;
        // 0x265f68: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265f64) {
            ctx->pc = 0x265F80u;
            goto label_265f80;
        }
    }
    ctx->pc = 0x265F6Cu;
label_265f6c:
    // 0x265f6c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x265f6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x265f70: 0x2a62000a  slti        $v0, $s3, 0xA
    ctx->pc = 0x265f70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x265f74: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x265F74u;
    {
        const bool branch_taken_0x265f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x265F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265F74u;
        // 0x265f78: 0x26100240  addiu       $s0, $s0, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265f74) {
            ctx->pc = 0x265EC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265ec8;
        }
    }
    ctx->pc = 0x265F7Cu;
label_265f7c:
    // 0x265f7c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x265f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_265f80:
    // 0x265f80: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x265F80u;
    SET_GPR_U32(ctx, 31, 0x265F88u);
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x265F80u, 0x265F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265F88u;
label_265f88:
    // 0x265f88: 0x1440ff50  bnez        $v0, . + 4 + (-0xB0 << 2)
    ctx->pc = 0x265F88u;
    {
        const bool branch_taken_0x265f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x265f88) {
            ctx->pc = 0x265CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265ccc;
        }
    }
    ctx->pc = 0x265F90u;
    // 0x265f90: 0x92250012  lbu         $a1, 0x12($s1)
    ctx->pc = 0x265f90u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x265f94: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x265f94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x265f98: 0x24841800  addiu       $a0, $a0, 0x1800
    ctx->pc = 0x265f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6144));
    // 0x265f9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x265f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x265fa0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x265fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x265fa4: 0x90840067  lbu         $a0, 0x67($a0)
    ctx->pc = 0x265fa4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 103)));
    // 0x265fa8: 0x1483ff48  bne         $a0, $v1, . + 4 + (-0xB8 << 2)
    ctx->pc = 0x265FA8u;
    {
        const bool branch_taken_0x265fa8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x265fa8) {
            ctx->pc = 0x265CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265ccc;
        }
    }
    ctx->pc = 0x265FB0u;
    // 0x265fb0: 0x922301d5  lbu         $v1, 0x1D5($s1)
    ctx->pc = 0x265fb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 469)));
    // 0x265fb4: 0x14600044  bnez        $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x265FB4u;
    {
        const bool branch_taken_0x265fb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x265fb4) {
            ctx->pc = 0x2660C8u;
            goto label_2660c8;
        }
    }
    ctx->pc = 0x265FBCu;
    // 0x265fbc: 0x92230010  lbu         $v1, 0x10($s1)
    ctx->pc = 0x265fbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x265fc0: 0x1460ff42  bnez        $v1, . + 4 + (-0xBE << 2)
    ctx->pc = 0x265FC0u;
    {
        const bool branch_taken_0x265fc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x265fc0) {
            ctx->pc = 0x265CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265ccc;
        }
    }
    ctx->pc = 0x265FC8u;
    // 0x265fc8: 0xc258f08  jal         func_963C20
    ctx->pc = 0x265FC8u;
    SET_GPR_U32(ctx, 31, 0x265FD0u);
    ctx->pc = 0x265FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265FC8u;
    // 0x265fcc: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x963C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x963C20u, 0x265FC8u, 0x265FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265FD0u;
label_265fd0:
    // 0x265fd0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x265fd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x265fd4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x265fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x265fd8: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x265FD8u;
    {
        const bool branch_taken_0x265fd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x265fd8) {
            ctx->pc = 0x265FECu;
            goto label_265fec;
        }
    }
    ctx->pc = 0x265FE0u;
    // 0x265fe0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x265fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x265fe4: 0x1643ff39  bne         $s2, $v1, . + 4 + (-0xC7 << 2)
    ctx->pc = 0x265FE4u;
    {
        const bool branch_taken_0x265fe4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x265fe4) {
            ctx->pc = 0x265CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265ccc;
        }
    }
    ctx->pc = 0x265FECu;
label_265fec:
    // 0x265fec: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x265fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x265ff0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x265ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x265ff4: 0x94840084  lhu         $a0, 0x84($a0)
    ctx->pc = 0x265ff4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x265ff8: 0x1083ff34  beq         $a0, $v1, . + 4 + (-0xCC << 2)
    ctx->pc = 0x265FF8u;
    {
        const bool branch_taken_0x265ff8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x265ff8) {
            ctx->pc = 0x265CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265ccc;
        }
    }
    ctx->pc = 0x266000u;
    // 0x266000: 0xc24e238  jal         func_9388E0
    ctx->pc = 0x266000u;
    SET_GPR_U32(ctx, 31, 0x266008u);
    ctx->pc = 0x9388E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9388E0u, 0x266000u, 0x266008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266008u;
label_266008:
    // 0x266008: 0x1040ff30  beqz        $v0, . + 4 + (-0xD0 << 2)
    ctx->pc = 0x266008u;
    {
        const bool branch_taken_0x266008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x266008) {
            ctx->pc = 0x265CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265ccc;
        }
    }
    ctx->pc = 0x266010u;
    // 0x266010: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x266010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x266014: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x266014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x266018: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x266018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26601c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26601cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266020: 0xc09bd34  jal         func_26F4D0
    ctx->pc = 0x266020u;
    SET_GPR_U32(ctx, 31, 0x266028u);
    ctx->pc = 0x266024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266020u;
    // 0x266024: 0xa0430008  sb          $v1, 0x8($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F4D0u, 0x266020u, 0x266028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266028u;
label_266028:
    // 0x266028: 0xc2b25b0  jal         func_AC96C0
    ctx->pc = 0x266028u;
    SET_GPR_U32(ctx, 31, 0x266030u);
    ctx->pc = 0x26602Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266028u;
    // 0x26602c: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xAC96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAC96C0u, 0x266028u, 0x266030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266030u;
label_266030:
    // 0x266030: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x266030u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x266034: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x266034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x266038: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x266038u;
    {
        const bool branch_taken_0x266038 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x266038) {
            ctx->pc = 0x266060u;
            goto label_266060;
        }
    }
    ctx->pc = 0x266040u;
    // 0x266040: 0xc2b25b0  jal         func_AC96C0
    ctx->pc = 0x266040u;
    SET_GPR_U32(ctx, 31, 0x266048u);
    ctx->pc = 0x266044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266040u;
    // 0x266044: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xAC96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAC96C0u, 0x266040u, 0x266048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266048u;
label_266048:
    // 0x266048: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x266048u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x26604c: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x26604cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x266050: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x266050u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x266054: 0x0  nop
    ctx->pc = 0x266054u;
    // NOP
    // 0x266058: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x266058u;
    {
        const bool branch_taken_0x266058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266058u;
        // 0x26605c: 0x2810  mfhi        $a1 (Delay Slot)
        SET_GPR_U64(ctx, 5, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x266058) {
            ctx->pc = 0x266064u;
            goto label_266064;
        }
    }
    ctx->pc = 0x266060u;
label_266060:
    // 0x266060: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x266060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_266064:
    // 0x266064: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x266064u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x266068: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x266068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26606c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x26606cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x266070: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x266070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x266074: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x266074u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x266078: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x266078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26607c: 0x649821  addu        $s3, $v1, $a0
    ctx->pc = 0x26607cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_266080:
    // 0x266080: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x266080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x266084: 0x9063002c  lbu         $v1, 0x2C($v1)
    ctx->pc = 0x266084u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x266088: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x266088u;
    {
        const bool branch_taken_0x266088 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x266088) {
            ctx->pc = 0x2660E8u;
            goto label_2660e8;
        }
    }
    ctx->pc = 0x266090u;
label_266090:
    // 0x266090: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x266090u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x266094: 0x2a03000a  slti        $v1, $s0, 0xA
    ctx->pc = 0x266094u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x266098: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x266098u;
    {
        const bool branch_taken_0x266098 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x26609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266098u;
        // 0x26609c: 0x26730240  addiu       $s3, $s3, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266098) {
            ctx->pc = 0x266080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266080;
        }
    }
    ctx->pc = 0x2660A0u;
    // 0x2660a0: 0x1000ff0a  b           . + 4 + (-0xF6 << 2)
    ctx->pc = 0x2660A0u;
    {
        const bool branch_taken_0x2660a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2660a0) {
            ctx->pc = 0x265CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265ccc;
        }
    }
    ctx->pc = 0x2660A8u;
label_2660a8:
    // 0x2660a8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2660a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2660ac: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x2660acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2660b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2660b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2660b4: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x2660b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2660b8: 0xc09bd34  jal         func_26F4D0
    ctx->pc = 0x2660B8u;
    SET_GPR_U32(ctx, 31, 0x2660C0u);
    ctx->pc = 0x2660BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2660B8u;
    // 0x2660bc: 0xa0430008  sb          $v1, 0x8($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F4D0u, 0x2660B8u, 0x2660C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2660C0u;
label_2660c0:
    // 0x2660c0: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x2660C0u;
    {
        const bool branch_taken_0x2660c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2660c0) {
            ctx->pc = 0x265F7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265f7c;
        }
    }
    ctx->pc = 0x2660C8u;
label_2660c8:
    // 0x2660c8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2660c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2660cc: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x2660ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2660d0: 0xa0430008  sb          $v1, 0x8($v0)
    ctx->pc = 0x2660d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x2660d4: 0x922501d5  lbu         $a1, 0x1D5($s1)
    ctx->pc = 0x2660d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 469)));
    // 0x2660d8: 0xc09bd34  jal         func_26F4D0
    ctx->pc = 0x2660D8u;
    SET_GPR_U32(ctx, 31, 0x2660E0u);
    ctx->pc = 0x2660DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2660D8u;
    // 0x2660dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F4D0u, 0x2660D8u, 0x2660E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2660E0u;
label_2660e0:
    // 0x2660e0: 0x1000fefa  b           . + 4 + (-0x106 << 2)
    ctx->pc = 0x2660E0u;
    {
        const bool branch_taken_0x2660e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2660e0) {
            ctx->pc = 0x265CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265ccc;
        }
    }
    ctx->pc = 0x2660E8u;
label_2660e8:
    // 0x2660e8: 0xc09bd30  jal         func_26F4C0
    ctx->pc = 0x2660E8u;
    SET_GPR_U32(ctx, 31, 0x2660F0u);
    ctx->pc = 0x2660ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2660E8u;
    // 0x2660ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F4C0u, 0x2660E8u, 0x2660F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2660F0u;
label_2660f0:
    // 0x2660f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2660f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2660f4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2660F4u;
    {
        const bool branch_taken_0x2660f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2660f4) {
            ctx->pc = 0x266118u;
            goto label_266118;
        }
    }
    ctx->pc = 0x2660FCu;
    // 0x2660fc: 0x0  nop
    ctx->pc = 0x2660fcu;
    // NOP
label_266100:
    // 0x266100: 0x92650000  lbu         $a1, 0x0($s3)
    ctx->pc = 0x266100u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x266104: 0xc09bd34  jal         func_26F4D0
    ctx->pc = 0x266104u;
    SET_GPR_U32(ctx, 31, 0x26610Cu);
    ctx->pc = 0x266108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266104u;
    // 0x266108: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F4D0u, 0x266104u, 0x26610Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26610Cu;
label_26610c:
    // 0x26610c: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x26610Cu;
    {
        const bool branch_taken_0x26610c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26610c) {
            ctx->pc = 0x266090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266090;
        }
    }
    ctx->pc = 0x266114u;
    // 0x266114: 0x0  nop
    ctx->pc = 0x266114u;
    // NOP
label_266118:
    // 0x266118: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x266118u;
    SET_GPR_U32(ctx, 31, 0x266120u);
    ctx->pc = 0x26611Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266118u;
    // 0x26611c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x266118u, 0x266120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266120u;
label_266120:
    // 0x266120: 0x1040ffdb  beqz        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x266120u;
    {
        const bool branch_taken_0x266120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x266120) {
            ctx->pc = 0x266090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266090;
        }
    }
    ctx->pc = 0x266128u;
    // 0x266128: 0x86240014  lh          $a0, 0x14($s1)
    ctx->pc = 0x266128u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x26612c: 0x3c03c610  lui         $v1, 0xC610
    ctx->pc = 0x26612cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50704 << 16));
    // 0x266130: 0x34636400  ori         $v1, $v1, 0x6400
    ctx->pc = 0x266130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x266134: 0xc66100e0  lwc1        $f1, 0xE0($s3)
    ctx->pc = 0x266134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x266138: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x266138u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26613c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x26613cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x266140: 0x0  nop
    ctx->pc = 0x266140u;
    // NOP
    // 0x266144: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x266144u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x266148: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x266148u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x26614c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x26614cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x266150: 0x4500ffcf  bc1f        . + 4 + (-0x31 << 2)
    ctx->pc = 0x266150u;
    {
        const bool branch_taken_0x266150 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x266150) {
            ctx->pc = 0x266090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266090;
        }
    }
    ctx->pc = 0x266158u;
    // 0x266158: 0xc66000e8  lwc1        $f0, 0xE8($s3)
    ctx->pc = 0x266158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26615c: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x26615cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x266160: 0x3c034512  lui         $v1, 0x4512
    ctx->pc = 0x266160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17682 << 16));
    // 0x266164: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x266164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x266168: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x266168u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26616c: 0x0  nop
    ctx->pc = 0x26616cu;
    // NOP
    // 0x266170: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x266170u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x266174: 0x4500ffc6  bc1f        . + 4 + (-0x3A << 2)
    ctx->pc = 0x266174u;
    {
        const bool branch_taken_0x266174 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x266174) {
            ctx->pc = 0x266090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266090;
        }
    }
    ctx->pc = 0x26617Cu;
    // 0x26617c: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x26617Cu;
    {
        const bool branch_taken_0x26617c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26617c) {
            ctx->pc = 0x266100u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266100;
        }
    }
    ctx->pc = 0x266184u;
    // 0x266184: 0x0  nop
    ctx->pc = 0x266184u;
    // NOP
label_266188:
    // 0x266188: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x266188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26618c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x26618cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x266190: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x266190u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x266194: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x266194u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x266198: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x266198u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26619c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x26619cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2661a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2661a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2661a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2661a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2661a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2661A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2661ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2661A8u;
        // 0x2661ac: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2661A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2661B0u;
}
