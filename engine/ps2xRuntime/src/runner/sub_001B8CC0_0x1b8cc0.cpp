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

// Function: sub_001B8CC0
// Address: 0x1b8cc0 - 0x1b8f70
void sub_001B8CC0_0x1b8cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8CC0_0x1b8cc0");
#endif

    switch (ctx->pc) {
        case 0x1b8cd4u: goto label_1b8cd4;
        case 0x1b8ce4u: goto label_1b8ce4;
        case 0x1b8d0cu: goto label_1b8d0c;
        case 0x1b8d54u: goto label_1b8d54;
        case 0x1b8d5cu: goto label_1b8d5c;
        case 0x1b8d6cu: goto label_1b8d6c;
        case 0x1b8d78u: goto label_1b8d78;
        case 0x1b8d84u: goto label_1b8d84;
        case 0x1b8d90u: goto label_1b8d90;
        case 0x1b8da4u: goto label_1b8da4;
        case 0x1b8db0u: goto label_1b8db0;
        case 0x1b8dccu: goto label_1b8dcc;
        case 0x1b8e84u: goto label_1b8e84;
        case 0x1b8e90u: goto label_1b8e90;
        case 0x1b8e9cu: goto label_1b8e9c;
        case 0x1b8ea8u: goto label_1b8ea8;
        case 0x1b8ec8u: goto label_1b8ec8;
        case 0x1b8edcu: goto label_1b8edc;
        case 0x1b8eecu: goto label_1b8eec;
        case 0x1b8f0cu: goto label_1b8f0c;
        case 0x1b8f20u: goto label_1b8f20;
        case 0x1b8f30u: goto label_1b8f30;
        case 0x1b8f50u: goto label_1b8f50;
        default: break;
    }

    ctx->pc = 0x1b8cc0u;

    // 0x1b8cc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1b8cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1b8cc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b8cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b8cc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b8cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b8ccc: 0xc0791b4  jal         func_1E46D0
    ctx->pc = 0x1B8CCCu;
    SET_GPR_U32(ctx, 31, 0x1B8CD4u);
    ctx->pc = 0x1B8CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8CCCu;
    // 0x1b8cd0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E46D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46D0u, 0x1B8CCCu, 0x1B8CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8CD4u;
label_1b8cd4:
    // 0x1b8cd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b8cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8cd8: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1b8cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1b8cdc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B8CDCu;
    {
        const bool branch_taken_0x1b8cdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8CDCu;
        // 0x1b8ce0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8cdc) {
            ctx->pc = 0x1B8D00u;
            goto label_1b8d00;
        }
    }
    ctx->pc = 0x1B8CE4u;
label_1b8ce4:
    // 0x1b8ce4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1b8ce4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b8ce8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b8ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1b8cec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b8cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b8cf0: 0x0  nop
    ctx->pc = 0x1b8cf0u;
    // NOP
    // 0x1b8cf4: 0x0  nop
    ctx->pc = 0x1b8cf4u;
    // NOP
    // 0x1b8cf8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B8CF8u;
    {
        const bool branch_taken_0x1b8cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8cf8) {
            ctx->pc = 0x1B8CE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8ce4;
        }
    }
    ctx->pc = 0x1B8D00u;
label_1b8d00:
    // 0x1b8d00: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x1b8d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b8d04: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B8D04u;
    {
        const bool branch_taken_0x1b8d04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D04u;
        // 0x1b8d08: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8d04) {
            ctx->pc = 0x1B8D28u;
            goto label_1b8d28;
        }
    }
    ctx->pc = 0x1B8D0Cu;
label_1b8d0c:
    // 0x1b8d0c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1b8d0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b8d10: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b8d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1b8d14: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b8d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b8d18: 0x0  nop
    ctx->pc = 0x1b8d18u;
    // NOP
    // 0x1b8d1c: 0x0  nop
    ctx->pc = 0x1b8d1cu;
    // NOP
    // 0x1b8d20: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B8D20u;
    {
        const bool branch_taken_0x1b8d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8d20) {
            ctx->pc = 0x1B8D0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8d0c;
        }
    }
    ctx->pc = 0x1B8D28u;
label_1b8d28:
    // 0x1b8d28: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1b8d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1b8d2c: 0x9386809c  lbu         $a2, -0x7F64($gp)
    ctx->pc = 0x1b8d2cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934684)));
    // 0x1b8d30: 0x3444002c  ori         $a0, $v0, 0x2C
    ctx->pc = 0x1b8d30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)44);
    // 0x1b8d34: 0x9385809d  lbu         $a1, -0x7F63($gp)
    ctx->pc = 0x1b8d34u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934685)));
    // 0x1b8d38: 0x9383809e  lbu         $v1, -0x7F62($gp)
    ctx->pc = 0x1b8d38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934686)));
    // 0x1b8d3c: 0x9382809f  lbu         $v0, -0x7F61($gp)
    ctx->pc = 0x1b8d3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934687)));
    // 0x1b8d40: 0xa3a6005c  sb          $a2, 0x5C($sp)
    ctx->pc = 0x1b8d40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 92), (uint8_t)GPR_U32(ctx, 6));
    // 0x1b8d44: 0xa3a5005d  sb          $a1, 0x5D($sp)
    ctx->pc = 0x1b8d44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 93), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b8d48: 0xa3a3005e  sb          $v1, 0x5E($sp)
    ctx->pc = 0x1b8d48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 94), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b8d4c: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x1B8D4Cu;
    SET_GPR_U32(ctx, 31, 0x1B8D54u);
    ctx->pc = 0x1B8D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8D4Cu;
    // 0x1b8d50: 0xa3a2005f  sb          $v0, 0x5F($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 95), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x1B8D4Cu, 0x1B8D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8D54u;
label_1b8d54:
    // 0x1b8d54: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x1B8D54u;
    SET_GPR_U32(ctx, 31, 0x1B8D5Cu);
    ctx->pc = 0x1B8D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8D54u;
    // 0x1b8d58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x1B8D54u, 0x1B8D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8D5Cu;
label_1b8d5c:
    // 0x1b8d5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b8d5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8d60: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1b8d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b8d64: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x1B8D64u;
    SET_GPR_U32(ctx, 31, 0x1B8D6Cu);
    ctx->pc = 0x1B8D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8D64u;
    // 0x1b8d68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x1B8D64u, 0x1B8D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8D6Cu;
label_1b8d6c:
    // 0x1b8d6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b8d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8d70: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x1B8D70u;
    SET_GPR_U32(ctx, 31, 0x1B8D78u);
    ctx->pc = 0x1B8D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8D70u;
    // 0x1b8d74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x1B8D70u, 0x1B8D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8D78u;
label_1b8d78:
    // 0x1b8d78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b8d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8d7c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B8D7Cu;
    SET_GPR_U32(ctx, 31, 0x1B8D84u);
    ctx->pc = 0x1B8D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8D7Cu;
    // 0x1b8d80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B8D7Cu, 0x1B8D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8D84u;
label_1b8d84:
    // 0x1b8d84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b8d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8d88: 0xc073820  jal         func_1CE080
    ctx->pc = 0x1B8D88u;
    SET_GPR_U32(ctx, 31, 0x1B8D90u);
    ctx->pc = 0x1B8D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8D88u;
    // 0x1b8d8c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x1B8D88u, 0x1B8D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8D90u;
label_1b8d90:
    // 0x1b8d90: 0x3c02c77f  lui         $v0, 0xC77F
    ctx->pc = 0x1b8d90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51071 << 16));
    // 0x1b8d94: 0x3442ff00  ori         $v0, $v0, 0xFF00
    ctx->pc = 0x1b8d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65280);
    // 0x1b8d98: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1b8d98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b8d9c: 0xc073738  jal         func_1CDCE0
    ctx->pc = 0x1B8D9Cu;
    SET_GPR_U32(ctx, 31, 0x1B8DA4u);
    ctx->pc = 0x1B8DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8D9Cu;
    // 0x1b8da0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCE0u, 0x1B8D9Cu, 0x1B8DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8DA4u;
label_1b8da4:
    // 0x1b8da4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b8da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8da8: 0xc073728  jal         func_1CDCA0
    ctx->pc = 0x1B8DA8u;
    SET_GPR_U32(ctx, 31, 0x1B8DB0u);
    ctx->pc = 0x1B8DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8DA8u;
    // 0x1b8dac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCA0u, 0x1B8DA8u, 0x1B8DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8DB0u;
label_1b8db0:
    // 0x1b8db0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8db4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1b8db4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1b8db8: 0x8c449504  lw          $a0, -0x6AFC($v0)
    ctx->pc = 0x1b8db8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x509504u));
    // 0x1b8dbc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8DBCu;
    {
        const bool branch_taken_0x1b8dbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8DBCu;
        // 0x1b8dc0: 0xac719510  sw          $s1, -0x6AF0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294939920), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8dbc) {
            ctx->pc = 0x1B8DCCu;
            goto label_1b8dcc;
        }
    }
    ctx->pc = 0x1B8DC4u;
    // 0x1b8dc4: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x1B8DC4u;
    SET_GPR_U32(ctx, 31, 0x1B8DCCu);
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x1B8DC4u, 0x1B8DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8DCCu;
label_1b8dcc:
    // 0x1b8dcc: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1b8dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1b8dd0: 0x84467294  lh          $a2, 0x7294($v0)
    ctx->pc = 0x1b8dd0u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x3D7294u));
    // 0x1b8dd4: 0x61023  negu        $v0, $a2
    ctx->pc = 0x1b8dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x1b8dd8: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8DD8u;
    {
        const bool branch_taken_0x1b8dd8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1B8DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8DD8u;
        // 0x1b8ddc: 0x22843  sra         $a1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8dd8) {
            ctx->pc = 0x1B8DE8u;
            goto label_1b8de8;
        }
    }
    ctx->pc = 0x1B8DE0u;
    // 0x1b8de0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b8de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b8de4: 0x22843  sra         $a1, $v0, 1
    ctx->pc = 0x1b8de4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 1));
label_1b8de8:
    // 0x1b8de8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1b8de8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b8dec: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1b8decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1b8df0: 0x84447296  lh          $a0, 0x7296($v0)
    ctx->pc = 0x1b8df0u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x3D7296u));
    // 0x1b8df4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b8df4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b8df8: 0x41823  negu        $v1, $a0
    ctx->pc = 0x1b8df8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x1b8dfc: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1b8dfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1b8e00: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8E00u;
    {
        const bool branch_taken_0x1b8e00 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1B8E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8E00u;
        // 0x1b8e04: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8e00) {
            ctx->pc = 0x1B8E10u;
            goto label_1b8e10;
        }
    }
    ctx->pc = 0x1B8E08u;
    // 0x1b8e08: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1b8e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b8e0c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1b8e0cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1b8e10:
    // 0x1b8e10: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1b8e10u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b8e14: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b8e14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b8e18: 0x0  nop
    ctx->pc = 0x1b8e18u;
    // NOP
    // 0x1b8e1c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b8e1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b8e20: 0x3c02421c  lui         $v0, 0x421C
    ctx->pc = 0x1b8e20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16924 << 16));
    // 0x1b8e24: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1b8e24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x1b8e28: 0x41043  sra         $v0, $a0, 1
    ctx->pc = 0x1b8e28u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 1));
    // 0x1b8e2c: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1b8e2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1b8e30: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1b8e30u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b8e34: 0x0  nop
    ctx->pc = 0x1b8e34u;
    // NOP
    // 0x1b8e38: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1b8e38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1b8e3c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b8e3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b8e40: 0xe7a10044  swc1        $f1, 0x44($sp)
    ctx->pc = 0x1b8e40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1b8e44: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8E44u;
    {
        const bool branch_taken_0x1b8e44 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1B8E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8E44u;
        // 0x1b8e48: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8e44) {
            ctx->pc = 0x1B8E54u;
            goto label_1b8e54;
        }
    }
    ctx->pc = 0x1B8E4Cu;
    // 0x1b8e4c: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1b8e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1b8e50: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1b8e50u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1b8e54:
    // 0x1b8e54: 0x2443ffd9  addiu       $v1, $v0, -0x27
    ctx->pc = 0x1b8e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967257));
    // 0x1b8e58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b8e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e5c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b8e5cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b8e60: 0x3c02421c  lui         $v0, 0x421C
    ctx->pc = 0x1b8e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16924 << 16));
    // 0x1b8e64: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1b8e64u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b8e68: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x1b8e68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x1b8e6c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1b8e6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1b8e70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b8e70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e74: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b8e74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b8e78: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x1b8e78u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1b8e7c: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x1B8E7Cu;
    SET_GPR_U32(ctx, 31, 0x1B8E84u);
    ctx->pc = 0x1B8E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8E7Cu;
    // 0x1b8e80: 0xe7a00038  swc1        $f0, 0x38($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x1B8E7Cu, 0x1B8E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8E84u;
label_1b8e84:
    // 0x1b8e84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b8e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e88: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x1B8E88u;
    SET_GPR_U32(ctx, 31, 0x1B8E90u);
    ctx->pc = 0x1B8E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8E88u;
    // 0x1b8e8c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x1B8E88u, 0x1B8E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8E90u;
label_1b8e90:
    // 0x1b8e90: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1b8e90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b8e94: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x1B8E94u;
    SET_GPR_U32(ctx, 31, 0x1B8E9Cu);
    ctx->pc = 0x1B8E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8E94u;
    // 0x1b8e98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x1B8E94u, 0x1B8E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8E9Cu;
label_1b8e9c:
    // 0x1b8e9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b8e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8ea0: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x1B8EA0u;
    SET_GPR_U32(ctx, 31, 0x1B8EA8u);
    ctx->pc = 0x1B8EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8EA0u;
    // 0x1b8ea4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x1B8EA0u, 0x1B8EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8EA8u;
label_1b8ea8:
    // 0x1b8ea8: 0x3c02c21c  lui         $v0, 0xC21C
    ctx->pc = 0x1b8ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49692 << 16));
    // 0x1b8eac: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1b8eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1b8eb0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1b8eb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b8eb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b8eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8eb8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1b8eb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b8ebc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b8ebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8ec0: 0xc06c310  jal         func_1B0C40
    ctx->pc = 0x1B8EC0u;
    SET_GPR_U32(ctx, 31, 0x1B8EC8u);
    ctx->pc = 0x1B8EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8EC0u;
    // 0x1b8ec4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0C40u, 0x1B8EC0u, 0x1B8EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8EC8u;
label_1b8ec8:
    // 0x1b8ec8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1b8ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1b8ecc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b8eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8ed0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1b8ed0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b8ed4: 0xc06c200  jal         func_1B0800
    ctx->pc = 0x1B8ED4u;
    SET_GPR_U32(ctx, 31, 0x1B8EDCu);
    ctx->pc = 0x1B8ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8ED4u;
    // 0x1b8ed8: 0xac629508  sw          $v0, -0x6AF8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294939912), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0800u, 0x1B8ED4u, 0x1B8EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8EDCu;
label_1b8edc:
    // 0x1b8edc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8edcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8ee0: 0x8c449508  lw          $a0, -0x6AF8($v0)
    ctx->pc = 0x1b8ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x509508u));
    // 0x1b8ee4: 0xc079510  jal         func_1E5440
    ctx->pc = 0x1B8EE4u;
    SET_GPR_U32(ctx, 31, 0x1B8EECu);
    ctx->pc = 0x1B8EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8EE4u;
    // 0x1b8ee8: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5440u, 0x1B8EE4u, 0x1B8EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8EECu;
label_1b8eec:
    // 0x1b8eec: 0x3c02421c  lui         $v0, 0x421C
    ctx->pc = 0x1b8eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16924 << 16));
    // 0x1b8ef0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1b8ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b8ef4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1b8ef4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b8ef8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b8ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8efc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1b8efcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b8f00: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b8f00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8f04: 0xc06c310  jal         func_1B0C40
    ctx->pc = 0x1B8F04u;
    SET_GPR_U32(ctx, 31, 0x1B8F0Cu);
    ctx->pc = 0x1B8F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8F04u;
    // 0x1b8f08: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0C40u, 0x1B8F04u, 0x1B8F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8F0Cu;
label_1b8f0c:
    // 0x1b8f0c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1b8f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1b8f10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b8f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8f14: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1b8f14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b8f18: 0xc06c200  jal         func_1B0800
    ctx->pc = 0x1B8F18u;
    SET_GPR_U32(ctx, 31, 0x1B8F20u);
    ctx->pc = 0x1B8F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8F18u;
    // 0x1b8f1c: 0xac62950c  sw          $v0, -0x6AF4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294939916), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0800u, 0x1B8F18u, 0x1B8F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8F20u;
label_1b8f20:
    // 0x1b8f20: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8f20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8f24: 0x8c44950c  lw          $a0, -0x6AF4($v0)
    ctx->pc = 0x1b8f24u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50950Cu));
    // 0x1b8f28: 0xc079510  jal         func_1E5440
    ctx->pc = 0x1B8F28u;
    SET_GPR_U32(ctx, 31, 0x1B8F30u);
    ctx->pc = 0x1B8F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8F28u;
    // 0x1b8f2c: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5440u, 0x1B8F28u, 0x1B8F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8F30u;
label_1b8f30:
    // 0x1b8f30: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8f34: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1b8f34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1b8f38: 0xac509504  sw          $s0, -0x6AFC($v0)
    ctx->pc = 0x1b8f38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x509504u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x509504u, _value); } while (0);
    // 0x1b8f3c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8f40: 0xac439514  sw          $v1, -0x6AEC($v0)
    ctx->pc = 0x1b8f40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x509514u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x509514u, _value); } while (0);
    // 0x1b8f44: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8f48: 0xc0d48f8  jal         func_3523E0
    ctx->pc = 0x1B8F48u;
    SET_GPR_U32(ctx, 31, 0x1B8F50u);
    ctx->pc = 0x1B8F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8F48u;
    // 0x1b8f4c: 0xac409518  sw          $zero, -0x6AE8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294939928), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3523E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3523E0u, 0x1B8F48u, 0x1B8F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8F50u;
label_1b8f50:
    // 0x1b8f50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b8f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b8f54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b8f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b8f58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b8f58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b8f5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b8f5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b8f60: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8F60u;
        // 0x1b8f64: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8F68u;
    // 0x1b8f68: 0x0  nop
    ctx->pc = 0x1b8f68u;
    // NOP
    // 0x1b8f6c: 0x0  nop
    ctx->pc = 0x1b8f6cu;
    // NOP
    ctx->pc = 0x1b8f70u;
}
