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

// Function: sub_00143C80
// Address: 0x143c80 - 0x143f60
void sub_00143C80_0x143c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143C80_0x143c80");
#endif

    switch (ctx->pc) {
        case 0x143d14u: goto label_143d14;
        case 0x143d24u: goto label_143d24;
        case 0x143d2cu: goto label_143d2c;
        case 0x143d38u: goto label_143d38;
        case 0x143d54u: goto label_143d54;
        case 0x143d5cu: goto label_143d5c;
        case 0x143d64u: goto label_143d64;
        case 0x143d6cu: goto label_143d6c;
        case 0x143d88u: goto label_143d88;
        case 0x143da0u: goto label_143da0;
        case 0x143db8u: goto label_143db8;
        case 0x143dd4u: goto label_143dd4;
        case 0x143ddcu: goto label_143ddc;
        case 0x143df8u: goto label_143df8;
        case 0x143e00u: goto label_143e00;
        case 0x143e0cu: goto label_143e0c;
        case 0x143e48u: goto label_143e48;
        case 0x143e60u: goto label_143e60;
        case 0x143e70u: goto label_143e70;
        case 0x143e88u: goto label_143e88;
        case 0x143ea0u: goto label_143ea0;
        case 0x143ed4u: goto label_143ed4;
        case 0x143efcu: goto label_143efc;
        case 0x143f18u: goto label_143f18;
        case 0x143f28u: goto label_143f28;
        case 0x143f30u: goto label_143f30;
        case 0x143f38u: goto label_143f38;
        default: break;
    }

    ctx->pc = 0x143c80u;

    // 0x143c80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x143c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x143c84: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x143c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x143c88: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x143c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x143c8c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x143c8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143c90: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x143c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x143c94: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x143c94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x143c98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x143c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x143c9c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x143c9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143ca0: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x143ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x143ca4: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x143ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x143ca8: 0x2484a810  addiu       $a0, $a0, -0x57F0
    ctx->pc = 0x143ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944784));
    // 0x143cac: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x143cacu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x143cb0: 0x131940  sll         $v1, $s3, 5
    ctx->pc = 0x143cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 5));
    // 0x143cb4: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x143cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x143cb8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x143cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x143cbc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x143cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x143cc0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x143cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x143cc4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x143cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x143cc8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x143cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x143ccc: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x143cccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x143cd0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x143cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x143cd4: 0x24428fec  addiu       $v0, $v0, -0x7014
    ctx->pc = 0x143cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938604));
    // 0x143cd8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x143cd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143cdc: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x143cdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x143ce0: 0x324800ff  andi        $t0, $s2, 0xFF
    ctx->pc = 0x143ce0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x143ce4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x143ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x143ce8: 0x48082b  sltu        $at, $v0, $t0
    ctx->pc = 0x143ce8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x143cec: 0x1420003b  bnez        $at, . + 4 + (0x3B << 2)
    ctx->pc = 0x143CECu;
    {
        const bool branch_taken_0x143cec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x143CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143CECu;
        // 0x143cf0: 0x24910018  addiu       $s1, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143cec) {
            ctx->pc = 0x143DDCu;
            goto label_143ddc;
        }
    }
    ctx->pc = 0x143CF4u;
    // 0x143cf4: 0x9223001c  lbu         $v1, 0x1C($s1)
    ctx->pc = 0x143cf4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x143cf8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x143cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x143cfc: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x143cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x143d00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x143d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x143d04: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x143D04u;
    {
        const bool branch_taken_0x143d04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x143D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143D04u;
        // 0x143d08: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143d04) {
            ctx->pc = 0x143D14u;
            goto label_143d14;
        }
    }
    ctx->pc = 0x143D0Cu;
    // 0x143d0c: 0xc049398  jal         func_124E60
    ctx->pc = 0x143D0Cu;
    SET_GPR_U32(ctx, 31, 0x143D14u);
    ctx->pc = 0x124E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124E60u, 0x143D0Cu, 0x143D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143D14u;
label_143d14:
    // 0x143d14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x143d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143d18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x143d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143d1c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x143D1Cu;
    SET_GPR_U32(ctx, 31, 0x143D24u);
    ctx->pc = 0x143D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143D1Cu;
    // 0x143d20: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x143D1Cu, 0x143D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143D24u;
label_143d24:
    // 0x143d24: 0x56400036  bnel        $s2, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x143D24u;
    {
        const bool branch_taken_0x143d24 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x143d24) {
            ctx->pc = 0x143D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x143D24u;
            // 0x143d28: 0xa232001c  sb          $s2, 0x1C($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x143E00u;
            goto label_143e00;
        }
    }
    ctx->pc = 0x143D2Cu;
label_143d2c:
    // 0x143d2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x143d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143d30: 0xc050fd8  jal         func_143F60
    ctx->pc = 0x143D30u;
    SET_GPR_U32(ctx, 31, 0x143D38u);
    ctx->pc = 0x143D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143D30u;
    // 0x143d34: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143F60u, 0x143D30u, 0x143D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143D38u;
label_143d38:
    // 0x143d38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x143d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x143d3c: 0x52620009  beql        $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x143D3Cu;
    {
        const bool branch_taken_0x143d3c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x143d3c) {
            ctx->pc = 0x143D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x143D3Cu;
            // 0x143d40: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x143D64u;
            goto label_143d64;
        }
    }
    ctx->pc = 0x143D44u;
    // 0x143d44: 0x52600003  beql        $s3, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x143D44u;
    {
        const bool branch_taken_0x143d44 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x143d44) {
            ctx->pc = 0x143D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x143D44u;
            // 0x143d48: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x143D54u;
            goto label_143d54;
        }
    }
    ctx->pc = 0x143D4Cu;
    // 0x143d4c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x143D4Cu;
    {
        const bool branch_taken_0x143d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143d4c) {
            ctx->pc = 0x143D6Cu;
            goto label_143d6c;
        }
    }
    ctx->pc = 0x143D54u;
label_143d54:
    // 0x143d54: 0xc05125c  jal         func_144970
    ctx->pc = 0x143D54u;
    SET_GPR_U32(ctx, 31, 0x143D5Cu);
    ctx->pc = 0x144970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144970u, 0x143D54u, 0x143D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143D5Cu;
label_143d5c:
    // 0x143d5c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x143D5Cu;
    {
        const bool branch_taken_0x143d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143d5c) {
            ctx->pc = 0x143D6Cu;
            goto label_143d6c;
        }
    }
    ctx->pc = 0x143D64u;
label_143d64:
    // 0x143d64: 0xc050410  jal         func_141040
    ctx->pc = 0x143D64u;
    SET_GPR_U32(ctx, 31, 0x143D6Cu);
    ctx->pc = 0x141040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141040u, 0x143D64u, 0x143D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143D6Cu;
label_143d6c:
    // 0x143d6c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x143d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x143d70: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x143d70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x143d74: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x143d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143d78: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x143d78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143d7c: 0x24849040  addiu       $a0, $a0, -0x6FC0
    ctx->pc = 0x143d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938688));
    // 0x143d80: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x143D80u;
    SET_GPR_U32(ctx, 31, 0x143D88u);
    ctx->pc = 0x143D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143D80u;
    // 0x143d84: 0x24a58c50  addiu       $a1, $a1, -0x73B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x143D80u, 0x143D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143D88u;
label_143d88:
    // 0x143d88: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x143d88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x143d8c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x143d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x143d90: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x143d90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x143d94: 0x24849060  addiu       $a0, $a0, -0x6FA0
    ctx->pc = 0x143d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938720));
    // 0x143d98: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x143D98u;
    SET_GPR_U32(ctx, 31, 0x143DA0u);
    ctx->pc = 0x143D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143D98u;
    // 0x143d9c: 0x24a58c50  addiu       $a1, $a1, -0x73B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x143D98u, 0x143DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143DA0u;
label_143da0:
    // 0x143da0: 0x9226001c  lbu         $a2, 0x1C($s1)
    ctx->pc = 0x143da0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x143da4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x143da4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x143da8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x143da8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x143dac: 0x24849080  addiu       $a0, $a0, -0x6F80
    ctx->pc = 0x143dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938752));
    // 0x143db0: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x143DB0u;
    SET_GPR_U32(ctx, 31, 0x143DB8u);
    ctx->pc = 0x143DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143DB0u;
    // 0x143db4: 0x24a58c50  addiu       $a1, $a1, -0x73B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x143DB0u, 0x143DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143DB8u;
label_143db8:
    // 0x143db8: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x143db8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x143dbc: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x143dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x143dc0: 0x8e270018  lw          $a3, 0x18($s1)
    ctx->pc = 0x143dc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x143dc4: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x143dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x143dc8: 0x248490a0  addiu       $a0, $a0, -0x6F60
    ctx->pc = 0x143dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938784));
    // 0x143dcc: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x143DCCu;
    SET_GPR_U32(ctx, 31, 0x143DD4u);
    ctx->pc = 0x143DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143DCCu;
    // 0x143dd0: 0x24a58c50  addiu       $a1, $a1, -0x73B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x143DCCu, 0x143DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143DD4u;
label_143dd4:
    // 0x143dd4: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x143DD4u;
    {
        const bool branch_taken_0x143dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143DD4u;
        // 0x143dd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143dd4) {
            ctx->pc = 0x143F38u;
            goto label_143f38;
        }
    }
    ctx->pc = 0x143DDCu;
label_143ddc:
    // 0x143ddc: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x143ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x143de0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x143de0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x143de4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x143de4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143de8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x143de8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143dec: 0x248490c0  addiu       $a0, $a0, -0x6F40
    ctx->pc = 0x143decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938816));
    // 0x143df0: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x143DF0u;
    SET_GPR_U32(ctx, 31, 0x143DF8u);
    ctx->pc = 0x143DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143DF0u;
    // 0x143df4: 0x24a58c50  addiu       $a1, $a1, -0x73B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x143DF0u, 0x143DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143DF8u;
label_143df8:
    // 0x143df8: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x143DF8u;
    {
        const bool branch_taken_0x143df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143DF8u;
        // 0x143dfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143df8) {
            ctx->pc = 0x143F38u;
            goto label_143f38;
        }
    }
    ctx->pc = 0x143E00u;
label_143e00:
    // 0x143e00: 0x9224001c  lbu         $a0, 0x1C($s1)
    ctx->pc = 0x143e00u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x143e04: 0xc04939c  jal         func_124E70
    ctx->pc = 0x143E04u;
    SET_GPR_U32(ctx, 31, 0x143E0Cu);
    ctx->pc = 0x143E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143E04u;
    // 0x143e08: 0x24050070  addiu       $a1, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124E70u, 0x143E04u, 0x143E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143E0Cu;
label_143e0c:
    // 0x143e0c: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x143E0Cu;
    {
        const bool branch_taken_0x143e0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x143e0c) {
            ctx->pc = 0x143ED4u;
            goto label_143ed4;
        }
    }
    ctx->pc = 0x143E14u;
    // 0x143e14: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x143e14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x143e18: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x143e18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x143e1c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x143e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x143e20: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x143e20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x143e24: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x143e24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
    // 0x143e28: 0xa0600068  sb          $zero, 0x68($v1)
    ctx->pc = 0x143e28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 104), (uint8_t)GPR_U32(ctx, 0));
    // 0x143e2c: 0x9222001c  lbu         $v0, 0x1C($s1)
    ctx->pc = 0x143e2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x143e30: 0xa0620069  sb          $v0, 0x69($v1)
    ctx->pc = 0x143e30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 105), (uint8_t)GPR_U32(ctx, 2));
    // 0x143e34: 0x9223001c  lbu         $v1, 0x1C($s1)
    ctx->pc = 0x143e34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x143e38: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x143e38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x143e3c: 0x14200020  bnez        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x143E3Cu;
    {
        const bool branch_taken_0x143e3c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x143E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143E3Cu;
        // 0x143e40: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143e3c) {
            ctx->pc = 0x143EC0u;
            goto label_143ec0;
        }
    }
    ctx->pc = 0x143E44u;
    // 0x143e44: 0x24050070  addiu       $a1, $zero, 0x70
    ctx->pc = 0x143e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
label_143e48:
    // 0x143e48: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x143e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x143e4c: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x143e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x143e50: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x143e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x143e54: 0x10600030  beqz        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x143E54u;
    {
        const bool branch_taken_0x143e54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x143E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143E54u;
        // 0x143e58: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143e54) {
            ctx->pc = 0x143F18u;
            goto label_143f18;
        }
    }
    ctx->pc = 0x143E5Cu;
    // 0x143e5c: 0x0  nop
    ctx->pc = 0x143e5cu;
    // NOP
label_143e60:
    // 0x143e60: 0x10600031  beqz        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x143E60u;
    {
        const bool branch_taken_0x143e60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x143e60) {
            ctx->pc = 0x143F28u;
            goto label_143f28;
        }
    }
    ctx->pc = 0x143E68u;
    // 0x143e68: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x143e68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x143e6c: 0x0  nop
    ctx->pc = 0x143e6cu;
    // NOP
label_143e70:
    // 0x143e70: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x143E70u;
    {
        const bool branch_taken_0x143e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x143e70) {
            ctx->pc = 0x143E80u;
            goto label_143e80;
        }
    }
    ctx->pc = 0x143E78u;
    // 0x143e78: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x143e78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x143e7c: 0x0  nop
    ctx->pc = 0x143e7cu;
    // NOP
label_143e80:
    // 0x143e80: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x143e80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x143e84: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x143e84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_143e88:
    // 0x143e88: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x143e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x143e8c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x143E8Cu;
    {
        const bool branch_taken_0x143e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x143e8c) {
            ctx->pc = 0x143F30u;
            goto label_143f30;
        }
    }
    ctx->pc = 0x143E94u;
    // 0x143e94: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x143e94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x143e98: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x143e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x143e9c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x143e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_143ea0:
    // 0x143ea0: 0xae240010  sw          $a0, 0x10($s1)
    ctx->pc = 0x143ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 4));
    // 0x143ea4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x143ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x143ea8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x143ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x143eac: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x143eacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x143eb0: 0x9223001c  lbu         $v1, 0x1C($s1)
    ctx->pc = 0x143eb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x143eb4: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x143eb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x143eb8: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x143EB8u;
    {
        const bool branch_taken_0x143eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x143EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143EB8u;
        // 0x143ebc: 0x24a50070  addiu       $a1, $a1, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143eb8) {
            ctx->pc = 0x143E48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143e48;
        }
    }
    ctx->pc = 0x143EC0u;
label_143ec0:
    // 0x143ec0: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x143ec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x143ec4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x143ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x143ec8: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x143ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x143ecc: 0x1000ff97  b           . + 4 + (-0x69 << 2)
    ctx->pc = 0x143ECCu;
    {
        const bool branch_taken_0x143ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143ECCu;
        // 0x143ed0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143ecc) {
            ctx->pc = 0x143D2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143d2c;
        }
    }
    ctx->pc = 0x143ED4u;
label_143ed4:
    // 0x143ed4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x143ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x143ed8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x143ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x143edc: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x143edcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
    // 0x143ee0: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x143ee0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
    // 0x143ee4: 0x24848d70  addiu       $a0, $a0, -0x7290
    ctx->pc = 0x143ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937968));
    // 0x143ee8: 0x24a58bd0  addiu       $a1, $a1, -0x7430
    ctx->pc = 0x143ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937552));
    // 0x143eec: 0x240600d5  addiu       $a2, $zero, 0xD5
    ctx->pc = 0x143eecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 213));
    // 0x143ef0: 0x24e78f58  addiu       $a3, $a3, -0x70A8
    ctx->pc = 0x143ef0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938456));
    // 0x143ef4: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x143EF4u;
    SET_GPR_U32(ctx, 31, 0x143EFCu);
    ctx->pc = 0x143EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143EF4u;
    // 0x143ef8: 0x25088f70  addiu       $t0, $t0, -0x7090 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294938480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x143EF4u, 0x143EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143EFCu;
label_143efc:
    // 0x143efc: 0x0  nop
    ctx->pc = 0x143efcu;
    // NOP
    // 0x143f00: 0x0  nop
    ctx->pc = 0x143f00u;
    // NOP
    // 0x143f04: 0x0  nop
    ctx->pc = 0x143f04u;
    // NOP
    // 0x143f08: 0x0  nop
    ctx->pc = 0x143f08u;
    // NOP
    // 0x143f0c: 0x0  nop
    ctx->pc = 0x143f0cu;
    // NOP
    // 0x143f10: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x143F10u;
    {
        const bool branch_taken_0x143f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143f10) {
            ctx->pc = 0x143EFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143efc;
        }
    }
    ctx->pc = 0x143F18u;
label_143f18:
    // 0x143f18: 0x1040ffdb  beqz        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x143F18u;
    {
        const bool branch_taken_0x143f18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x143f18) {
            ctx->pc = 0x143E88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143e88;
        }
    }
    ctx->pc = 0x143F20u;
    // 0x143f20: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x143F20u;
    {
        const bool branch_taken_0x143f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143f20) {
            ctx->pc = 0x143E60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143e60;
        }
    }
    ctx->pc = 0x143F28u;
label_143f28:
    // 0x143f28: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x143F28u;
    {
        const bool branch_taken_0x143f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143F28u;
        // 0x143f2c: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143f28) {
            ctx->pc = 0x143E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143e70;
        }
    }
    ctx->pc = 0x143F30u;
label_143f30:
    // 0x143f30: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x143F30u;
    {
        const bool branch_taken_0x143f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143F30u;
        // 0x143f34: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143f30) {
            ctx->pc = 0x143EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143ea0;
        }
    }
    ctx->pc = 0x143F38u;
label_143f38:
    // 0x143f38: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x143f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x143f3c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x143f3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x143f40: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x143f40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x143f44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x143f44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x143f48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x143f48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x143f4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x143f4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x143f50: 0x3e00008  jr          $ra
    ctx->pc = 0x143F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143F50u;
        // 0x143f54: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143F58u;
    // 0x143f58: 0x0  nop
    ctx->pc = 0x143f58u;
    // NOP
    // 0x143f5c: 0x0  nop
    ctx->pc = 0x143f5cu;
    // NOP
    ctx->pc = 0x143f60u;
}
