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

// Function: sub_0030CB70
// Address: 0x30cb70 - 0x30cda0
void sub_0030CB70_0x30cb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030CB70_0x30cb70");
#endif

    switch (ctx->pc) {
        case 0x30cbb4u: goto label_30cbb4;
        case 0x30cbd8u: goto label_30cbd8;
        case 0x30cbe4u: goto label_30cbe4;
        case 0x30cbf0u: goto label_30cbf0;
        case 0x30cbfcu: goto label_30cbfc;
        case 0x30cc14u: goto label_30cc14;
        case 0x30cc20u: goto label_30cc20;
        case 0x30cc30u: goto label_30cc30;
        case 0x30cc5cu: goto label_30cc5c;
        case 0x30cc74u: goto label_30cc74;
        case 0x30cc80u: goto label_30cc80;
        case 0x30cc90u: goto label_30cc90;
        case 0x30cca0u: goto label_30cca0;
        case 0x30ccb4u: goto label_30ccb4;
        case 0x30ccc4u: goto label_30ccc4;
        case 0x30ccdcu: goto label_30ccdc;
        case 0x30ccecu: goto label_30ccec;
        case 0x30cd00u: goto label_30cd00;
        case 0x30cd08u: goto label_30cd08;
        case 0x30cd10u: goto label_30cd10;
        case 0x30cd1cu: goto label_30cd1c;
        case 0x30cd28u: goto label_30cd28;
        case 0x30cd30u: goto label_30cd30;
        case 0x30cd40u: goto label_30cd40;
        case 0x30cd48u: goto label_30cd48;
        case 0x30cd6cu: goto label_30cd6c;
        default: break;
    }

    ctx->pc = 0x30cb70u;

    // 0x30cb70: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x30cb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x30cb74: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x30cb74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x30cb78: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x30cb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x30cb7c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x30cb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x30cb80: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x30cb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x30cb84: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x30cb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x30cb88: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x30cb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x30cb8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30cb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30cb90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30cb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30cb94: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30cb94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30cb98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30cb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30cb9c: 0x8c94003c  lw          $s4, 0x3C($a0)
    ctx->pc = 0x30cb9cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x30cba0: 0x8c960040  lw          $s6, 0x40($a0)
    ctx->pc = 0x30cba0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x30cba4: 0x268200b4  addiu       $v0, $s4, 0xB4
    ctx->pc = 0x30cba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 180));
    // 0x30cba8: 0x928400b8  lbu         $a0, 0xB8($s4)
    ctx->pc = 0x30cba8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 184)));
    // 0x30cbac: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x30CBACu;
    SET_GPR_U32(ctx, 31, 0x30CBB4u);
    ctx->pc = 0x30CBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CBACu;
    // 0x30cbb0: 0x24500020  addiu       $s0, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x30CBACu, 0x30CBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CBB4u;
label_30cbb4:
    // 0x30cbb4: 0x92950078  lbu         $s5, 0x78($s4)
    ctx->pc = 0x30cbb4u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 120)));
    // 0x30cbb8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x30cbb8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30cbbc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x30cbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x30cbc0: 0x56a20053  bnel        $s5, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x30CBC0u;
    {
        const bool branch_taken_0x30cbc0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x30cbc0) {
            ctx->pc = 0x30CBC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30CBC0u;
            // 0x30cbc4: 0x92060000  lbu         $a2, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30CD10u;
            goto label_30cd10;
        }
    }
    ctx->pc = 0x30CBC8u;
    // 0x30cbc8: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x30cbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x30cbcc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x30cbccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30cbd0: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x30cbd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x30cbd4: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x30cbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
label_30cbd8:
    // 0x30cbd8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x30cbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x30cbdc: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x30CBDCu;
    SET_GPR_U32(ctx, 31, 0x30CBE4u);
    ctx->pc = 0x30CBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CBDCu;
    // 0x30cbe0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x30CBDCu, 0x30CBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CBE4u;
label_30cbe4:
    // 0x30cbe4: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x30cbe4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x30cbe8: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x30CBE8u;
    SET_GPR_U32(ctx, 31, 0x30CBF0u);
    ctx->pc = 0x30CBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CBE8u;
    // 0x30cbec: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x30CBE8u, 0x30CBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CBF0u;
label_30cbf0:
    // 0x30cbf0: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x30cbf0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x30cbf4: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x30CBF4u;
    SET_GPR_U32(ctx, 31, 0x30CBFCu);
    ctx->pc = 0x30CBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CBF4u;
    // 0x30cbf8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x30CBF4u, 0x30CBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CBFCu;
label_30cbfc:
    // 0x30cbfc: 0x2229825  or          $s3, $s1, $v0
    ctx->pc = 0x30cbfcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x30cc00: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x30cc00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x30cc04: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x30cc04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x30cc08: 0x27a600bc  addiu       $a2, $sp, 0xBC
    ctx->pc = 0x30cc08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x30cc0c: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x30CC0Cu;
    SET_GPR_U32(ctx, 31, 0x30CC14u);
    ctx->pc = 0x30CC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CC0Cu;
    // 0x30cc10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x30CC0Cu, 0x30CC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CC14u;
label_30cc14:
    // 0x30cc14: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x30cc14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30cc18: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x30CC18u;
    SET_GPR_U32(ctx, 31, 0x30CC20u);
    ctx->pc = 0x30CC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CC18u;
    // 0x30cc1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x30CC18u, 0x30CC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CC20u;
label_30cc20:
    // 0x30cc20: 0x9286000c  lbu         $a2, 0xC($s4)
    ctx->pc = 0x30cc20u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x30cc24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30cc24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30cc28: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30CC28u;
    SET_GPR_U32(ctx, 31, 0x30CC30u);
    ctx->pc = 0x30CC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CC28u;
    // 0x30cc2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30CC28u, 0x30CC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CC30u;
label_30cc30:
    // 0x30cc30: 0x270a825  or          $s5, $s3, $s0
    ctx->pc = 0x30cc30u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 19) | GPR_U64(ctx, 16));
    // 0x30cc34: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x30CC34u;
    {
        const bool branch_taken_0x30cc34 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CC34u;
        // 0x30cc38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cc34) {
            ctx->pc = 0x30CC50u;
            goto label_30cc50;
        }
    }
    ctx->pc = 0x30CC3Cu;
    // 0x30cc3c: 0x8e830074  lw          $v1, 0x74($s4)
    ctx->pc = 0x30cc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 116)));
    // 0x30cc40: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x30cc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x30cc44: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30CC44u;
    {
        const bool branch_taken_0x30cc44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30cc44) {
            ctx->pc = 0x30CC50u;
            goto label_30cc50;
        }
    }
    ctx->pc = 0x30CC4Cu;
    // 0x30cc4c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x30cc4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30cc50:
    // 0x30cc50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30cc50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30cc54: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30CC54u;
    SET_GPR_U32(ctx, 31, 0x30CC5Cu);
    ctx->pc = 0x30CC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CC54u;
    // 0x30cc58: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30CC54u, 0x30CC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CC5Cu;
label_30cc5c:
    // 0x30cc5c: 0x8e820074  lw          $v0, 0x74($s4)
    ctx->pc = 0x30cc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 116)));
    // 0x30cc60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30cc60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30cc64: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x30cc64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x30cc68: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x30cc68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x30cc6c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30CC6Cu;
    SET_GPR_U32(ctx, 31, 0x30CC74u);
    ctx->pc = 0x30CC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CC6Cu;
    // 0x30cc70: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30CC6Cu, 0x30CC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CC74u;
label_30cc74:
    // 0x30cc74: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x30cc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30cc78: 0xc0c27dc  jal         func_309F70
    ctx->pc = 0x30CC78u;
    SET_GPR_U32(ctx, 31, 0x30CC80u);
    ctx->pc = 0x30CC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CC78u;
    // 0x30cc7c: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F70u, 0x30CC78u, 0x30CC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CC80u;
label_30cc80:
    // 0x30cc80: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x30cc80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30cc84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30cc84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30cc88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30CC88u;
    SET_GPR_U32(ctx, 31, 0x30CC90u);
    ctx->pc = 0x30CC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CC88u;
    // 0x30cc8c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30CC88u, 0x30CC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CC90u;
label_30cc90:
    // 0x30cc90: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x30cc90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30cc94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30cc94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30cc98: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30CC98u;
    SET_GPR_U32(ctx, 31, 0x30CCA0u);
    ctx->pc = 0x30CC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CC98u;
    // 0x30cc9c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30CC98u, 0x30CCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CCA0u;
label_30cca0:
    // 0x30cca0: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x30cca0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x30cca4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30cca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30cca8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x30cca8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30ccac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30CCACu;
    SET_GPR_U32(ctx, 31, 0x30CCB4u);
    ctx->pc = 0x30CCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CCACu;
    // 0x30ccb0: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30CCACu, 0x30CCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CCB4u;
label_30ccb4:
    // 0x30ccb4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x30ccb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ccb8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x30ccb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x30ccbc: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x30CCBCu;
    SET_GPR_U32(ctx, 31, 0x30CCC4u);
    ctx->pc = 0x30CCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CCBCu;
    // 0x30ccc0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x30CCBCu, 0x30CCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CCC4u;
label_30ccc4:
    // 0x30ccc4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x30CCC4u;
    {
        const bool branch_taken_0x30ccc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ccc4) {
            ctx->pc = 0x30CD00u;
            goto label_30cd00;
        }
    }
    ctx->pc = 0x30CCCCu;
    // 0x30cccc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30ccccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30ccd0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x30ccd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x30ccd4: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x30CCD4u;
    SET_GPR_U32(ctx, 31, 0x30CCDCu);
    ctx->pc = 0x30CCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CCD4u;
    // 0x30ccd8: 0x34440012  ori         $a0, $v0, 0x12 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x30CCD4u, 0x30CCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CCDCu;
label_30ccdc:
    // 0x30ccdc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30ccdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30cce0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x30cce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x30cce4: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x30CCE4u;
    SET_GPR_U32(ctx, 31, 0x30CCECu);
    ctx->pc = 0x30CCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CCE4u;
    // 0x30cce8: 0x34440061  ori         $a0, $v0, 0x61 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)97);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x30CCE4u, 0x30CCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CCECu;
label_30ccec:
    // 0x30ccec: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x30CCECu;
    {
        const bool branch_taken_0x30ccec = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ccec) {
            ctx->pc = 0x30CD00u;
            goto label_30cd00;
        }
    }
    ctx->pc = 0x30CCF4u;
    // 0x30ccf4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30ccf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30ccf8: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x30CCF8u;
    SET_GPR_U32(ctx, 31, 0x30CD00u);
    ctx->pc = 0x30CCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CCF8u;
    // 0x30ccfc: 0x3444001f  ori         $a0, $v0, 0x1F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x30CCF8u, 0x30CD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CD00u;
label_30cd00:
    // 0x30cd00: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x30CD00u;
    SET_GPR_U32(ctx, 31, 0x30CD08u);
    ctx->pc = 0x30CD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CD00u;
    // 0x30cd04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x30CD00u, 0x30CD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CD08u;
label_30cd08:
    // 0x30cd08: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x30CD08u;
    {
        const bool branch_taken_0x30cd08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CD08u;
        // 0x30cd0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cd08) {
            ctx->pc = 0x30CD6Cu;
            goto label_30cd6c;
        }
    }
    ctx->pc = 0x30CD10u;
label_30cd10:
    // 0x30cd10: 0x27a400b8  addiu       $a0, $sp, 0xB8
    ctx->pc = 0x30cd10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x30cd14: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x30CD14u;
    SET_GPR_U32(ctx, 31, 0x30CD1Cu);
    ctx->pc = 0x30CD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CD14u;
    // 0x30cd18: 0x27a500b4  addiu       $a1, $sp, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x30CD14u, 0x30CD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CD1Cu;
label_30cd1c:
    // 0x30cd1c: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x30cd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x30cd20: 0xc0bc9a8  jal         func_2F26A0
    ctx->pc = 0x30CD20u;
    SET_GPR_U32(ctx, 31, 0x30CD28u);
    ctx->pc = 0x30CD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CD20u;
    // 0x30cd24: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F26A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F26A0u, 0x30CD20u, 0x30CD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CD28u;
label_30cd28:
    // 0x30cd28: 0xc0bcfc4  jal         func_2F3F10
    ctx->pc = 0x30CD28u;
    SET_GPR_U32(ctx, 31, 0x30CD30u);
    ctx->pc = 0x30CD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CD28u;
    // 0x30cd2c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3F10u, 0x30CD28u, 0x30CD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CD30u;
label_30cd30:
    // 0x30cd30: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x30cd30u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x30cd34: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x30cd34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30cd38: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x30CD38u;
    SET_GPR_U32(ctx, 31, 0x30CD40u);
    ctx->pc = 0x30CD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CD38u;
    // 0x30cd3c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x30CD38u, 0x30CD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CD40u;
label_30cd40:
    // 0x30cd40: 0xc0bcdec  jal         func_2F37B0
    ctx->pc = 0x30CD40u;
    SET_GPR_U32(ctx, 31, 0x30CD48u);
    ctx->pc = 0x30CD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CD40u;
    // 0x30cd44: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F37B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F37B0u, 0x30CD40u, 0x30CD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CD48u;
label_30cd48:
    // 0x30cd48: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x30cd48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x30cd4c: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x30cd4cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x30cd50: 0xc7a000b8  lwc1        $f0, 0xB8($sp)
    ctx->pc = 0x30cd50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x30cd54: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x30cd54u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x30cd58: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x30cd58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30cd5c: 0x4503ff9e  bc1tl       . + 4 + (-0x62 << 2)
    ctx->pc = 0x30CD5Cu;
    {
        const bool branch_taken_0x30cd5c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x30cd5c) {
            ctx->pc = 0x30CD60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30CD5Cu;
            // 0x30cd60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30CBD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30cbd8;
        }
    }
    ctx->pc = 0x30CD64u;
    // 0x30cd64: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x30CD64u;
    {
        const bool branch_taken_0x30cd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CD64u;
        // 0x30cd68: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cd64) {
            ctx->pc = 0x30CBD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30cbd8;
        }
    }
    ctx->pc = 0x30CD6Cu;
label_30cd6c:
    // 0x30cd6c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x30cd6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x30cd70: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x30cd70u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x30cd74: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x30cd74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x30cd78: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x30cd78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30cd7c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x30cd7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30cd80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x30cd80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30cd84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30cd84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30cd88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30cd88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30cd8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30cd8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30cd90: 0x3e00008  jr          $ra
    ctx->pc = 0x30CD90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30CD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CD90u;
        // 0x30cd94: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CD90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30CD98u;
    // 0x30cd98: 0x0  nop
    ctx->pc = 0x30cd98u;
    // NOP
    // 0x30cd9c: 0x0  nop
    ctx->pc = 0x30cd9cu;
    // NOP
    ctx->pc = 0x30cda0u;
}
