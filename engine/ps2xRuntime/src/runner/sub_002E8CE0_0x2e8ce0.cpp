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

// Function: sub_002E8CE0
// Address: 0x2e8ce0 - 0x2e8e30
void sub_002E8CE0_0x2e8ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E8CE0_0x2e8ce0");
#endif

    switch (ctx->pc) {
        case 0x2e8cfcu: goto label_2e8cfc;
        case 0x2e8d0cu: goto label_2e8d0c;
        case 0x2e8d14u: goto label_2e8d14;
        case 0x2e8d1cu: goto label_2e8d1c;
        case 0x2e8d48u: goto label_2e8d48;
        case 0x2e8d58u: goto label_2e8d58;
        case 0x2e8d80u: goto label_2e8d80;
        case 0x2e8da4u: goto label_2e8da4;
        case 0x2e8db4u: goto label_2e8db4;
        case 0x2e8dbcu: goto label_2e8dbc;
        case 0x2e8dd4u: goto label_2e8dd4;
        case 0x2e8df0u: goto label_2e8df0;
        case 0x2e8e14u: goto label_2e8e14;
        default: break;
    }

    ctx->pc = 0x2e8ce0u;

    // 0x2e8ce0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e8ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e8ce4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2e8ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e8ce8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e8ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e8cec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e8cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e8cf0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e8cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e8cf4: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2E8CF4u;
    SET_GPR_U32(ctx, 31, 0x2E8CFCu);
    ctx->pc = 0x2E8CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8CF4u;
    // 0x2e8cf8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2E8CF4u, 0x2E8CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8CFCu;
label_2e8cfc:
    // 0x2e8cfc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e8cfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e8d00: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2e8d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2e8d04: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E8D04u;
    {
        const bool branch_taken_0x2e8d04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e8d04) {
            ctx->pc = 0x2E8D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8D04u;
            // 0x2e8d08: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8D14u;
            goto label_2e8d14;
        }
    }
    ctx->pc = 0x2E8D0Cu;
label_2e8d0c:
    // 0x2e8d0c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x2E8D0Cu;
    {
        const bool branch_taken_0x2e8d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8D0Cu;
        // 0x2e8d10: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8d0c) {
            ctx->pc = 0x2E8E18u;
            goto label_2e8e18;
        }
    }
    ctx->pc = 0x2E8D14u;
label_2e8d14:
    // 0x2e8d14: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2E8D14u;
    SET_GPR_U32(ctx, 31, 0x2E8D1Cu);
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2E8D14u, 0x2E8D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8D1Cu;
label_2e8d1c:
    // 0x2e8d1c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e8d1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e8d20: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2e8d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2e8d24: 0x1462fff9  bne         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2E8D24u;
    {
        const bool branch_taken_0x2e8d24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e8d24) {
            ctx->pc = 0x2E8D0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e8d0c;
        }
    }
    ctx->pc = 0x2E8D2Cu;
    // 0x2e8d2c: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x2e8d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x2e8d30: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2e8d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e8d34: 0x9063e780  lbu         $v1, -0x1880($v1)
    ctx->pc = 0x2e8d34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC7E780u));
    // 0x2e8d38: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E8D38u;
    {
        const bool branch_taken_0x2e8d38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e8d38) {
            ctx->pc = 0x2E8D48u;
            goto label_2e8d48;
        }
    }
    ctx->pc = 0x2E8D40u;
    // 0x2e8d40: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2E8D40u;
    {
        const bool branch_taken_0x2e8d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8D40u;
        // 0x2e8d44: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8d40) {
            ctx->pc = 0x2E8E1Cu;
            goto label_2e8e1c;
        }
    }
    ctx->pc = 0x2E8D48u;
label_2e8d48:
    // 0x2e8d48: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e8d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e8d4c: 0x9042e77d  lbu         $v0, -0x1883($v0)
    ctx->pc = 0x2e8d4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7E77Du));
    // 0x2e8d50: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2E8D50u;
    SET_GPR_U32(ctx, 31, 0x2E8D58u);
    ctx->pc = 0x2E8D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8D50u;
    // 0x2e8d54: 0x30440001  andi        $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2E8D50u, 0x2E8D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8D58u;
label_2e8d58:
    // 0x2e8d58: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2e8d58u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2e8d5c: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2e8d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2e8d60: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2e8d60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2e8d64: 0x8c425cf0  lw          $v0, 0x5CF0($v0)
    ctx->pc = 0x2e8d64u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2e8d68: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x2e8d68u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2e8d6c: 0x8444000c  lh          $a0, 0xC($v0)
    ctx->pc = 0x2e8d6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2e8d70: 0x24520300  addiu       $s2, $v0, 0x300
    ctx->pc = 0x2e8d70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 768));
    // 0x2e8d74: 0x84450300  lh          $a1, 0x300($v0)
    ctx->pc = 0x2e8d74u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x2e8d78: 0xc26df4c  jal         func_9B7D30
    ctx->pc = 0x2E8D78u;
    SET_GPR_U32(ctx, 31, 0x2E8D80u);
    ctx->pc = 0x2E8D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8D78u;
    // 0x2e8d7c: 0x2451000c  addiu       $s1, $v0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B7D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B7D30u, 0x2E8D78u, 0x2E8D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8D80u;
label_2e8d80:
    // 0x2e8d80: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2E8D80u;
    {
        const bool branch_taken_0x2e8d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8d80) {
            ctx->pc = 0x2E8DD4u;
            goto label_2e8dd4;
        }
    }
    ctx->pc = 0x2E8D88u;
    // 0x2e8d88: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x2e8d88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2e8d8c: 0x86420000  lh          $v0, 0x0($s2)
    ctx->pc = 0x2e8d8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2e8d90: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2e8d90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2e8d94: 0x50200007  beql        $at, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E8D94u;
    {
        const bool branch_taken_0x2e8d94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8d94) {
            ctx->pc = 0x2E8D98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8D94u;
            // 0x2e8d98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8DB4u;
            goto label_2e8db4;
        }
    }
    ctx->pc = 0x2E8D9Cu;
    // 0x2e8d9c: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2E8D9Cu;
    SET_GPR_U32(ctx, 31, 0x2E8DA4u);
    ctx->pc = 0x2E8DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8D9Cu;
    // 0x2e8da0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2E8D9Cu, 0x2E8DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8DA4u;
label_2e8da4:
    // 0x2e8da4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2E8DA4u;
    {
        const bool branch_taken_0x2e8da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8da4) {
            ctx->pc = 0x2E8DC8u;
            goto label_2e8dc8;
        }
    }
    ctx->pc = 0x2E8DACu;
    // 0x2e8dac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2E8DACu;
    {
        const bool branch_taken_0x2e8dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8DACu;
        // 0x2e8db0: 0x64100001  daddiu      $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8dac) {
            ctx->pc = 0x2E8DC8u;
            goto label_2e8dc8;
        }
    }
    ctx->pc = 0x2E8DB4u;
label_2e8db4:
    // 0x2e8db4: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2E8DB4u;
    SET_GPR_U32(ctx, 31, 0x2E8DBCu);
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2E8DB4u, 0x2E8DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8DBCu;
label_2e8dbc:
    // 0x2e8dbc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E8DBCu;
    {
        const bool branch_taken_0x2e8dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8dbc) {
            ctx->pc = 0x2E8DC8u;
            goto label_2e8dc8;
        }
    }
    ctx->pc = 0x2E8DC4u;
    // 0x2e8dc4: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x2e8dc4u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_2e8dc8:
    // 0x2e8dc8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2e8dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2e8dcc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2E8DCCu;
    {
        const bool branch_taken_0x2e8dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8DCCu;
        // 0x2e8dd0: 0x24420006  addiu       $v0, $v0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8dcc) {
            ctx->pc = 0x2E8E18u;
            goto label_2e8e18;
        }
    }
    ctx->pc = 0x2E8DD4u;
label_2e8dd4:
    // 0x2e8dd4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e8dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e8dd8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e8dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e8ddc: 0x9042e780  lbu         $v0, -0x1880($v0)
    ctx->pc = 0x2e8ddcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7E780u));
    // 0x2e8de0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E8DE0u;
    {
        const bool branch_taken_0x2e8de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e8de0) {
            ctx->pc = 0x2E8DF0u;
            goto label_2e8df0;
        }
    }
    ctx->pc = 0x2E8DE8u;
    // 0x2e8de8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2E8DE8u;
    {
        const bool branch_taken_0x2e8de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8DE8u;
        // 0x2e8dec: 0x320200ff  andi        $v0, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8de8) {
            ctx->pc = 0x2E8E18u;
            goto label_2e8e18;
        }
    }
    ctx->pc = 0x2E8DF0u;
label_2e8df0:
    // 0x2e8df0: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x2e8df0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x2e8df4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e8df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e8df8: 0x906388a8  lbu         $v1, -0x7758($v1)
    ctx->pc = 0x2e8df8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC788A8u));
    // 0x2e8dfc: 0x9042e785  lbu         $v0, -0x187B($v0)
    ctx->pc = 0x2e8dfcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7E785u));
    // 0x2e8e00: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E8E00u;
    {
        const bool branch_taken_0x2e8e00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e8e00) {
            ctx->pc = 0x2E8E04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8E00u;
            // 0x2e8e04: 0x320200ff  andi        $v0, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8E14u;
            goto label_2e8e14;
        }
    }
    ctx->pc = 0x2E8E08u;
    // 0x2e8e08: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2e8e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2e8e0c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E8E0Cu;
    {
        const bool branch_taken_0x2e8e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8E0Cu;
        // 0x2e8e10: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8e0c) {
            ctx->pc = 0x2E8E18u;
            goto label_2e8e18;
        }
    }
    ctx->pc = 0x2E8E14u;
label_2e8e14:
    // 0x2e8e14: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x2e8e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_2e8e18:
    // 0x2e8e18: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e8e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2e8e1c:
    // 0x2e8e1c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e8e1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e8e20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e8e20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e8e24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e8e24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e8e28: 0x3e00008  jr          $ra
    ctx->pc = 0x2E8E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E8E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8E28u;
        // 0x2e8e2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E8E30u;
}
