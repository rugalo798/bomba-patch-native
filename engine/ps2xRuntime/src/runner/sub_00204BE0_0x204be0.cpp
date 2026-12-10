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

// Function: sub_00204BE0
// Address: 0x204be0 - 0x204de0
void sub_00204BE0_0x204be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204BE0_0x204be0");
#endif

    switch (ctx->pc) {
        case 0x204be0u: goto label_204be0;
        case 0x204be4u: goto label_204be4;
        case 0x204be8u: goto label_204be8;
        case 0x204becu: goto label_204bec;
        case 0x204bf0u: goto label_204bf0;
        case 0x204bf4u: goto label_204bf4;
        case 0x204bf8u: goto label_204bf8;
        case 0x204bfcu: goto label_204bfc;
        case 0x204c00u: goto label_204c00;
        case 0x204c04u: goto label_204c04;
        case 0x204c08u: goto label_204c08;
        case 0x204c0cu: goto label_204c0c;
        case 0x204c10u: goto label_204c10;
        case 0x204c14u: goto label_204c14;
        case 0x204c18u: goto label_204c18;
        case 0x204c1cu: goto label_204c1c;
        case 0x204c20u: goto label_204c20;
        case 0x204c24u: goto label_204c24;
        case 0x204c28u: goto label_204c28;
        case 0x204c2cu: goto label_204c2c;
        case 0x204c30u: goto label_204c30;
        case 0x204c34u: goto label_204c34;
        case 0x204c38u: goto label_204c38;
        case 0x204c3cu: goto label_204c3c;
        case 0x204c40u: goto label_204c40;
        case 0x204c44u: goto label_204c44;
        case 0x204c48u: goto label_204c48;
        case 0x204c4cu: goto label_204c4c;
        case 0x204c50u: goto label_204c50;
        case 0x204c54u: goto label_204c54;
        case 0x204c58u: goto label_204c58;
        case 0x204c5cu: goto label_204c5c;
        case 0x204c60u: goto label_204c60;
        case 0x204c64u: goto label_204c64;
        case 0x204c68u: goto label_204c68;
        case 0x204c6cu: goto label_204c6c;
        case 0x204c70u: goto label_204c70;
        case 0x204c74u: goto label_204c74;
        case 0x204c78u: goto label_204c78;
        case 0x204c7cu: goto label_204c7c;
        case 0x204c80u: goto label_204c80;
        case 0x204c84u: goto label_204c84;
        case 0x204c88u: goto label_204c88;
        case 0x204c8cu: goto label_204c8c;
        case 0x204c90u: goto label_204c90;
        case 0x204c94u: goto label_204c94;
        case 0x204c98u: goto label_204c98;
        case 0x204c9cu: goto label_204c9c;
        case 0x204ca0u: goto label_204ca0;
        case 0x204ca4u: goto label_204ca4;
        case 0x204ca8u: goto label_204ca8;
        case 0x204cacu: goto label_204cac;
        case 0x204cb0u: goto label_204cb0;
        case 0x204cb4u: goto label_204cb4;
        case 0x204cb8u: goto label_204cb8;
        case 0x204cbcu: goto label_204cbc;
        case 0x204cc0u: goto label_204cc0;
        case 0x204cc4u: goto label_204cc4;
        case 0x204cc8u: goto label_204cc8;
        case 0x204cccu: goto label_204ccc;
        case 0x204cd0u: goto label_204cd0;
        case 0x204cd4u: goto label_204cd4;
        case 0x204cd8u: goto label_204cd8;
        case 0x204cdcu: goto label_204cdc;
        case 0x204ce0u: goto label_204ce0;
        case 0x204ce4u: goto label_204ce4;
        case 0x204ce8u: goto label_204ce8;
        case 0x204cecu: goto label_204cec;
        case 0x204cf0u: goto label_204cf0;
        case 0x204cf4u: goto label_204cf4;
        case 0x204cf8u: goto label_204cf8;
        case 0x204cfcu: goto label_204cfc;
        case 0x204d00u: goto label_204d00;
        case 0x204d04u: goto label_204d04;
        case 0x204d08u: goto label_204d08;
        case 0x204d0cu: goto label_204d0c;
        case 0x204d10u: goto label_204d10;
        case 0x204d14u: goto label_204d14;
        case 0x204d18u: goto label_204d18;
        case 0x204d1cu: goto label_204d1c;
        case 0x204d20u: goto label_204d20;
        case 0x204d24u: goto label_204d24;
        case 0x204d28u: goto label_204d28;
        case 0x204d2cu: goto label_204d2c;
        case 0x204d30u: goto label_204d30;
        case 0x204d34u: goto label_204d34;
        case 0x204d38u: goto label_204d38;
        case 0x204d3cu: goto label_204d3c;
        case 0x204d40u: goto label_204d40;
        case 0x204d44u: goto label_204d44;
        case 0x204d48u: goto label_204d48;
        case 0x204d4cu: goto label_204d4c;
        case 0x204d50u: goto label_204d50;
        case 0x204d54u: goto label_204d54;
        case 0x204d58u: goto label_204d58;
        case 0x204d5cu: goto label_204d5c;
        case 0x204d60u: goto label_204d60;
        case 0x204d64u: goto label_204d64;
        case 0x204d68u: goto label_204d68;
        case 0x204d6cu: goto label_204d6c;
        case 0x204d70u: goto label_204d70;
        case 0x204d74u: goto label_204d74;
        case 0x204d78u: goto label_204d78;
        case 0x204d7cu: goto label_204d7c;
        case 0x204d80u: goto label_204d80;
        case 0x204d84u: goto label_204d84;
        case 0x204d88u: goto label_204d88;
        case 0x204d8cu: goto label_204d8c;
        case 0x204d90u: goto label_204d90;
        case 0x204d94u: goto label_204d94;
        case 0x204d98u: goto label_204d98;
        case 0x204d9cu: goto label_204d9c;
        case 0x204da0u: goto label_204da0;
        case 0x204da4u: goto label_204da4;
        case 0x204da8u: goto label_204da8;
        case 0x204dacu: goto label_204dac;
        case 0x204db0u: goto label_204db0;
        case 0x204db4u: goto label_204db4;
        case 0x204db8u: goto label_204db8;
        case 0x204dbcu: goto label_204dbc;
        case 0x204dc0u: goto label_204dc0;
        case 0x204dc4u: goto label_204dc4;
        case 0x204dc8u: goto label_204dc8;
        case 0x204dccu: goto label_204dcc;
        case 0x204dd0u: goto label_204dd0;
        case 0x204dd4u: goto label_204dd4;
        case 0x204dd8u: goto label_204dd8;
        case 0x204ddcu: goto label_204ddc;
        default: break;
    }

    ctx->pc = 0x204be0u;

label_204be0:
    // 0x204be0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x204be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_204be4:
    // 0x204be4: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x204be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_204be8:
    // 0x204be8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x204be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_204bec:
    // 0x204bec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x204becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_204bf0:
    // 0x204bf0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x204bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_204bf4:
    // 0x204bf4: 0xc0ae5bc  jal         func_2B96F0
label_204bf8:
    if (ctx->pc == 0x204BF8u) {
        ctx->pc = 0x204BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204BF4u;
        // 0x204bf8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x204BFCu;
        goto label_204bfc;
    }
    ctx->pc = 0x204BF4u;
    SET_GPR_U32(ctx, 31, 0x204BFCu);
    ctx->pc = 0x204BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204BF4u;
    // 0x204bf8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B96F0u, 0x204BF4u, 0x204BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204BFCu;
label_204bfc:
    // 0x204bfc: 0xc081438  jal         func_2050E0
label_204c00:
    if (ctx->pc == 0x204C00u) {
        ctx->pc = 0x204C04u;
        goto label_204c04;
    }
    ctx->pc = 0x204BFCu;
    SET_GPR_U32(ctx, 31, 0x204C04u);
    ctx->pc = 0x2050E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2050E0u, 0x204BFCu, 0x204C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204C04u;
label_204c04:
    // 0x204c04: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x204c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
label_204c08:
    // 0x204c08: 0x8c4274fc  lw          $v0, 0x74FC($v0)
    ctx->pc = 0x204c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29948)));
label_204c0c:
    // 0x204c0c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_204c10:
    if (ctx->pc == 0x204C10u) {
        ctx->pc = 0x204C14u;
        goto label_204c14;
    }
    ctx->pc = 0x204C0Cu;
    {
        const bool branch_taken_0x204c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x204c0c) {
            ctx->pc = 0x204C44u;
            goto label_204c44;
        }
    }
    ctx->pc = 0x204C14u;
label_204c14:
    // 0x204c14: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x204c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
label_204c18:
    // 0x204c18: 0x8c427504  lw          $v0, 0x7504($v0)
    ctx->pc = 0x204c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29956)));
label_204c1c:
    // 0x204c1c: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
label_204c20:
    if (ctx->pc == 0x204C20u) {
        ctx->pc = 0x204C24u;
        goto label_204c24;
    }
    ctx->pc = 0x204C1Cu;
    {
        const bool branch_taken_0x204c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x204c1c) {
            ctx->pc = 0x204CD0u;
            goto label_204cd0;
        }
    }
    ctx->pc = 0x204C24u;
label_204c24:
    // 0x204c24: 0xc0813e8  jal         func_204FA0
label_204c28:
    if (ctx->pc == 0x204C28u) {
        ctx->pc = 0x204C2Cu;
        goto label_204c2c;
    }
    ctx->pc = 0x204C24u;
    SET_GPR_U32(ctx, 31, 0x204C2Cu);
    ctx->pc = 0x204FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FA0u, 0x204C24u, 0x204C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204C2Cu;
label_204c2c:
    // 0x204c2c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x204c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_204c30:
    // 0x204c30: 0x8c637500  lw          $v1, 0x7500($v1)
    ctx->pc = 0x204c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 29952)));
label_204c34:
    // 0x204c34: 0x10600052  beqz        $v1, . + 4 + (0x52 << 2)
label_204c38:
    if (ctx->pc == 0x204C38u) {
        ctx->pc = 0x204C3Cu;
        goto label_204c3c;
    }
    ctx->pc = 0x204C34u;
    {
        const bool branch_taken_0x204c34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x204c34) {
            ctx->pc = 0x204D80u;
            goto label_204d80;
        }
    }
    ctx->pc = 0x204C3Cu;
label_204c3c:
    // 0x204c3c: 0x10000061  b           . + 4 + (0x61 << 2)
label_204c40:
    if (ctx->pc == 0x204C40u) {
        ctx->pc = 0x204C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204C3Cu;
        // 0x204c40: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x204C44u;
        goto label_204c44;
    }
    ctx->pc = 0x204C3Cu;
    {
        const bool branch_taken_0x204c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204C3Cu;
        // 0x204c40: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204c3c) {
            ctx->pc = 0x204DC4u;
            goto label_204dc4;
        }
    }
    ctx->pc = 0x204C44u;
label_204c44:
    // 0x204c44: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x204c44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
label_204c48:
    // 0x204c48: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x204c48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
label_204c4c:
    // 0x204c4c: 0x2463c3c0  addiu       $v1, $v1, -0x3C40
    ctx->pc = 0x204c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951872));
label_204c50:
    // 0x204c50: 0x2442c3ee  addiu       $v0, $v0, -0x3C12
    ctx->pc = 0x204c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951918));
label_204c54:
    // 0x204c54: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x204c54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_204c58:
    // 0x204c58: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x204c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_204c5c:
    // 0x204c5c: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x204c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_204c60:
    // 0x204c60: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x204c60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
label_204c64:
    // 0x204c64: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x204c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
label_204c68:
    // 0x204c68: 0x2463c41c  addiu       $v1, $v1, -0x3BE4
    ctx->pc = 0x204c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951964));
label_204c6c:
    // 0x204c6c: 0x2442c44a  addiu       $v0, $v0, -0x3BB6
    ctx->pc = 0x204c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952010));
label_204c70:
    // 0x204c70: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x204c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
label_204c74:
    // 0x204c74: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x204c74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_204c78:
    // 0x204c78: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x204c78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
label_204c7c:
    // 0x204c7c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x204c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
label_204c80:
    // 0x204c80: 0x2463c478  addiu       $v1, $v1, -0x3B88
    ctx->pc = 0x204c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952056));
label_204c84:
    // 0x204c84: 0x2442c4a6  addiu       $v0, $v0, -0x3B5A
    ctx->pc = 0x204c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952102));
label_204c88:
    // 0x204c88: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x204c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
label_204c8c:
    // 0x204c8c: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x204c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_204c90:
    // 0x204c90: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x204c90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
label_204c94:
    // 0x204c94: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x204c94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
label_204c98:
    // 0x204c98: 0x2463c4d4  addiu       $v1, $v1, -0x3B2C
    ctx->pc = 0x204c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952148));
label_204c9c:
    // 0x204c9c: 0x2442c502  addiu       $v0, $v0, -0x3AFE
    ctx->pc = 0x204c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952194));
label_204ca0:
    // 0x204ca0: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x204ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
label_204ca4:
    // 0x204ca4: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x204ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
label_204ca8:
    // 0x204ca8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x204ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_204cac:
    // 0x204cac: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x204cacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_204cb0:
    // 0x204cb0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x204cb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_204cb4:
    // 0x204cb4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x204cb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_204cb8:
    // 0x204cb8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x204cb8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_204cbc:
    // 0x204cbc: 0xc08112c  jal         func_2044B0
label_204cc0:
    if (ctx->pc == 0x204CC0u) {
        ctx->pc = 0x204CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204CBCu;
        // 0x204cc0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x204CC4u;
        goto label_204cc4;
    }
    ctx->pc = 0x204CBCu;
    SET_GPR_U32(ctx, 31, 0x204CC4u);
    ctx->pc = 0x204CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204CBCu;
    // 0x204cc0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2044B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2044B0u, 0x204CBCu, 0x204CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204CC4u;
label_204cc4:
    // 0x204cc4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x204cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_204cc8:
    // 0x204cc8: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
label_204ccc:
    if (ctx->pc == 0x204CCCu) {
        ctx->pc = 0x204CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204CC8u;
        // 0x204ccc: 0xac6274fc  sw          $v0, 0x74FC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29948), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x204CD0u;
        goto label_204cd0;
    }
    ctx->pc = 0x204CC8u;
    {
        const bool branch_taken_0x204cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204CC8u;
        // 0x204ccc: 0xac6274fc  sw          $v0, 0x74FC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29948), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204cc8) {
            ctx->pc = 0x204C14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204c14;
        }
    }
    ctx->pc = 0x204CD0u;
label_204cd0:
    // 0x204cd0: 0x3c11003b  lui         $s1, 0x3B
    ctx->pc = 0x204cd0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)59 << 16));
label_204cd4:
    // 0x204cd4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x204cd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_204cd8:
    // 0x204cd8: 0x26315fd0  addiu       $s1, $s1, 0x5FD0
    ctx->pc = 0x204cd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24528));
label_204cdc:
    // 0x204cdc: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x204cdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_204ce0:
    // 0x204ce0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x204ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_204ce4:
    // 0x204ce4: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x204ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
label_204ce8:
    // 0x204ce8: 0x3443003f  ori         $v1, $v0, 0x3F
    ctx->pc = 0x204ce8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63);
label_204cec:
    // 0x204cec: 0x14830010  bne         $a0, $v1, . + 4 + (0x10 << 2)
label_204cf0:
    if (ctx->pc == 0x204CF0u) {
        ctx->pc = 0x204CF4u;
        goto label_204cf4;
    }
    ctx->pc = 0x204CECu;
    {
        const bool branch_taken_0x204cec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x204cec) {
            ctx->pc = 0x204D30u;
            goto label_204d30;
        }
    }
    ctx->pc = 0x204CF4u;
label_204cf4:
    // 0x204cf4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x204cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_204cf8:
    // 0x204cf8: 0x904215ca  lbu         $v0, 0x15CA($v0)
    ctx->pc = 0x204cf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5578)));
label_204cfc:
    // 0x204cfc: 0x40082a  slt         $at, $v0, $zero
    ctx->pc = 0x204cfcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_204d00:
    // 0x204d00: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
label_204d04:
    if (ctx->pc == 0x204D04u) {
        ctx->pc = 0x204D08u;
        goto label_204d08;
    }
    ctx->pc = 0x204D00u;
    {
        const bool branch_taken_0x204d00 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x204d00) {
            ctx->pc = 0x204D28u;
            goto label_204d28;
        }
    }
    ctx->pc = 0x204D08u;
label_204d08:
    // 0x204d08: 0x2841000e  slti        $at, $v0, 0xE
    ctx->pc = 0x204d08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
label_204d0c:
    // 0x204d0c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
label_204d10:
    if (ctx->pc == 0x204D10u) {
        ctx->pc = 0x204D14u;
        goto label_204d14;
    }
    ctx->pc = 0x204D0Cu;
    {
        const bool branch_taken_0x204d0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x204d0c) {
            ctx->pc = 0x204D28u;
            goto label_204d28;
        }
    }
    ctx->pc = 0x204D14u;
label_204d14:
    // 0x204d14: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x204d14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_204d18:
    // 0x204d18: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x204d18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
label_204d1c:
    // 0x204d1c: 0x2442b650  addiu       $v0, $v0, -0x49B0
    ctx->pc = 0x204d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948432));
label_204d20:
    // 0x204d20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x204d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_204d24:
    // 0x204d24: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x204d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_204d28:
    // 0x204d28: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x204d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_204d2c:
    // 0x204d2c: 0x0  nop
    ctx->pc = 0x204d2cu;
    // NOP
label_204d30:
    // 0x204d30: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x204d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_204d34:
    // 0x204d34: 0x40f809  jalr        $v0
label_204d38:
    if (ctx->pc == 0x204D38u) {
        ctx->pc = 0x204D3Cu;
        goto label_204d3c;
    }
    ctx->pc = 0x204D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x204D3Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204D34u, 0x204D3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x204D3Cu;
label_204d3c:
    // 0x204d3c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x204d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_204d40:
    // 0x204d40: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x204d40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_204d44:
    // 0x204d44: 0x2a420003  slti        $v0, $s2, 0x3
    ctx->pc = 0x204d44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
label_204d48:
    // 0x204d48: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x204d48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_204d4c:
    // 0x204d4c: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
label_204d50:
    if (ctx->pc == 0x204D50u) {
        ctx->pc = 0x204D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204D4Cu;
        // 0x204d50: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x204D54u;
        goto label_204d54;
    }
    ctx->pc = 0x204D4Cu;
    {
        const bool branch_taken_0x204d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204D4Cu;
        // 0x204d50: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204d4c) {
            ctx->pc = 0x204CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204ce0;
        }
    }
    ctx->pc = 0x204D54u;
label_204d54:
    // 0x204d54: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x204d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_204d58:
    // 0x204d58: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x204d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_204d5c:
    // 0x204d5c: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x204d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_204d60:
    // 0x204d60: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x204d60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_204d64:
    // 0x204d64: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x204d64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_204d68:
    // 0x204d68: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x204d68u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_204d6c:
    // 0x204d6c: 0xc08112c  jal         func_2044B0
label_204d70:
    if (ctx->pc == 0x204D70u) {
        ctx->pc = 0x204D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204D6Cu;
        // 0x204d70: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x204D74u;
        goto label_204d74;
    }
    ctx->pc = 0x204D6Cu;
    SET_GPR_U32(ctx, 31, 0x204D74u);
    ctx->pc = 0x204D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204D6Cu;
    // 0x204d70: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2044B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2044B0u, 0x204D6Cu, 0x204D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204D74u;
label_204d74:
    // 0x204d74: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x204d74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_204d78:
    // 0x204d78: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
label_204d7c:
    if (ctx->pc == 0x204D7Cu) {
        ctx->pc = 0x204D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204D78u;
        // 0x204d7c: 0xac627504  sw          $v0, 0x7504($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29956), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x204D80u;
        goto label_204d80;
    }
    ctx->pc = 0x204D78u;
    {
        const bool branch_taken_0x204d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204D78u;
        // 0x204d7c: 0xac627504  sw          $v0, 0x7504($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29956), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204d78) {
            ctx->pc = 0x204C24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204c24;
        }
    }
    ctx->pc = 0x204D80u;
label_204d80:
    // 0x204d80: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x204d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
label_204d84:
    // 0x204d84: 0x24425fe8  addiu       $v0, $v0, 0x5FE8
    ctx->pc = 0x204d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24552));
label_204d88:
    // 0x204d88: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x204d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_204d8c:
    // 0x204d8c: 0x40f809  jalr        $v0
label_204d90:
    if (ctx->pc == 0x204D90u) {
        ctx->pc = 0x204D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204D8Cu;
        // 0x204d90: 0x27b0006c  addiu       $s0, $sp, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x204D94u;
        goto label_204d94;
    }
    ctx->pc = 0x204D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x204D94u);
        ctx->pc = 0x204D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204D8Cu;
        // 0x204d90: 0x27b0006c  addiu       $s0, $sp, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204D8Cu, 0x204D94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x204D94u;
label_204d94:
    // 0x204d94: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x204d94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_204d98:
    // 0x204d98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x204d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_204d9c:
    // 0x204d9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x204d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_204da0:
    // 0x204da0: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x204da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_204da4:
    // 0x204da4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x204da4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_204da8:
    // 0x204da8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x204da8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_204dac:
    // 0x204dac: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x204dacu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_204db0:
    // 0x204db0: 0xc08112c  jal         func_2044B0
label_204db4:
    if (ctx->pc == 0x204DB4u) {
        ctx->pc = 0x204DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204DB0u;
        // 0x204db4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x204DB8u;
        goto label_204db8;
    }
    ctx->pc = 0x204DB0u;
    SET_GPR_U32(ctx, 31, 0x204DB8u);
    ctx->pc = 0x204DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204DB0u;
    // 0x204db4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2044B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2044B0u, 0x204DB0u, 0x204DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204DB8u;
label_204db8:
    // 0x204db8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x204db8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_204dbc:
    // 0x204dbc: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
label_204dc0:
    if (ctx->pc == 0x204DC0u) {
        ctx->pc = 0x204DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204DBCu;
        // 0x204dc0: 0xac627500  sw          $v0, 0x7500($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29952), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x204DC4u;
        goto label_204dc4;
    }
    ctx->pc = 0x204DBCu;
    {
        const bool branch_taken_0x204dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204DBCu;
        // 0x204dc0: 0xac627500  sw          $v0, 0x7500($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29952), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204dbc) {
            ctx->pc = 0x204C3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204c3c;
        }
    }
    ctx->pc = 0x204DC4u;
label_204dc4:
    // 0x204dc4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x204dc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_204dc8:
    // 0x204dc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x204dc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_204dcc:
    // 0x204dcc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x204dccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_204dd0:
    // 0x204dd0: 0x3e00008  jr          $ra
label_204dd4:
    if (ctx->pc == 0x204DD4u) {
        ctx->pc = 0x204DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204DD0u;
        // 0x204dd4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x204DD8u;
        goto label_204dd8;
    }
    ctx->pc = 0x204DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204DD0u;
        // 0x204dd4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204DD8u;
label_204dd8:
    // 0x204dd8: 0x0  nop
    ctx->pc = 0x204dd8u;
    // NOP
label_204ddc:
    // 0x204ddc: 0x0  nop
    ctx->pc = 0x204ddcu;
    // NOP
    ctx->pc = 0x204de0u;
}
