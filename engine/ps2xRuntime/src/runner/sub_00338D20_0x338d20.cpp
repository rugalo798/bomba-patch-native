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

// Function: sub_00338D20
// Address: 0x338d20 - 0x338fb0
void sub_00338D20_0x338d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00338D20_0x338d20");
#endif

    switch (ctx->pc) {
        case 0x338d4cu: goto label_338d4c;
        case 0x338d54u: goto label_338d54;
        case 0x338d68u: goto label_338d68;
        case 0x338d78u: goto label_338d78;
        case 0x338da4u: goto label_338da4;
        case 0x338db0u: goto label_338db0;
        case 0x338dc8u: goto label_338dc8;
        case 0x338de0u: goto label_338de0;
        case 0x338df0u: goto label_338df0;
        case 0x338e00u: goto label_338e00;
        case 0x338e18u: goto label_338e18;
        case 0x338e28u: goto label_338e28;
        case 0x338e38u: goto label_338e38;
        case 0x338e70u: goto label_338e70;
        case 0x338e80u: goto label_338e80;
        case 0x338e90u: goto label_338e90;
        case 0x338e9cu: goto label_338e9c;
        case 0x338eb0u: goto label_338eb0;
        case 0x338eb8u: goto label_338eb8;
        case 0x338ed0u: goto label_338ed0;
        case 0x338ee8u: goto label_338ee8;
        case 0x338f10u: goto label_338f10;
        case 0x338f18u: goto label_338f18;
        case 0x338f24u: goto label_338f24;
        case 0x338f34u: goto label_338f34;
        case 0x338f44u: goto label_338f44;
        case 0x338f4cu: goto label_338f4c;
        case 0x338f54u: goto label_338f54;
        case 0x338f5cu: goto label_338f5c;
        case 0x338f6cu: goto label_338f6c;
        case 0x338f78u: goto label_338f78;
        case 0x338f88u: goto label_338f88;
        default: break;
    }

    ctx->pc = 0x338d20u;

    // 0x338d20: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x338d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x338d24: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x338d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x338d28: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x338d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x338d2c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x338d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x338d30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x338d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x338d34: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x338d34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338d38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x338d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x338d3c: 0x27a40084  addiu       $a0, $sp, 0x84
    ctx->pc = 0x338d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x338d40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x338d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x338d44: 0xc0ce41c  jal         func_339070
    ctx->pc = 0x338D44u;
    SET_GPR_U32(ctx, 31, 0x338D4Cu);
    ctx->pc = 0x338D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338D44u;
    // 0x338d48: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x339070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x339070u, 0x338D44u, 0x338D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338D4Cu;
label_338d4c:
    // 0x338d4c: 0xc2f0124  jal         func_BC0490
    ctx->pc = 0x338D4Cu;
    SET_GPR_U32(ctx, 31, 0x338D54u);
    ctx->pc = 0xBC0490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC0490u, 0x338D4Cu, 0x338D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338D54u;
label_338d54:
    // 0x338d54: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x338d54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x338d58: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x338d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x338d5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x338d5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338d60: 0xc0ce3ec  jal         func_338FB0
    ctx->pc = 0x338D60u;
    SET_GPR_U32(ctx, 31, 0x338D68u);
    ctx->pc = 0x338D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338D60u;
    // 0x338d64: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338FB0u, 0x338D60u, 0x338D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338D68u;
label_338d68:
    // 0x338d68: 0x27a4008f  addiu       $a0, $sp, 0x8F
    ctx->pc = 0x338d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 143));
    // 0x338d6c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x338d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x338d70: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x338D70u;
    SET_GPR_U32(ctx, 31, 0x338D78u);
    ctx->pc = 0x338D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338D70u;
    // 0x338d74: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x338D70u, 0x338D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338D78u;
label_338d78:
    // 0x338d78: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x338d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x338d7c: 0x27b30070  addiu       $s3, $sp, 0x70
    ctx->pc = 0x338d7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x338d80: 0x8e950040  lw          $s5, 0x40($s4)
    ctx->pc = 0x338d80u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 64)));
    // 0x338d84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338d88: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x338d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x338d8c: 0x27a60088  addiu       $a2, $sp, 0x88
    ctx->pc = 0x338d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x338d90: 0x38430002  xori        $v1, $v0, 0x2
    ctx->pc = 0x338d90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x338d94: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x338d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x338d98: 0x2c720001  sltiu       $s2, $v1, 0x1
    ctx->pc = 0x338d98u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x338d9c: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x338D9Cu;
    SET_GPR_U32(ctx, 31, 0x338DA4u);
    ctx->pc = 0x338DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338D9Cu;
    // 0x338da0: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x338D9Cu, 0x338DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338DA4u;
label_338da4:
    // 0x338da4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338da8: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x338DA8u;
    SET_GPR_U32(ctx, 31, 0x338DB0u);
    ctx->pc = 0x338DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338DA8u;
    // 0x338dac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x338DA8u, 0x338DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338DB0u;
label_338db0:
    // 0x338db0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x338db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x338db4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338db8: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x338db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x338dbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x338dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338dc0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338DC0u;
    SET_GPR_U32(ctx, 31, 0x338DC8u);
    ctx->pc = 0x338DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338DC0u;
    // 0x338dc4: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338DC0u, 0x338DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338DC8u;
label_338dc8:
    // 0x338dc8: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x338dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x338dcc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338dd0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x338dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x338dd4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x338dd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x338dd8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338DD8u;
    SET_GPR_U32(ctx, 31, 0x338DE0u);
    ctx->pc = 0x338DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338DD8u;
    // 0x338ddc: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338DD8u, 0x338DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338DE0u;
label_338de0:
    // 0x338de0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338de4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x338de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x338de8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338DE8u;
    SET_GPR_U32(ctx, 31, 0x338DF0u);
    ctx->pc = 0x338DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338DE8u;
    // 0x338dec: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338DE8u, 0x338DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338DF0u;
label_338df0:
    // 0x338df0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338df4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x338df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x338df8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338DF8u;
    SET_GPR_U32(ctx, 31, 0x338E00u);
    ctx->pc = 0x338DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338DF8u;
    // 0x338dfc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338DF8u, 0x338E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338E00u;
label_338e00:
    // 0x338e00: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x338e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x338e04: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338e08: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x338e08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x338e0c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x338e0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x338e10: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338E10u;
    SET_GPR_U32(ctx, 31, 0x338E18u);
    ctx->pc = 0x338E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338E10u;
    // 0x338e14: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338E10u, 0x338E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338E18u;
label_338e18:
    // 0x338e18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338e1c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x338e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x338e20: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338E20u;
    SET_GPR_U32(ctx, 31, 0x338E28u);
    ctx->pc = 0x338E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338E20u;
    // 0x338e24: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338E20u, 0x338E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338E28u;
label_338e28:
    // 0x338e28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338e2c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x338e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x338e30: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338E30u;
    SET_GPR_U32(ctx, 31, 0x338E38u);
    ctx->pc = 0x338E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338E30u;
    // 0x338e34: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338E30u, 0x338E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338E38u;
label_338e38:
    // 0x338e38: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x338e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x338e3c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x338e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x338e40: 0x2c410005  sltiu       $at, $v0, 0x5
    ctx->pc = 0x338e40u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x338e44: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x338E44u;
    {
        const bool branch_taken_0x338e44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x338E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338E44u;
        // 0x338e48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338e44) {
            ctx->pc = 0x338E64u;
            goto label_338e64;
        }
    }
    ctx->pc = 0x338E4Cu;
    // 0x338e4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x338e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x338e50: 0x431004  sllv        $v0, $v1, $v0
    ctx->pc = 0x338e50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x338e54: 0x30420019  andi        $v0, $v0, 0x19
    ctx->pc = 0x338e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)25);
    // 0x338e58: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x338E58u;
    {
        const bool branch_taken_0x338e58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x338e58) {
            ctx->pc = 0x338E64u;
            goto label_338e64;
        }
    }
    ctx->pc = 0x338E60u;
    // 0x338e60: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x338e60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_338e64:
    // 0x338e64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338e68: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338E68u;
    SET_GPR_U32(ctx, 31, 0x338E70u);
    ctx->pc = 0x338E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338E68u;
    // 0x338e6c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338E68u, 0x338E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338E70u;
label_338e70:
    // 0x338e70: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x338e70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338e74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338e78: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338E78u;
    SET_GPR_U32(ctx, 31, 0x338E80u);
    ctx->pc = 0x338E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338E78u;
    // 0x338e7c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338E78u, 0x338E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338E80u;
label_338e80:
    // 0x338e80: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x338e80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338e84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338e88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338E88u;
    SET_GPR_U32(ctx, 31, 0x338E90u);
    ctx->pc = 0x338E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338E88u;
    // 0x338e8c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338E88u, 0x338E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338E90u;
label_338e90:
    // 0x338e90: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338e94: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x338E94u;
    SET_GPR_U32(ctx, 31, 0x338E9Cu);
    ctx->pc = 0x338E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338E94u;
    // 0x338e98: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x338E94u, 0x338E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338E9Cu;
label_338e9c:
    // 0x338e9c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x338e9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x338ea0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338ea4: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x338ea4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x338ea8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338EA8u;
    SET_GPR_U32(ctx, 31, 0x338EB0u);
    ctx->pc = 0x338EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338EA8u;
    // 0x338eac: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338EA8u, 0x338EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338EB0u;
label_338eb0:
    // 0x338eb0: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x338EB0u;
    SET_GPR_U32(ctx, 31, 0x338EB8u);
    ctx->pc = 0x338EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338EB0u;
    // 0x338eb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x338EB0u, 0x338EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338EB8u;
label_338eb8:
    // 0x338eb8: 0x93a3008f  lbu         $v1, 0x8F($sp)
    ctx->pc = 0x338eb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x338ebc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338ec0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x338ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x338ec4: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x338ec4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x338ec8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338EC8u;
    SET_GPR_U32(ctx, 31, 0x338ED0u);
    ctx->pc = 0x338ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338EC8u;
    // 0x338ecc: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338EC8u, 0x338ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338ED0u;
label_338ed0:
    // 0x338ed0: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x338ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x338ed4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338ed8: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x338ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x338edc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x338edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x338ee0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338EE0u;
    SET_GPR_U32(ctx, 31, 0x338EE8u);
    ctx->pc = 0x338EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338EE0u;
    // 0x338ee4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338EE0u, 0x338EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338EE8u;
label_338ee8:
    // 0x338ee8: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x338ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x338eec: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x338eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x338ef0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x338ef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338ef4: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x338EF4u;
    {
        const bool branch_taken_0x338ef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x338EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338EF4u;
        // 0x338ef8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338ef4) {
            ctx->pc = 0x338F5Cu;
            goto label_338f5c;
        }
    }
    ctx->pc = 0x338EFCu;
    // 0x338efc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x338efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x338f00: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x338F00u;
    {
        const bool branch_taken_0x338f00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x338f00) {
            ctx->pc = 0x338F5Cu;
            goto label_338f5c;
        }
    }
    ctx->pc = 0x338F08u;
    // 0x338f08: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x338F08u;
    {
        const bool branch_taken_0x338f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338F08u;
        // 0x338f0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338f08) {
            ctx->pc = 0x338F5Cu;
            goto label_338f5c;
        }
    }
    ctx->pc = 0x338F10u;
label_338f10:
    // 0x338f10: 0xc2ed8c4  jal         func_BB6310
    ctx->pc = 0x338F10u;
    SET_GPR_U32(ctx, 31, 0x338F18u);
    ctx->pc = 0xBB6310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBB6310u, 0x338F10u, 0x338F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338F18u;
label_338f18:
    // 0x338f18: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x338F18u;
    {
        const bool branch_taken_0x338f18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x338f18) {
            ctx->pc = 0x338F24u;
            goto label_338f24;
        }
    }
    ctx->pc = 0x338F20u;
    // 0x338f20: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x338f20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_338f24:
    // 0x338f24: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x338f24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338f28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338f2c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x338F2Cu;
    SET_GPR_U32(ctx, 31, 0x338F34u);
    ctx->pc = 0x338F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338F2Cu;
    // 0x338f30: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x338F2Cu, 0x338F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338F34u;
label_338f34:
    // 0x338f34: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x338f34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338f38: 0x24040093  addiu       $a0, $zero, 0x93
    ctx->pc = 0x338f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    // 0x338f3c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x338F3Cu;
    SET_GPR_U32(ctx, 31, 0x338F44u);
    ctx->pc = 0x338F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338F3Cu;
    // 0x338f40: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x338F3Cu, 0x338F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338F44u;
label_338f44:
    // 0x338f44: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x338F44u;
    {
        const bool branch_taken_0x338f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x338f44) {
            ctx->pc = 0x338F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338F44u;
            // 0x338f48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x338F6Cu;
            goto label_338f6c;
        }
    }
    ctx->pc = 0x338F4Cu;
label_338f4c:
    // 0x338f4c: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x338F4Cu;
    SET_GPR_U32(ctx, 31, 0x338F54u);
    ctx->pc = 0x338F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338F4Cu;
    // 0x338f50: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x338F4Cu, 0x338F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338F54u;
label_338f54:
    // 0x338f54: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x338F54u;
    {
        const bool branch_taken_0x338f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338F54u;
        // 0x338f58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338f54) {
            ctx->pc = 0x338F88u;
            goto label_338f88;
        }
    }
    ctx->pc = 0x338F5Cu;
label_338f5c:
    // 0x338f5c: 0x1080fff1  beqz        $a0, . + 4 + (-0xF << 2)
    ctx->pc = 0x338F5Cu;
    {
        const bool branch_taken_0x338f5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x338f5c) {
            ctx->pc = 0x338F24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_338f24;
        }
    }
    ctx->pc = 0x338F64u;
    // 0x338f64: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x338F64u;
    {
        const bool branch_taken_0x338f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x338f64) {
            ctx->pc = 0x338F10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_338f10;
        }
    }
    ctx->pc = 0x338F6Cu;
label_338f6c:
    // 0x338f6c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x338f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338f70: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x338F70u;
    SET_GPR_U32(ctx, 31, 0x338F78u);
    ctx->pc = 0x338F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338F70u;
    // 0x338f74: 0xa382a1b8  sb          $v0, -0x5E48($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943160), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x338F70u, 0x338F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338F78u;
label_338f78:
    // 0x338f78: 0xaf82a1bc  sw          $v0, -0x5E44($gp)
    ctx->pc = 0x338f78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943164), GPR_U32(ctx, 2));
    // 0x338f7c: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x338f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x338f80: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x338F80u;
    {
        const bool branch_taken_0x338f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338F80u;
        // 0x338f84: 0xaf82a1b0  sw          $v0, -0x5E50($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943152), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338f80) {
            ctx->pc = 0x338F4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_338f4c;
        }
    }
    ctx->pc = 0x338F88u;
label_338f88:
    // 0x338f88: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x338f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x338f8c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x338f8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x338f90: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x338f90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x338f94: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x338f94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x338f98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x338f98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x338f9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x338f9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x338fa0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x338fa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x338fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x338FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x338FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338FA4u;
        // 0x338fa8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x338FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x338FACu;
    // 0x338fac: 0x0  nop
    ctx->pc = 0x338facu;
    // NOP
    ctx->pc = 0x338fb0u;
}
