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

// Function: sub_00171DD0
// Address: 0x171dd0 - 0x171f00
void sub_00171DD0_0x171dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171DD0_0x171dd0");
#endif

    switch (ctx->pc) {
        case 0x171dd0u: goto label_171dd0;
        case 0x171dd4u: goto label_171dd4;
        case 0x171dd8u: goto label_171dd8;
        case 0x171ddcu: goto label_171ddc;
        case 0x171de0u: goto label_171de0;
        case 0x171de4u: goto label_171de4;
        case 0x171de8u: goto label_171de8;
        case 0x171decu: goto label_171dec;
        case 0x171df0u: goto label_171df0;
        case 0x171df4u: goto label_171df4;
        case 0x171df8u: goto label_171df8;
        case 0x171dfcu: goto label_171dfc;
        case 0x171e00u: goto label_171e00;
        case 0x171e04u: goto label_171e04;
        case 0x171e08u: goto label_171e08;
        case 0x171e0cu: goto label_171e0c;
        case 0x171e10u: goto label_171e10;
        case 0x171e14u: goto label_171e14;
        case 0x171e18u: goto label_171e18;
        case 0x171e1cu: goto label_171e1c;
        case 0x171e20u: goto label_171e20;
        case 0x171e24u: goto label_171e24;
        case 0x171e28u: goto label_171e28;
        case 0x171e2cu: goto label_171e2c;
        case 0x171e30u: goto label_171e30;
        case 0x171e34u: goto label_171e34;
        case 0x171e38u: goto label_171e38;
        case 0x171e3cu: goto label_171e3c;
        case 0x171e40u: goto label_171e40;
        case 0x171e44u: goto label_171e44;
        case 0x171e48u: goto label_171e48;
        case 0x171e4cu: goto label_171e4c;
        case 0x171e50u: goto label_171e50;
        case 0x171e54u: goto label_171e54;
        case 0x171e58u: goto label_171e58;
        case 0x171e5cu: goto label_171e5c;
        case 0x171e60u: goto label_171e60;
        case 0x171e64u: goto label_171e64;
        case 0x171e68u: goto label_171e68;
        case 0x171e6cu: goto label_171e6c;
        case 0x171e70u: goto label_171e70;
        case 0x171e74u: goto label_171e74;
        case 0x171e78u: goto label_171e78;
        case 0x171e7cu: goto label_171e7c;
        case 0x171e80u: goto label_171e80;
        case 0x171e84u: goto label_171e84;
        case 0x171e88u: goto label_171e88;
        case 0x171e8cu: goto label_171e8c;
        case 0x171e90u: goto label_171e90;
        case 0x171e94u: goto label_171e94;
        case 0x171e98u: goto label_171e98;
        case 0x171e9cu: goto label_171e9c;
        case 0x171ea0u: goto label_171ea0;
        case 0x171ea4u: goto label_171ea4;
        case 0x171ea8u: goto label_171ea8;
        case 0x171eacu: goto label_171eac;
        case 0x171eb0u: goto label_171eb0;
        case 0x171eb4u: goto label_171eb4;
        case 0x171eb8u: goto label_171eb8;
        case 0x171ebcu: goto label_171ebc;
        case 0x171ec0u: goto label_171ec0;
        case 0x171ec4u: goto label_171ec4;
        case 0x171ec8u: goto label_171ec8;
        case 0x171eccu: goto label_171ecc;
        case 0x171ed0u: goto label_171ed0;
        case 0x171ed4u: goto label_171ed4;
        case 0x171ed8u: goto label_171ed8;
        case 0x171edcu: goto label_171edc;
        case 0x171ee0u: goto label_171ee0;
        case 0x171ee4u: goto label_171ee4;
        case 0x171ee8u: goto label_171ee8;
        case 0x171eecu: goto label_171eec;
        case 0x171ef0u: goto label_171ef0;
        case 0x171ef4u: goto label_171ef4;
        case 0x171ef8u: goto label_171ef8;
        case 0x171efcu: goto label_171efc;
        default: break;
    }

    ctx->pc = 0x171dd0u;

label_171dd0:
    // 0x171dd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171dd4:
    // 0x171dd4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x171dd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_171dd8:
    // 0x171dd8: 0x15000009  bnez        $t0, . + 4 + (0x9 << 2)
label_171ddc:
    if (ctx->pc == 0x171DDCu) {
        ctx->pc = 0x171DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171DD8u;
        // 0x171ddc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171DE0u;
        goto label_171de0;
    }
    ctx->pc = 0x171DD8u;
    {
        const bool branch_taken_0x171dd8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x171DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171DD8u;
        // 0x171ddc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171dd8) {
            ctx->pc = 0x171E00u;
            goto label_171e00;
        }
    }
    ctx->pc = 0x171DE0u;
label_171de0:
    // 0x171de0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x171de0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_171de4:
    // 0x171de4: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x171de4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_171de8:
    // 0x171de8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171dec:
    // 0x171dec: 0x2484e360  addiu       $a0, $a0, -0x1CA0
    ctx->pc = 0x171decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959968));
label_171df0:
    // 0x171df0: 0x24a5e2b0  addiu       $a1, $a1, -0x1D50
    ctx->pc = 0x171df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959792));
label_171df4:
    // 0x171df4: 0x805c610  j           func_171840
label_171df8:
    if (ctx->pc == 0x171DF8u) {
        ctx->pc = 0x171DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171DF4u;
        // 0x171df8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171DFCu;
        goto label_171dfc;
    }
    ctx->pc = 0x171DF4u;
    ctx->pc = 0x171DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171DF4u;
    // 0x171df8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171840u;
    sub_00171840_0x171840(rdram, ctx, runtime); return;
    ctx->pc = 0x171DFCu;
label_171dfc:
    // 0x171dfc: 0x0  nop
    ctx->pc = 0x171dfcu;
    // NOP
label_171e00:
    // 0x171e00: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x171e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_171e04:
    // 0x171e04: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_171e08:
    if (ctx->pc == 0x171E08u) {
        ctx->pc = 0x171E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E04u;
        // 0x171e08: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171E0Cu;
        goto label_171e0c;
    }
    ctx->pc = 0x171E04u;
    {
        const bool branch_taken_0x171e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x171E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E04u;
        // 0x171e08: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171e04) {
            ctx->pc = 0x171E28u;
            goto label_171e28;
        }
    }
    ctx->pc = 0x171E0Cu;
label_171e0c:
    // 0x171e0c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x171e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_171e10:
    // 0x171e10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171e14:
    // 0x171e14: 0x2484e370  addiu       $a0, $a0, -0x1C90
    ctx->pc = 0x171e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959984));
label_171e18:
    // 0x171e18: 0x24a5e2e0  addiu       $a1, $a1, -0x1D20
    ctx->pc = 0x171e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959840));
label_171e1c:
    // 0x171e1c: 0x805c610  j           func_171840
label_171e20:
    if (ctx->pc == 0x171E20u) {
        ctx->pc = 0x171E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E1Cu;
        // 0x171e20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171E24u;
        goto label_171e24;
    }
    ctx->pc = 0x171E1Cu;
    ctx->pc = 0x171E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171E1Cu;
    // 0x171e20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171840u;
    sub_00171840_0x171840(rdram, ctx, runtime); return;
    ctx->pc = 0x171E24u;
label_171e24:
    // 0x171e24: 0x0  nop
    ctx->pc = 0x171e24u;
    // NOP
label_171e28:
    // 0x171e28: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
label_171e2c:
    if (ctx->pc == 0x171E2Cu) {
        ctx->pc = 0x171E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E28u;
        // 0x171e2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171E30u;
        goto label_171e30;
    }
    ctx->pc = 0x171E28u;
    {
        const bool branch_taken_0x171e28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x171E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E28u;
        // 0x171e2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171e28) {
            ctx->pc = 0x171E40u;
            goto label_171e40;
        }
    }
    ctx->pc = 0x171E30u;
label_171e30:
    // 0x171e30: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x171e30u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
label_171e34:
    // 0x171e34: 0x1000001a  b           . + 4 + (0x1A << 2)
label_171e38:
    if (ctx->pc == 0x171E38u) {
        ctx->pc = 0x171E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E34u;
        // 0x171e38: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171E3Cu;
        goto label_171e3c;
    }
    ctx->pc = 0x171E34u;
    {
        const bool branch_taken_0x171e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E34u;
        // 0x171e38: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171e34) {
            ctx->pc = 0x171EA0u;
            goto label_171ea0;
        }
    }
    ctx->pc = 0x171E3Cu;
label_171e3c:
    // 0x171e3c: 0x0  nop
    ctx->pc = 0x171e3cu;
    // NOP
label_171e40:
    // 0x171e40: 0x54a20011  bnel        $a1, $v0, . + 4 + (0x11 << 2)
label_171e44:
    if (ctx->pc == 0x171E44u) {
        ctx->pc = 0x171E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E40u;
        // 0x171e44: 0x8d02001c  lw          $v0, 0x1C($t0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171E48u;
        goto label_171e48;
    }
    ctx->pc = 0x171E40u;
    {
        const bool branch_taken_0x171e40 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x171e40) {
            ctx->pc = 0x171E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171E40u;
            // 0x171e44: 0x8d02001c  lw          $v0, 0x1C($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171E88u;
            goto label_171e88;
        }
    }
    ctx->pc = 0x171E48u;
label_171e48:
    // 0x171e48: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x171e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
label_171e4c:
    // 0x171e4c: 0x8d050014  lw          $a1, 0x14($t0)
    ctx->pc = 0x171e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_171e50:
    // 0x171e50: 0x46182a  slt         $v1, $v0, $a2
    ctx->pc = 0x171e50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_171e54:
    // 0x171e54: 0xc3100a  movz        $v0, $a2, $v1
    ctx->pc = 0x171e54u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
label_171e58:
    // 0x171e58: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x171e58u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
label_171e5c:
    // 0x171e5c: 0x8d040010  lw          $a0, 0x10($t0)
    ctx->pc = 0x171e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
label_171e60:
    // 0x171e60: 0x8d03000c  lw          $v1, 0xC($t0)
    ctx->pc = 0x171e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
label_171e64:
    // 0x171e64: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x171e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_171e68:
    // 0x171e68: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x171e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_171e6c:
    // 0x171e6c: 0xad020010  sw          $v0, 0x10($t0)
    ctx->pc = 0x171e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 2));
label_171e70:
    // 0x171e70: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x171e70u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
label_171e74:
    // 0x171e74: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x171e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_171e78:
    // 0x171e78: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x171e78u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_171e7c:
    // 0x171e7c: 0x10000008  b           . + 4 + (0x8 << 2)
label_171e80:
    if (ctx->pc == 0x171E80u) {
        ctx->pc = 0x171E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E7Cu;
        // 0x171e80: 0xad03000c  sw          $v1, 0xC($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171E84u;
        goto label_171e84;
    }
    ctx->pc = 0x171E7Cu;
    {
        const bool branch_taken_0x171e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E7Cu;
        // 0x171e80: 0xad03000c  sw          $v1, 0xC($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171e7c) {
            ctx->pc = 0x171EA0u;
            goto label_171ea0;
        }
    }
    ctx->pc = 0x171E84u;
label_171e84:
    // 0x171e84: 0x0  nop
    ctx->pc = 0x171e84u;
    // NOP
label_171e88:
    // 0x171e88: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x171e88u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
label_171e8c:
    // 0x171e8c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_171e90:
    if (ctx->pc == 0x171E90u) {
        ctx->pc = 0x171E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E8Cu;
        // 0x171e90: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171E94u;
        goto label_171e94;
    }
    ctx->pc = 0x171E8Cu;
    {
        const bool branch_taken_0x171e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x171E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E8Cu;
        // 0x171e90: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171e8c) {
            ctx->pc = 0x171EA0u;
            goto label_171ea0;
        }
    }
    ctx->pc = 0x171E94u;
label_171e94:
    // 0x171e94: 0x8d040020  lw          $a0, 0x20($t0)
    ctx->pc = 0x171e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
label_171e98:
    // 0x171e98: 0x40f809  jalr        $v0
label_171e9c:
    if (ctx->pc == 0x171E9Cu) {
        ctx->pc = 0x171E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E98u;
        // 0x171e9c: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171EA0u;
        goto label_171ea0;
    }
    ctx->pc = 0x171E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x171EA0u);
        ctx->pc = 0x171E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E98u;
        // 0x171e9c: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171E98u, 0x171EA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171EA0u;
label_171ea0:
    // 0x171ea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171ea4:
    // 0x171ea4: 0x3e00008  jr          $ra
label_171ea8:
    if (ctx->pc == 0x171EA8u) {
        ctx->pc = 0x171EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171EA4u;
        // 0x171ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171EACu;
        goto label_171eac;
    }
    ctx->pc = 0x171EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171EA4u;
        // 0x171ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171EACu;
label_171eac:
    // 0x171eac: 0x0  nop
    ctx->pc = 0x171eacu;
    // NOP
label_171eb0:
    // 0x171eb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x171eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_171eb4:
    // 0x171eb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_171eb8:
    // 0x171eb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x171eb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_171ebc:
    // 0x171ebc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x171ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_171ec0:
    // 0x171ec0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x171ec0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_171ec4:
    // 0x171ec4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x171ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_171ec8:
    // 0x171ec8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x171ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_171ecc:
    // 0x171ecc: 0xc05c5f6  jal         func_1717D8
label_171ed0:
    if (ctx->pc == 0x171ED0u) {
        ctx->pc = 0x171ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171ECCu;
        // 0x171ed0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171ED4u;
        goto label_171ed4;
    }
    ctx->pc = 0x171ECCu;
    SET_GPR_U32(ctx, 31, 0x171ED4u);
    ctx->pc = 0x171ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171ECCu;
    // 0x171ed0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x171ECCu, 0x171ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171ED4u;
label_171ed4:
    // 0x171ed4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x171ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_171ed8:
    // 0x171ed8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x171ed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_171edc:
    // 0x171edc: 0xc05c7c0  jal         func_171F00
label_171ee0:
    if (ctx->pc == 0x171EE0u) {
        ctx->pc = 0x171EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171EDCu;
        // 0x171ee0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171EE4u;
        goto label_171ee4;
    }
    ctx->pc = 0x171EDCu;
    SET_GPR_U32(ctx, 31, 0x171EE4u);
    ctx->pc = 0x171EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171EDCu;
    // 0x171ee0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171F00u, 0x171EDCu, 0x171EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171EE4u;
label_171ee4:
    // 0x171ee4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x171ee4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171ee8:
    // 0x171ee8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x171ee8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_171eec:
    // 0x171eec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x171eecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_171ef0:
    // 0x171ef0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x171ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_171ef4:
    // 0x171ef4: 0x805c5fc  j           func_1717F0
label_171ef8:
    if (ctx->pc == 0x171EF8u) {
        ctx->pc = 0x171EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171EF4u;
        // 0x171ef8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171EFCu;
        goto label_171efc;
    }
    ctx->pc = 0x171EF4u;
    ctx->pc = 0x171EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171EF4u;
    // 0x171ef8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    sub_001717F0_0x1717f0(rdram, ctx, runtime); return;
    ctx->pc = 0x171EFCu;
label_171efc:
    // 0x171efc: 0x0  nop
    ctx->pc = 0x171efcu;
    // NOP
    ctx->pc = 0x171f00u;
}
