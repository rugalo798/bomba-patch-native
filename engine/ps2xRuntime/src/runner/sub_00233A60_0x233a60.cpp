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

// Function: sub_00233A60
// Address: 0x233a60 - 0x233fa0
void sub_00233A60_0x233a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00233A60_0x233a60");
#endif

    switch (ctx->pc) {
        case 0x233a94u: goto label_233a94;
        case 0x233a9cu: goto label_233a9c;
        case 0x233ab0u: goto label_233ab0;
        case 0x233ac8u: goto label_233ac8;
        case 0x233ae0u: goto label_233ae0;
        case 0x233b24u: goto label_233b24;
        case 0x233b2cu: goto label_233b2c;
        case 0x233b44u: goto label_233b44;
        case 0x233b4cu: goto label_233b4c;
        case 0x233b58u: goto label_233b58;
        case 0x233b80u: goto label_233b80;
        case 0x233b88u: goto label_233b88;
        case 0x233ba0u: goto label_233ba0;
        case 0x233bb8u: goto label_233bb8;
        case 0x233bd0u: goto label_233bd0;
        case 0x233be8u: goto label_233be8;
        case 0x233c04u: goto label_233c04;
        case 0x233c14u: goto label_233c14;
        case 0x233c40u: goto label_233c40;
        case 0x233c6cu: goto label_233c6c;
        case 0x233c84u: goto label_233c84;
        case 0x233c98u: goto label_233c98;
        case 0x233cbcu: goto label_233cbc;
        case 0x233cc4u: goto label_233cc4;
        case 0x233d20u: goto label_233d20;
        case 0x233d28u: goto label_233d28;
        case 0x233d34u: goto label_233d34;
        case 0x233d3cu: goto label_233d3c;
        case 0x233d48u: goto label_233d48;
        case 0x233d78u: goto label_233d78;
        case 0x233dacu: goto label_233dac;
        case 0x233db4u: goto label_233db4;
        case 0x233dc0u: goto label_233dc0;
        case 0x233dc8u: goto label_233dc8;
        case 0x233dd4u: goto label_233dd4;
        case 0x233ddcu: goto label_233ddc;
        case 0x233e30u: goto label_233e30;
        case 0x233e50u: goto label_233e50;
        case 0x233e58u: goto label_233e58;
        case 0x233ea0u: goto label_233ea0;
        case 0x233ea8u: goto label_233ea8;
        case 0x233eb8u: goto label_233eb8;
        case 0x233ec0u: goto label_233ec0;
        case 0x233ed0u: goto label_233ed0;
        case 0x233ed8u: goto label_233ed8;
        case 0x233ee8u: goto label_233ee8;
        case 0x233ef0u: goto label_233ef0;
        case 0x233f38u: goto label_233f38;
        case 0x233f4cu: goto label_233f4c;
        case 0x233f54u: goto label_233f54;
        case 0x233f60u: goto label_233f60;
        case 0x233f68u: goto label_233f68;
        case 0x233f74u: goto label_233f74;
        case 0x233f84u: goto label_233f84;
        default: break;
    }

    ctx->pc = 0x233a60u;

    // 0x233a60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x233a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x233a64: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233a64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233a68: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x233a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x233a6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x233a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x233a70: 0x90641609  lbu         $a0, 0x1609($v1)
    ctx->pc = 0x233a70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x233a74: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x233A74u;
    {
        const bool branch_taken_0x233a74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x233a74) {
            ctx->pc = 0x233A9Cu;
            goto label_233a9c;
        }
    }
    ctx->pc = 0x233A7Cu;
    // 0x233a7c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x233a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x233a80: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x233A80u;
    {
        const bool branch_taken_0x233a80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233a80) {
            ctx->pc = 0x233A9Cu;
            goto label_233a9c;
        }
    }
    ctx->pc = 0x233A88u;
    // 0x233a88: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x233a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x233a8c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x233A8Cu;
    {
        const bool branch_taken_0x233a8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233a8c) {
            ctx->pc = 0x233A9Cu;
            goto label_233a9c;
        }
    }
    ctx->pc = 0x233A94u;
label_233a94:
    // 0x233a94: 0x1000013c  b           . + 4 + (0x13C << 2)
    ctx->pc = 0x233A94u;
    {
        const bool branch_taken_0x233a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A94u;
        // 0x233a98: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233a94) {
            ctx->pc = 0x233F88u;
            goto label_233f88;
        }
    }
    ctx->pc = 0x233A9Cu;
label_233a9c:
    // 0x233a9c: 0x93839d74  lbu         $v1, -0x628C($gp)
    ctx->pc = 0x233a9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942068)));
    // 0x233aa0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x233aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233aa4: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x233aa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x233aa8: 0x10620084  beq         $v1, $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x233AA8u;
    {
        const bool branch_taken_0x233aa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x233aa8) {
            ctx->pc = 0x233CBCu;
            goto label_233cbc;
        }
    }
    ctx->pc = 0x233AB0u;
label_233ab0:
    // 0x233ab0: 0x93839d74  lbu         $v1, -0x628C($gp)
    ctx->pc = 0x233ab0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942068)));
    // 0x233ab4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x233ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233ab8: 0x31fbc  dsll32      $v1, $v1, 30
    ctx->pc = 0x233ab8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 30));
    // 0x233abc: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x233abcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x233ac0: 0x10620097  beq         $v1, $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x233AC0u;
    {
        const bool branch_taken_0x233ac0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x233ac0) {
            ctx->pc = 0x233D20u;
            goto label_233d20;
        }
    }
    ctx->pc = 0x233AC8u;
label_233ac8:
    // 0x233ac8: 0x93839d74  lbu         $v1, -0x628C($gp)
    ctx->pc = 0x233ac8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942068)));
    // 0x233acc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x233accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233ad0: 0x31f7c  dsll32      $v1, $v1, 29
    ctx->pc = 0x233ad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 29));
    // 0x233ad4: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x233ad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x233ad8: 0x10620096  beq         $v1, $v0, . + 4 + (0x96 << 2)
    ctx->pc = 0x233AD8u;
    {
        const bool branch_taken_0x233ad8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x233ad8) {
            ctx->pc = 0x233D34u;
            goto label_233d34;
        }
    }
    ctx->pc = 0x233AE0u;
label_233ae0:
    // 0x233ae0: 0x93849d74  lbu         $a0, -0x628C($gp)
    ctx->pc = 0x233ae0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942068)));
    // 0x233ae4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x233ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233ae8: 0x4173c  dsll32      $v0, $a0, 28
    ctx->pc = 0x233ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 28));
    // 0x233aec: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x233aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x233af0: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x233AF0u;
    {
        const bool branch_taken_0x233af0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x233af0) {
            ctx->pc = 0x233B58u;
            goto label_233b58;
        }
    }
    ctx->pc = 0x233AF8u;
    // 0x233af8: 0x93829d74  lbu         $v0, -0x628C($gp)
    ctx->pc = 0x233af8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942068)));
    // 0x233afc: 0x2177c  dsll32      $v0, $v0, 29
    ctx->pc = 0x233afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 29));
    // 0x233b00: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x233b00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x233b04: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x233B04u;
    {
        const bool branch_taken_0x233b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x233b04) {
            ctx->pc = 0x233B2Cu;
            goto label_233b2c;
        }
    }
    ctx->pc = 0x233B0Cu;
    // 0x233b0c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x233b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x233b10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x233b10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233b14: 0x904415b7  lbu         $a0, 0x15B7($v0)
    ctx->pc = 0x233b14u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715B7u));
    // 0x233b18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x233b18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233b1c: 0xc0cd228  jal         func_3348A0
    ctx->pc = 0x233B1Cu;
    SET_GPR_U32(ctx, 31, 0x233B24u);
    ctx->pc = 0x233B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233B1Cu;
    // 0x233b20: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3348A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3348A0u, 0x233B1Cu, 0x233B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233B24u;
label_233b24:
    // 0x233b24: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x233B24u;
    {
        const bool branch_taken_0x233b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233b24) {
            ctx->pc = 0x233B44u;
            goto label_233b44;
        }
    }
    ctx->pc = 0x233B2Cu;
label_233b2c:
    // 0x233b2c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x233b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x233b30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x233b30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233b34: 0x904415b7  lbu         $a0, 0x15B7($v0)
    ctx->pc = 0x233b34u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715B7u));
    // 0x233b38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x233b38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233b3c: 0xc0cd228  jal         func_3348A0
    ctx->pc = 0x233B3Cu;
    SET_GPR_U32(ctx, 31, 0x233B44u);
    ctx->pc = 0x233B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233B3Cu;
    // 0x233b40: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3348A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3348A0u, 0x233B3Cu, 0x233B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233B44u;
label_233b44:
    // 0x233b44: 0xc0a2808  jal         func_28A020
    ctx->pc = 0x233B44u;
    SET_GPR_U32(ctx, 31, 0x233B4Cu);
    ctx->pc = 0x28A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A020u, 0x233B44u, 0x233B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233B4Cu;
label_233b4c:
    // 0x233b4c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233b50: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x233B50u;
    {
        const bool branch_taken_0x233b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B50u;
        // 0x233b54: 0xa06215b7  sb          $v0, 0x15B7($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5559), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233b50) {
            ctx->pc = 0x233BA0u;
            goto label_233ba0;
        }
    }
    ctx->pc = 0x233B58u;
label_233b58:
    // 0x233b58: 0x4177c  dsll32      $v0, $a0, 29
    ctx->pc = 0x233b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 29));
    // 0x233b5c: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x233b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x233b60: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x233B60u;
    {
        const bool branch_taken_0x233b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x233b60) {
            ctx->pc = 0x233B88u;
            goto label_233b88;
        }
    }
    ctx->pc = 0x233B68u;
    // 0x233b68: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x233b68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x233b6c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x233b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x233b70: 0x904415b7  lbu         $a0, 0x15B7($v0)
    ctx->pc = 0x233b70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715B7u));
    // 0x233b74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x233b74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233b78: 0xc0cd228  jal         func_3348A0
    ctx->pc = 0x233B78u;
    SET_GPR_U32(ctx, 31, 0x233B80u);
    ctx->pc = 0x233B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233B78u;
    // 0x233b7c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3348A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3348A0u, 0x233B78u, 0x233B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233B80u;
label_233b80:
    // 0x233b80: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x233B80u;
    {
        const bool branch_taken_0x233b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B80u;
        // 0x233b84: 0x93839d74  lbu         $v1, -0x628C($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942068)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233b80) {
            ctx->pc = 0x233BA4u;
            goto label_233ba4;
        }
    }
    ctx->pc = 0x233B88u;
label_233b88:
    // 0x233b88: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x233b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x233b8c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x233b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x233b90: 0x904415b7  lbu         $a0, 0x15B7($v0)
    ctx->pc = 0x233b90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715B7u));
    // 0x233b94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x233b94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233b98: 0xc0cd228  jal         func_3348A0
    ctx->pc = 0x233B98u;
    SET_GPR_U32(ctx, 31, 0x233BA0u);
    ctx->pc = 0x233B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233B98u;
    // 0x233b9c: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3348A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3348A0u, 0x233B98u, 0x233BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233BA0u;
label_233ba0:
    // 0x233ba0: 0x93839d74  lbu         $v1, -0x628C($gp)
    ctx->pc = 0x233ba0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942068)));
label_233ba4:
    // 0x233ba4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x233ba4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233ba8: 0x31efc  dsll32      $v1, $v1, 27
    ctx->pc = 0x233ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 27));
    // 0x233bac: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x233bacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x233bb0: 0x10670065  beq         $v1, $a3, . + 4 + (0x65 << 2)
    ctx->pc = 0x233BB0u;
    {
        const bool branch_taken_0x233bb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x233bb0) {
            ctx->pc = 0x233D48u;
            goto label_233d48;
        }
    }
    ctx->pc = 0x233BB8u;
label_233bb8:
    // 0x233bb8: 0x93849d74  lbu         $a0, -0x628C($gp)
    ctx->pc = 0x233bb8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942068)));
    // 0x233bbc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x233bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233bc0: 0x426bc  dsll32      $a0, $a0, 26
    ctx->pc = 0x233bc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 26));
    // 0x233bc4: 0x427fe  dsrl32      $a0, $a0, 31
    ctx->pc = 0x233bc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 31));
    // 0x233bc8: 0x10830078  beq         $a0, $v1, . + 4 + (0x78 << 2)
    ctx->pc = 0x233BC8u;
    {
        const bool branch_taken_0x233bc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233bc8) {
            ctx->pc = 0x233DACu;
            goto label_233dac;
        }
    }
    ctx->pc = 0x233BD0u;
label_233bd0:
    // 0x233bd0: 0x93849d74  lbu         $a0, -0x628C($gp)
    ctx->pc = 0x233bd0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942068)));
    // 0x233bd4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x233bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233bd8: 0x4267c  dsll32      $a0, $a0, 25
    ctx->pc = 0x233bd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 25));
    // 0x233bdc: 0x427fe  dsrl32      $a0, $a0, 31
    ctx->pc = 0x233bdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 31));
    // 0x233be0: 0x10830077  beq         $a0, $v1, . + 4 + (0x77 << 2)
    ctx->pc = 0x233BE0u;
    {
        const bool branch_taken_0x233be0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233be0) {
            ctx->pc = 0x233DC0u;
            goto label_233dc0;
        }
    }
    ctx->pc = 0x233BE8u;
label_233be8:
    // 0x233be8: 0x93849d74  lbu         $a0, -0x628C($gp)
    ctx->pc = 0x233be8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942068)));
    // 0x233bec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x233becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233bf0: 0x4263c  dsll32      $a0, $a0, 24
    ctx->pc = 0x233bf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 24));
    // 0x233bf4: 0x427fe  dsrl32      $a0, $a0, 31
    ctx->pc = 0x233bf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 31));
    // 0x233bf8: 0x10830076  beq         $a0, $v1, . + 4 + (0x76 << 2)
    ctx->pc = 0x233BF8u;
    {
        const bool branch_taken_0x233bf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233bf8) {
            ctx->pc = 0x233DD4u;
            goto label_233dd4;
        }
    }
    ctx->pc = 0x233C00u;
    // 0x233c00: 0x93849d75  lbu         $a0, -0x628B($gp)
    ctx->pc = 0x233c00u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942069)));
label_233c04:
    // 0x233c04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x233c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233c08: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x233c08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x233c0c: 0x10830090  beq         $a0, $v1, . + 4 + (0x90 << 2)
    ctx->pc = 0x233C0Cu;
    {
        const bool branch_taken_0x233c0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233c0c) {
            ctx->pc = 0x233E50u;
            goto label_233e50;
        }
    }
    ctx->pc = 0x233C14u;
label_233c14:
    // 0x233c14: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233c14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233c18: 0x906315b4  lbu         $v1, 0x15B4($v1)
    ctx->pc = 0x233c18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715B4u));
    // 0x233c1c: 0x106000c6  beqz        $v1, . + 4 + (0xC6 << 2)
    ctx->pc = 0x233C1Cu;
    {
        const bool branch_taken_0x233c1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x233c1c) {
            ctx->pc = 0x233F38u;
            goto label_233f38;
        }
    }
    ctx->pc = 0x233C24u;
    // 0x233c24: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233c24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233c28: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x233c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x233c2c: 0x90631609  lbu         $v1, 0x1609($v1)
    ctx->pc = 0x233c2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x233c30: 0x106400d4  beq         $v1, $a0, . + 4 + (0xD4 << 2)
    ctx->pc = 0x233C30u;
    {
        const bool branch_taken_0x233c30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x233c30) {
            ctx->pc = 0x233F84u;
            goto label_233f84;
        }
    }
    ctx->pc = 0x233C38u;
    // 0x233c38: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x233C38u;
    SET_GPR_U32(ctx, 31, 0x233C40u);
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x233C38u, 0x233C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233C40u;
label_233c40:
    // 0x233c40: 0x9047000b  lbu         $a3, 0xB($v0)
    ctx->pc = 0x233c40u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x233c44: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x233c44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x233c48: 0x93869d74  lbu         $a2, -0x628C($gp)
    ctx->pc = 0x233c48u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942068)));
    // 0x233c4c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233c50: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x233c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233c54: 0xa08715c4  sb          $a3, 0x15C4($a0)
    ctx->pc = 0x233c54u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x5715C4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C4u, _value); } while (0);
    // 0x233c58: 0x626bc  dsll32      $a0, $a2, 26
    ctx->pc = 0x233c58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 26));
    // 0x233c5c: 0x9046000c  lbu         $a2, 0xC($v0)
    ctx->pc = 0x233c5cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x233c60: 0x427fe  dsrl32      $a0, $a0, 31
    ctx->pc = 0x233c60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 31));
    // 0x233c64: 0x108500b9  beq         $a0, $a1, . + 4 + (0xB9 << 2)
    ctx->pc = 0x233C64u;
    {
        const bool branch_taken_0x233c64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x233C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233C64u;
        // 0x233c68: 0xa06615c5  sb          $a2, 0x15C5($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5573), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233c64) {
            ctx->pc = 0x233F4Cu;
            goto label_233f4c;
        }
    }
    ctx->pc = 0x233C6Cu;
label_233c6c:
    // 0x233c6c: 0x93849d74  lbu         $a0, -0x628C($gp)
    ctx->pc = 0x233c6cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942068)));
    // 0x233c70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x233c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233c74: 0x4267c  dsll32      $a0, $a0, 25
    ctx->pc = 0x233c74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 25));
    // 0x233c78: 0x427fe  dsrl32      $a0, $a0, 31
    ctx->pc = 0x233c78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 31));
    // 0x233c7c: 0x108300b8  beq         $a0, $v1, . + 4 + (0xB8 << 2)
    ctx->pc = 0x233C7Cu;
    {
        const bool branch_taken_0x233c7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233c7c) {
            ctx->pc = 0x233F60u;
            goto label_233f60;
        }
    }
    ctx->pc = 0x233C84u;
label_233c84:
    // 0x233c84: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233c88: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x233c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x233c8c: 0x906315c4  lbu         $v1, 0x15C4($v1)
    ctx->pc = 0x233c8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715C4u));
    // 0x233c90: 0x106400b8  beq         $v1, $a0, . + 4 + (0xB8 << 2)
    ctx->pc = 0x233C90u;
    {
        const bool branch_taken_0x233c90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x233c90) {
            ctx->pc = 0x233F74u;
            goto label_233f74;
        }
    }
    ctx->pc = 0x233C98u;
label_233c98:
    // 0x233c98: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233c98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233c9c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x233c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x233ca0: 0x906315c5  lbu         $v1, 0x15C5($v1)
    ctx->pc = 0x233ca0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715C5u));
    // 0x233ca4: 0x146400b7  bne         $v1, $a0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x233CA4u;
    {
        const bool branch_taken_0x233ca4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x233ca4) {
            ctx->pc = 0x233F84u;
            goto label_233f84;
        }
    }
    ctx->pc = 0x233CACu;
    // 0x233cac: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x233cacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x233cb0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233cb4: 0x1000ff77  b           . + 4 + (-0x89 << 2)
    ctx->pc = 0x233CB4u;
    {
        const bool branch_taken_0x233cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233CB4u;
        // 0x233cb8: 0xa06415c5  sb          $a0, 0x15C5($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5573), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233cb4) {
            ctx->pc = 0x233A94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233a94;
        }
    }
    ctx->pc = 0x233CBCu;
label_233cbc:
    // 0x233cbc: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x233CBCu;
    SET_GPR_U32(ctx, 31, 0x233CC4u);
    ctx->pc = 0x233CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233CBCu;
    // 0x233cc0: 0x24040025  addiu       $a0, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x233CBCu, 0x233CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233CC4u;
label_233cc4:
    // 0x233cc4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x233cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x233cc8: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x233cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x233ccc: 0x28620025  slti        $v0, $v1, 0x25
    ctx->pc = 0x233cccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)37) ? 1 : 0);
    // 0x233cd0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x233CD0u;
    {
        const bool branch_taken_0x233cd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x233cd0) {
            ctx->pc = 0x233CE0u;
            goto label_233ce0;
        }
    }
    ctx->pc = 0x233CD8u;
    // 0x233cd8: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x233cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x233cdc: 0x0  nop
    ctx->pc = 0x233cdcu;
    // NOP
label_233ce0:
    // 0x233ce0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x233ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x233ce4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x233ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x233ce8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x233ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x233cec: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x233cecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x233cf0: 0x2442c360  addiu       $v0, $v0, -0x3CA0
    ctx->pc = 0x233cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951776));
    // 0x233cf4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x233cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x233cf8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x233cf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x233cfc: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x233CFCu;
    {
        const bool branch_taken_0x233cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x233cfc) {
            ctx->pc = 0x233CBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233cbc;
        }
    }
    ctx->pc = 0x233D04u;
    // 0x233d04: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x233d04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x233d08: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x233d08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x233d0c: 0x2463c361  addiu       $v1, $v1, -0x3C9F
    ctx->pc = 0x233d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951777));
    // 0x233d10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x233d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x233d14: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x233d14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x233d18: 0x1000ff65  b           . + 4 + (-0x9B << 2)
    ctx->pc = 0x233D18u;
    {
        const bool branch_taken_0x233d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D18u;
        // 0x233d1c: 0xa04315b4  sb          $v1, 0x15B4($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 5556), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233d18) {
            ctx->pc = 0x233AB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233ab0;
        }
    }
    ctx->pc = 0x233D20u;
label_233d20:
    // 0x233d20: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x233D20u;
    SET_GPR_U32(ctx, 31, 0x233D28u);
    ctx->pc = 0x233D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233D20u;
    // 0x233d24: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x233D20u, 0x233D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233D28u;
label_233d28:
    // 0x233d28: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233d28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233d2c: 0x1000ff66  b           . + 4 + (-0x9A << 2)
    ctx->pc = 0x233D2Cu;
    {
        const bool branch_taken_0x233d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D2Cu;
        // 0x233d30: 0xa06215b6  sb          $v0, 0x15B6($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5558), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233d2c) {
            ctx->pc = 0x233AC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233ac8;
        }
    }
    ctx->pc = 0x233D34u;
label_233d34:
    // 0x233d34: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x233D34u;
    SET_GPR_U32(ctx, 31, 0x233D3Cu);
    ctx->pc = 0x233D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233D34u;
    // 0x233d38: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x233D34u, 0x233D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233D3Cu;
label_233d3c:
    // 0x233d3c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233d40: 0x1000ff67  b           . + 4 + (-0x99 << 2)
    ctx->pc = 0x233D40u;
    {
        const bool branch_taken_0x233d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D40u;
        // 0x233d44: 0xa06215b8  sb          $v0, 0x15B8($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5560), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233d40) {
            ctx->pc = 0x233AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233ae0;
        }
    }
    ctx->pc = 0x233D48u;
label_233d48:
    // 0x233d48: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x233d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x233d4c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233d50: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x233d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x233d54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x233d54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233d58: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x233d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x233d5c: 0x946415b0  lhu         $a0, 0x15B0($v1)
    ctx->pc = 0x233d5cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x233d60: 0x944515b2  lhu         $a1, 0x15B2($v0)
    ctx->pc = 0x233d60u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x233d64: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x233d64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233d68: 0x27a9003c  addiu       $t1, $sp, 0x3C
    ctx->pc = 0x233d68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x233d6c: 0x27aa0038  addiu       $t2, $sp, 0x38
    ctx->pc = 0x233d6cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x233d70: 0xc0ae850  jal         func_2BA140
    ctx->pc = 0x233D70u;
    SET_GPR_U32(ctx, 31, 0x233D78u);
    ctx->pc = 0x233D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233D70u;
    // 0x233d74: 0x27ab0034  addiu       $t3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA140u, 0x233D70u, 0x233D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233D78u;
label_233d78:
    // 0x233d78: 0x8faa003c  lw          $t2, 0x3C($sp)
    ctx->pc = 0x233d78u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x233d7c: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x233d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x233d80: 0x8fa90038  lw          $t1, 0x38($sp)
    ctx->pc = 0x233d80u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x233d84: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x233d84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x233d88: 0x8fa80034  lw          $t0, 0x34($sp)
    ctx->pc = 0x233d88u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x233d8c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x233d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x233d90: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x233d90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x233d94: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233d94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233d98: 0xa0ca15c6  sb          $t2, 0x15C6($a2)
    ctx->pc = 0x233d98u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x5715C6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C6u, _value); } while (0);
    // 0x233d9c: 0xa0a915c7  sb          $t1, 0x15C7($a1)
    ctx->pc = 0x233d9cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x5715C7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C7u, _value); } while (0);
    // 0x233da0: 0xa08815c8  sb          $t0, 0x15C8($a0)
    ctx->pc = 0x233da0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x5715C8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C8u, _value); } while (0);
    // 0x233da4: 0x1000ff84  b           . + 4 + (-0x7C << 2)
    ctx->pc = 0x233DA4u;
    {
        const bool branch_taken_0x233da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233DA4u;
        // 0x233da8: 0xa06715c9  sb          $a3, 0x15C9($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5577), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233da4) {
            ctx->pc = 0x233BB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233bb8;
        }
    }
    ctx->pc = 0x233DACu;
label_233dac:
    // 0x233dac: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x233DACu;
    SET_GPR_U32(ctx, 31, 0x233DB4u);
    ctx->pc = 0x233DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233DACu;
    // 0x233db0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x233DACu, 0x233DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233DB4u;
label_233db4:
    // 0x233db4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233db4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233db8: 0x1000ff85  b           . + 4 + (-0x7B << 2)
    ctx->pc = 0x233DB8u;
    {
        const bool branch_taken_0x233db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233DB8u;
        // 0x233dbc: 0xa06215c4  sb          $v0, 0x15C4($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5572), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233db8) {
            ctx->pc = 0x233BD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233bd0;
        }
    }
    ctx->pc = 0x233DC0u;
label_233dc0:
    // 0x233dc0: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x233DC0u;
    SET_GPR_U32(ctx, 31, 0x233DC8u);
    ctx->pc = 0x233DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233DC0u;
    // 0x233dc4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x233DC0u, 0x233DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233DC8u;
label_233dc8:
    // 0x233dc8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233dcc: 0x1000ff86  b           . + 4 + (-0x7A << 2)
    ctx->pc = 0x233DCCu;
    {
        const bool branch_taken_0x233dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233DCCu;
        // 0x233dd0: 0xa06215c5  sb          $v0, 0x15C5($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5573), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233dcc) {
            ctx->pc = 0x233BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233be8;
        }
    }
    ctx->pc = 0x233DD4u;
label_233dd4:
    // 0x233dd4: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x233DD4u;
    SET_GPR_U32(ctx, 31, 0x233DDCu);
    ctx->pc = 0x233DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233DD4u;
    // 0x233dd8: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x233DD4u, 0x233DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233DDCu;
label_233ddc:
    // 0x233ddc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233de0: 0xa06215ca  sb          $v0, 0x15CA($v1)
    ctx->pc = 0x233de0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5715CAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715CAu, _value); } while (0);
    // 0x233de4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233de4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233de8: 0x906415ca  lbu         $a0, 0x15CA($v1)
    ctx->pc = 0x233de8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715CAu));
    // 0x233dec: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x233decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x233df0: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x233DF0u;
    {
        const bool branch_taken_0x233df0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x233DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233DF0u;
        // 0x233df4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233df0) {
            ctx->pc = 0x233E30u;
            goto label_233e30;
        }
    }
    ctx->pc = 0x233DF8u;
    // 0x233df8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x233df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x233dfc: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x233DFCu;
    {
        const bool branch_taken_0x233dfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233dfc) {
            ctx->pc = 0x233E30u;
            goto label_233e30;
        }
    }
    ctx->pc = 0x233E04u;
    // 0x233e04: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x233e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x233e08: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x233E08u;
    {
        const bool branch_taken_0x233e08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233e08) {
            ctx->pc = 0x233E30u;
            goto label_233e30;
        }
    }
    ctx->pc = 0x233E10u;
    // 0x233e10: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x233e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x233e14: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x233E14u;
    {
        const bool branch_taken_0x233e14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233e14) {
            ctx->pc = 0x233E30u;
            goto label_233e30;
        }
    }
    ctx->pc = 0x233E1Cu;
    // 0x233e1c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x233e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x233e20: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x233E20u;
    {
        const bool branch_taken_0x233e20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233e20) {
            ctx->pc = 0x233E30u;
            goto label_233e30;
        }
    }
    ctx->pc = 0x233E28u;
    // 0x233e28: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x233E28u;
    {
        const bool branch_taken_0x233e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233e28) {
            ctx->pc = 0x233E38u;
            goto label_233e38;
        }
    }
    ctx->pc = 0x233E30u;
label_233e30:
    // 0x233e30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x233e30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233e34: 0x0  nop
    ctx->pc = 0x233e34u;
    // NOP
label_233e38:
    // 0x233e38: 0x5182b  sltu        $v1, $zero, $a1
    ctx->pc = 0x233e38u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x233e3c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x233e3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x233e40: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x233E40u;
    {
        const bool branch_taken_0x233e40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x233e40) {
            ctx->pc = 0x233DD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233dd4;
        }
    }
    ctx->pc = 0x233E48u;
    // 0x233e48: 0x1000ff6e  b           . + 4 + (-0x92 << 2)
    ctx->pc = 0x233E48u;
    {
        const bool branch_taken_0x233e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233E48u;
        // 0x233e4c: 0x93849d75  lbu         $a0, -0x628B($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942069)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233e48) {
            ctx->pc = 0x233C04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233c04;
        }
    }
    ctx->pc = 0x233E50u;
label_233e50:
    // 0x233e50: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x233E50u;
    SET_GPR_U32(ctx, 31, 0x233E58u);
    ctx->pc = 0x233E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233E50u;
    // 0x233e54: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x233E50u, 0x233E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233E58u;
label_233e58:
    // 0x233e58: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233e58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233e5c: 0xa06215d1  sb          $v0, 0x15D1($v1)
    ctx->pc = 0x233e5cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5715D1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715D1u, _value); } while (0);
    // 0x233e60: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233e60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233e64: 0x906415d1  lbu         $a0, 0x15D1($v1)
    ctx->pc = 0x233e64u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715D1u));
    // 0x233e68: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x233e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x233e6c: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x233E6Cu;
    {
        const bool branch_taken_0x233e6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x233E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233E6Cu;
        // 0x233e70: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233e6c) {
            ctx->pc = 0x233EE8u;
            goto label_233ee8;
        }
    }
    ctx->pc = 0x233E74u;
    // 0x233e74: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x233e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x233e78: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x233E78u;
    {
        const bool branch_taken_0x233e78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233e78) {
            ctx->pc = 0x233ED0u;
            goto label_233ed0;
        }
    }
    ctx->pc = 0x233E80u;
    // 0x233e80: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x233e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x233e84: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x233E84u;
    {
        const bool branch_taken_0x233e84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233e84) {
            ctx->pc = 0x233EB8u;
            goto label_233eb8;
        }
    }
    ctx->pc = 0x233E8Cu;
    // 0x233e8c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x233e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x233e90: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x233E90u;
    {
        const bool branch_taken_0x233e90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233e90) {
            ctx->pc = 0x233EA0u;
            goto label_233ea0;
        }
    }
    ctx->pc = 0x233E98u;
    // 0x233e98: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x233E98u;
    {
        const bool branch_taken_0x233e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233e98) {
            ctx->pc = 0x233F00u;
            goto label_233f00;
        }
    }
    ctx->pc = 0x233EA0u;
label_233ea0:
    // 0x233ea0: 0xc08f0c0  jal         func_23C300
    ctx->pc = 0x233EA0u;
    SET_GPR_U32(ctx, 31, 0x233EA8u);
    ctx->pc = 0x233EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233EA0u;
    // 0x233ea4: 0x240400c4  addiu       $a0, $zero, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C300u, 0x233EA0u, 0x233EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233EA8u;
label_233ea8:
    // 0x233ea8: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x233EA8u;
    {
        const bool branch_taken_0x233ea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x233ea8) {
            ctx->pc = 0x233F00u;
            goto label_233f00;
        }
    }
    ctx->pc = 0x233EB0u;
    // 0x233eb0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x233EB0u;
    {
        const bool branch_taken_0x233eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233EB0u;
        // 0x233eb4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233eb0) {
            ctx->pc = 0x233F00u;
            goto label_233f00;
        }
    }
    ctx->pc = 0x233EB8u;
label_233eb8:
    // 0x233eb8: 0xc08f0c0  jal         func_23C300
    ctx->pc = 0x233EB8u;
    SET_GPR_U32(ctx, 31, 0x233EC0u);
    ctx->pc = 0x233EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233EB8u;
    // 0x233ebc: 0x240400c5  addiu       $a0, $zero, 0xC5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 197));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C300u, 0x233EB8u, 0x233EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233EC0u;
label_233ec0:
    // 0x233ec0: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x233EC0u;
    {
        const bool branch_taken_0x233ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x233ec0) {
            ctx->pc = 0x233F00u;
            goto label_233f00;
        }
    }
    ctx->pc = 0x233EC8u;
    // 0x233ec8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x233EC8u;
    {
        const bool branch_taken_0x233ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233EC8u;
        // 0x233ecc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233ec8) {
            ctx->pc = 0x233F00u;
            goto label_233f00;
        }
    }
    ctx->pc = 0x233ED0u;
label_233ed0:
    // 0x233ed0: 0xc08f0c0  jal         func_23C300
    ctx->pc = 0x233ED0u;
    SET_GPR_U32(ctx, 31, 0x233ED8u);
    ctx->pc = 0x233ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233ED0u;
    // 0x233ed4: 0x240400c6  addiu       $a0, $zero, 0xC6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 198));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C300u, 0x233ED0u, 0x233ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233ED8u;
label_233ed8:
    // 0x233ed8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x233ED8u;
    {
        const bool branch_taken_0x233ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x233ed8) {
            ctx->pc = 0x233F00u;
            goto label_233f00;
        }
    }
    ctx->pc = 0x233EE0u;
    // 0x233ee0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x233EE0u;
    {
        const bool branch_taken_0x233ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233EE0u;
        // 0x233ee4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233ee0) {
            ctx->pc = 0x233F00u;
            goto label_233f00;
        }
    }
    ctx->pc = 0x233EE8u;
label_233ee8:
    // 0x233ee8: 0xc08f0c0  jal         func_23C300
    ctx->pc = 0x233EE8u;
    SET_GPR_U32(ctx, 31, 0x233EF0u);
    ctx->pc = 0x233EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233EE8u;
    // 0x233eec: 0x240400c7  addiu       $a0, $zero, 0xC7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 199));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C300u, 0x233EE8u, 0x233EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233EF0u;
label_233ef0:
    // 0x233ef0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x233EF0u;
    {
        const bool branch_taken_0x233ef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x233ef0) {
            ctx->pc = 0x233F00u;
            goto label_233f00;
        }
    }
    ctx->pc = 0x233EF8u;
    // 0x233ef8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x233ef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233efc: 0x0  nop
    ctx->pc = 0x233efcu;
    // NOP
label_233f00:
    // 0x233f00: 0x10182b  sltu        $v1, $zero, $s0
    ctx->pc = 0x233f00u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x233f04: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x233f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x233f08: 0x1460ffd1  bnez        $v1, . + 4 + (-0x2F << 2)
    ctx->pc = 0x233F08u;
    {
        const bool branch_taken_0x233f08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x233f08) {
            ctx->pc = 0x233E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233e50;
        }
    }
    ctx->pc = 0x233F10u;
    // 0x233f10: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233f10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233f14: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x233f14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x233f18: 0x906515d1  lbu         $a1, 0x15D1($v1)
    ctx->pc = 0x233f18u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5715D1u));
    // 0x233f1c: 0x2484c020  addiu       $a0, $a0, -0x3FE0
    ctx->pc = 0x233f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950944));
    // 0x233f20: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x233f20u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x233f24: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233f24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233f28: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x233f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x233f2c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x233f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x233f30: 0x1000ff38  b           . + 4 + (-0xC8 << 2)
    ctx->pc = 0x233F30u;
    {
        const bool branch_taken_0x233f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F30u;
        // 0x233f34: 0xa06415d1  sb          $a0, 0x15D1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5585), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233f30) {
            ctx->pc = 0x233C14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233c14;
        }
    }
    ctx->pc = 0x233F38u;
label_233f38:
    // 0x233f38: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x233f38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x233f3c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233f40: 0xa08015c4  sb          $zero, 0x15C4($a0)
    ctx->pc = 0x233f40u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715C4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715C4u, _value); } while (0);
    // 0x233f44: 0x1000fed3  b           . + 4 + (-0x12D << 2)
    ctx->pc = 0x233F44u;
    {
        const bool branch_taken_0x233f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F44u;
        // 0x233f48: 0xa06015c5  sb          $zero, 0x15C5($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5573), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233f44) {
            ctx->pc = 0x233A94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233a94;
        }
    }
    ctx->pc = 0x233F4Cu;
label_233f4c:
    // 0x233f4c: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x233F4Cu;
    SET_GPR_U32(ctx, 31, 0x233F54u);
    ctx->pc = 0x233F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233F4Cu;
    // 0x233f50: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x233F4Cu, 0x233F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233F54u;
label_233f54:
    // 0x233f54: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233f54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233f58: 0x1000ff44  b           . + 4 + (-0xBC << 2)
    ctx->pc = 0x233F58u;
    {
        const bool branch_taken_0x233f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F58u;
        // 0x233f5c: 0xa06215c4  sb          $v0, 0x15C4($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5572), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233f58) {
            ctx->pc = 0x233C6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233c6c;
        }
    }
    ctx->pc = 0x233F60u;
label_233f60:
    // 0x233f60: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x233F60u;
    SET_GPR_U32(ctx, 31, 0x233F68u);
    ctx->pc = 0x233F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233F60u;
    // 0x233f64: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x233F60u, 0x233F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233F68u;
label_233f68:
    // 0x233f68: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233f68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233f6c: 0x1000ff45  b           . + 4 + (-0xBB << 2)
    ctx->pc = 0x233F6Cu;
    {
        const bool branch_taken_0x233f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F6Cu;
        // 0x233f70: 0xa06215c5  sb          $v0, 0x15C5($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5573), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233f6c) {
            ctx->pc = 0x233C84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233c84;
        }
    }
    ctx->pc = 0x233F74u;
label_233f74:
    // 0x233f74: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x233f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x233f78: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x233f78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x233f7c: 0x1000ff46  b           . + 4 + (-0xBA << 2)
    ctx->pc = 0x233F7Cu;
    {
        const bool branch_taken_0x233f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F7Cu;
        // 0x233f80: 0xa06415c4  sb          $a0, 0x15C4($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5572), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233f7c) {
            ctx->pc = 0x233C98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233c98;
        }
    }
    ctx->pc = 0x233F84u;
label_233f84:
    // 0x233f84: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x233f84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_233f88:
    // 0x233f88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x233f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x233F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F8Cu;
        // 0x233f90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233F94u;
    // 0x233f94: 0x0  nop
    ctx->pc = 0x233f94u;
    // NOP
    // 0x233f98: 0x0  nop
    ctx->pc = 0x233f98u;
    // NOP
    // 0x233f9c: 0x0  nop
    ctx->pc = 0x233f9cu;
    // NOP
    ctx->pc = 0x233fa0u;
}
