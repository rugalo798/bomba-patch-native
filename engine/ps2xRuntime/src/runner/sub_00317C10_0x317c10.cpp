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

// Function: sub_00317C10
// Address: 0x317c10 - 0x317f10
void sub_00317C10_0x317c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00317C10_0x317c10");
#endif

    switch (ctx->pc) {
        case 0x317c10u: goto label_317c10;
        case 0x317c14u: goto label_317c14;
        case 0x317c18u: goto label_317c18;
        case 0x317c1cu: goto label_317c1c;
        case 0x317c20u: goto label_317c20;
        case 0x317c24u: goto label_317c24;
        case 0x317c28u: goto label_317c28;
        case 0x317c2cu: goto label_317c2c;
        case 0x317c30u: goto label_317c30;
        case 0x317c34u: goto label_317c34;
        case 0x317c38u: goto label_317c38;
        case 0x317c3cu: goto label_317c3c;
        case 0x317c40u: goto label_317c40;
        case 0x317c44u: goto label_317c44;
        case 0x317c48u: goto label_317c48;
        case 0x317c4cu: goto label_317c4c;
        case 0x317c50u: goto label_317c50;
        case 0x317c54u: goto label_317c54;
        case 0x317c58u: goto label_317c58;
        case 0x317c5cu: goto label_317c5c;
        case 0x317c60u: goto label_317c60;
        case 0x317c64u: goto label_317c64;
        case 0x317c68u: goto label_317c68;
        case 0x317c6cu: goto label_317c6c;
        case 0x317c70u: goto label_317c70;
        case 0x317c74u: goto label_317c74;
        case 0x317c78u: goto label_317c78;
        case 0x317c7cu: goto label_317c7c;
        case 0x317c80u: goto label_317c80;
        case 0x317c84u: goto label_317c84;
        case 0x317c88u: goto label_317c88;
        case 0x317c8cu: goto label_317c8c;
        case 0x317c90u: goto label_317c90;
        case 0x317c94u: goto label_317c94;
        case 0x317c98u: goto label_317c98;
        case 0x317c9cu: goto label_317c9c;
        case 0x317ca0u: goto label_317ca0;
        case 0x317ca4u: goto label_317ca4;
        case 0x317ca8u: goto label_317ca8;
        case 0x317cacu: goto label_317cac;
        case 0x317cb0u: goto label_317cb0;
        case 0x317cb4u: goto label_317cb4;
        case 0x317cb8u: goto label_317cb8;
        case 0x317cbcu: goto label_317cbc;
        case 0x317cc0u: goto label_317cc0;
        case 0x317cc4u: goto label_317cc4;
        case 0x317cc8u: goto label_317cc8;
        case 0x317cccu: goto label_317ccc;
        case 0x317cd0u: goto label_317cd0;
        case 0x317cd4u: goto label_317cd4;
        case 0x317cd8u: goto label_317cd8;
        case 0x317cdcu: goto label_317cdc;
        case 0x317ce0u: goto label_317ce0;
        case 0x317ce4u: goto label_317ce4;
        case 0x317ce8u: goto label_317ce8;
        case 0x317cecu: goto label_317cec;
        case 0x317cf0u: goto label_317cf0;
        case 0x317cf4u: goto label_317cf4;
        case 0x317cf8u: goto label_317cf8;
        case 0x317cfcu: goto label_317cfc;
        case 0x317d00u: goto label_317d00;
        case 0x317d04u: goto label_317d04;
        case 0x317d08u: goto label_317d08;
        case 0x317d0cu: goto label_317d0c;
        case 0x317d10u: goto label_317d10;
        case 0x317d14u: goto label_317d14;
        case 0x317d18u: goto label_317d18;
        case 0x317d1cu: goto label_317d1c;
        case 0x317d20u: goto label_317d20;
        case 0x317d24u: goto label_317d24;
        case 0x317d28u: goto label_317d28;
        case 0x317d2cu: goto label_317d2c;
        case 0x317d30u: goto label_317d30;
        case 0x317d34u: goto label_317d34;
        case 0x317d38u: goto label_317d38;
        case 0x317d3cu: goto label_317d3c;
        case 0x317d40u: goto label_317d40;
        case 0x317d44u: goto label_317d44;
        case 0x317d48u: goto label_317d48;
        case 0x317d4cu: goto label_317d4c;
        case 0x317d50u: goto label_317d50;
        case 0x317d54u: goto label_317d54;
        case 0x317d58u: goto label_317d58;
        case 0x317d5cu: goto label_317d5c;
        case 0x317d60u: goto label_317d60;
        case 0x317d64u: goto label_317d64;
        case 0x317d68u: goto label_317d68;
        case 0x317d6cu: goto label_317d6c;
        case 0x317d70u: goto label_317d70;
        case 0x317d74u: goto label_317d74;
        case 0x317d78u: goto label_317d78;
        case 0x317d7cu: goto label_317d7c;
        case 0x317d80u: goto label_317d80;
        case 0x317d84u: goto label_317d84;
        case 0x317d88u: goto label_317d88;
        case 0x317d8cu: goto label_317d8c;
        case 0x317d90u: goto label_317d90;
        case 0x317d94u: goto label_317d94;
        case 0x317d98u: goto label_317d98;
        case 0x317d9cu: goto label_317d9c;
        case 0x317da0u: goto label_317da0;
        case 0x317da4u: goto label_317da4;
        case 0x317da8u: goto label_317da8;
        case 0x317dacu: goto label_317dac;
        case 0x317db0u: goto label_317db0;
        case 0x317db4u: goto label_317db4;
        case 0x317db8u: goto label_317db8;
        case 0x317dbcu: goto label_317dbc;
        case 0x317dc0u: goto label_317dc0;
        case 0x317dc4u: goto label_317dc4;
        case 0x317dc8u: goto label_317dc8;
        case 0x317dccu: goto label_317dcc;
        case 0x317dd0u: goto label_317dd0;
        case 0x317dd4u: goto label_317dd4;
        case 0x317dd8u: goto label_317dd8;
        case 0x317ddcu: goto label_317ddc;
        case 0x317de0u: goto label_317de0;
        case 0x317de4u: goto label_317de4;
        case 0x317de8u: goto label_317de8;
        case 0x317decu: goto label_317dec;
        case 0x317df0u: goto label_317df0;
        case 0x317df4u: goto label_317df4;
        case 0x317df8u: goto label_317df8;
        case 0x317dfcu: goto label_317dfc;
        case 0x317e00u: goto label_317e00;
        case 0x317e04u: goto label_317e04;
        case 0x317e08u: goto label_317e08;
        case 0x317e0cu: goto label_317e0c;
        case 0x317e10u: goto label_317e10;
        case 0x317e14u: goto label_317e14;
        case 0x317e18u: goto label_317e18;
        case 0x317e1cu: goto label_317e1c;
        case 0x317e20u: goto label_317e20;
        case 0x317e24u: goto label_317e24;
        case 0x317e28u: goto label_317e28;
        case 0x317e2cu: goto label_317e2c;
        case 0x317e30u: goto label_317e30;
        case 0x317e34u: goto label_317e34;
        case 0x317e38u: goto label_317e38;
        case 0x317e3cu: goto label_317e3c;
        case 0x317e40u: goto label_317e40;
        case 0x317e44u: goto label_317e44;
        case 0x317e48u: goto label_317e48;
        case 0x317e4cu: goto label_317e4c;
        case 0x317e50u: goto label_317e50;
        case 0x317e54u: goto label_317e54;
        case 0x317e58u: goto label_317e58;
        case 0x317e5cu: goto label_317e5c;
        case 0x317e60u: goto label_317e60;
        case 0x317e64u: goto label_317e64;
        case 0x317e68u: goto label_317e68;
        case 0x317e6cu: goto label_317e6c;
        case 0x317e70u: goto label_317e70;
        case 0x317e74u: goto label_317e74;
        case 0x317e78u: goto label_317e78;
        case 0x317e7cu: goto label_317e7c;
        case 0x317e80u: goto label_317e80;
        case 0x317e84u: goto label_317e84;
        case 0x317e88u: goto label_317e88;
        case 0x317e8cu: goto label_317e8c;
        case 0x317e90u: goto label_317e90;
        case 0x317e94u: goto label_317e94;
        case 0x317e98u: goto label_317e98;
        case 0x317e9cu: goto label_317e9c;
        case 0x317ea0u: goto label_317ea0;
        case 0x317ea4u: goto label_317ea4;
        case 0x317ea8u: goto label_317ea8;
        case 0x317eacu: goto label_317eac;
        case 0x317eb0u: goto label_317eb0;
        case 0x317eb4u: goto label_317eb4;
        case 0x317eb8u: goto label_317eb8;
        case 0x317ebcu: goto label_317ebc;
        case 0x317ec0u: goto label_317ec0;
        case 0x317ec4u: goto label_317ec4;
        case 0x317ec8u: goto label_317ec8;
        case 0x317eccu: goto label_317ecc;
        case 0x317ed0u: goto label_317ed0;
        case 0x317ed4u: goto label_317ed4;
        case 0x317ed8u: goto label_317ed8;
        case 0x317edcu: goto label_317edc;
        case 0x317ee0u: goto label_317ee0;
        case 0x317ee4u: goto label_317ee4;
        case 0x317ee8u: goto label_317ee8;
        case 0x317eecu: goto label_317eec;
        case 0x317ef0u: goto label_317ef0;
        case 0x317ef4u: goto label_317ef4;
        case 0x317ef8u: goto label_317ef8;
        case 0x317efcu: goto label_317efc;
        case 0x317f00u: goto label_317f00;
        case 0x317f04u: goto label_317f04;
        case 0x317f08u: goto label_317f08;
        case 0x317f0cu: goto label_317f0c;
        default: break;
    }

    ctx->pc = 0x317c10u;

label_317c10:
    // 0x317c10: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x317c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_317c14:
    // 0x317c14: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x317c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_317c18:
    // 0x317c18: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x317c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_317c1c:
    // 0x317c1c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x317c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_317c20:
    // 0x317c20: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x317c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_317c24:
    // 0x317c24: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x317c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_317c28:
    // 0x317c28: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x317c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_317c2c:
    // 0x317c2c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x317c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_317c30:
    // 0x317c30: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x317c30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_317c34:
    // 0x317c34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x317c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_317c38:
    // 0x317c38: 0x27b300a8  addiu       $s3, $sp, 0xA8
    ctx->pc = 0x317c38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
label_317c3c:
    // 0x317c3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x317c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_317c40:
    // 0x317c40: 0x27b200a4  addiu       $s2, $sp, 0xA4
    ctx->pc = 0x317c40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
label_317c44:
    // 0x317c44: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x317c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_317c48:
    // 0x317c48: 0x84a30000  lh          $v1, 0x0($a1)
    ctx->pc = 0x317c48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_317c4c:
    // 0x317c4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x317c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_317c50:
    // 0x317c50: 0x84a20002  lh          $v0, 0x2($a1)
    ctx->pc = 0x317c50u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_317c54:
    // 0x317c54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x317c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_317c58:
    // 0x317c58: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x317c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
label_317c5c:
    // 0x317c5c: 0xc0bc928  jal         func_2F24A0
label_317c60:
    if (ctx->pc == 0x317C60u) {
        ctx->pc = 0x317C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317C5Cu;
        // 0x317c60: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317C64u;
        goto label_317c64;
    }
    ctx->pc = 0x317C5Cu;
    SET_GPR_U32(ctx, 31, 0x317C64u);
    ctx->pc = 0x317C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317C5Cu;
    // 0x317c60: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F24A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F24A0u, 0x317C5Cu, 0x317C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317C64u;
label_317c64:
    // 0x317c64: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x317c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_317c68:
    // 0x317c68: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x317c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_317c6c:
    // 0x317c6c: 0x27b100ac  addiu       $s1, $sp, 0xAC
    ctx->pc = 0x317c6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
label_317c70:
    // 0x317c70: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x317c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_317c74:
    // 0x317c74: 0xc0bc928  jal         func_2F24A0
label_317c78:
    if (ctx->pc == 0x317C78u) {
        ctx->pc = 0x317C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317C74u;
        // 0x317c78: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317C7Cu;
        goto label_317c7c;
    }
    ctx->pc = 0x317C74u;
    SET_GPR_U32(ctx, 31, 0x317C7Cu);
    ctx->pc = 0x317C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317C74u;
    // 0x317c78: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F24A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F24A0u, 0x317C74u, 0x317C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317C7Cu;
label_317c7c:
    // 0x317c7c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x317c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_317c80:
    // 0x317c80: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x317c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_317c84:
    // 0x317c84: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x317c84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_317c88:
    // 0x317c88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x317c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_317c8c:
    // 0x317c8c: 0x12820085  beq         $s4, $v0, . + 4 + (0x85 << 2)
label_317c90:
    if (ctx->pc == 0x317C90u) {
        ctx->pc = 0x317C94u;
        goto label_317c94;
    }
    ctx->pc = 0x317C8Cu;
    {
        const bool branch_taken_0x317c8c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x317c8c) {
            ctx->pc = 0x317EA4u;
            goto label_317ea4;
        }
    }
    ctx->pc = 0x317C94u;
label_317c94:
    // 0x317c94: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x317c94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_317c98:
    // 0x317c98: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x317c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_317c9c:
    // 0x317c9c: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x317c9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_317ca0:
    // 0x317ca0: 0x54200004  bnel        $at, $zero, . + 4 + (0x4 << 2)
label_317ca4:
    if (ctx->pc == 0x317CA4u) {
        ctx->pc = 0x317CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317CA0u;
        // 0x317ca4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317CA8u;
        goto label_317ca8;
    }
    ctx->pc = 0x317CA0u;
    {
        const bool branch_taken_0x317ca0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x317ca0) {
            ctx->pc = 0x317CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317CA0u;
            // 0x317ca4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317CB4u;
            goto label_317cb4;
        }
    }
    ctx->pc = 0x317CA8u;
label_317ca8:
    // 0x317ca8: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x317ca8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_317cac:
    // 0x317cac: 0x10200081  beqz        $at, . + 4 + (0x81 << 2)
label_317cb0:
    if (ctx->pc == 0x317CB0u) {
        ctx->pc = 0x317CB4u;
        goto label_317cb4;
    }
    ctx->pc = 0x317CACu;
    {
        const bool branch_taken_0x317cac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x317cac) {
            ctx->pc = 0x317EB4u;
            goto label_317eb4;
        }
    }
    ctx->pc = 0x317CB4u;
label_317cb4:
    // 0x317cb4: 0x3c13003c  lui         $s3, 0x3C
    ctx->pc = 0x317cb4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)60 << 16));
label_317cb8:
    // 0x317cb8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x317cb8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_317cbc:
    // 0x317cbc: 0x27a900a0  addiu       $t1, $sp, 0xA0
    ctx->pc = 0x317cbcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_317cc0:
    // 0x317cc0: 0x27a800b0  addiu       $t0, $sp, 0xB0
    ctx->pc = 0x317cc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_317cc4:
    // 0x317cc4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x317cc4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_317cc8:
    // 0x317cc8: 0x2415001a  addiu       $s5, $zero, 0x1A
    ctx->pc = 0x317cc8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_317ccc:
    // 0x317ccc: 0x240c000d  addiu       $t4, $zero, 0xD
    ctx->pc = 0x317cccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_317cd0:
    // 0x317cd0: 0x241e000a  addiu       $fp, $zero, 0xA
    ctx->pc = 0x317cd0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_317cd4:
    // 0x317cd4: 0x24170009  addiu       $s7, $zero, 0x9
    ctx->pc = 0x317cd4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_317cd8:
    // 0x317cd8: 0x240d0008  addiu       $t5, $zero, 0x8
    ctx->pc = 0x317cd8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_317cdc:
    // 0x317cdc: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x317cdcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_317ce0:
    // 0x317ce0: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x317ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_317ce4:
    // 0x317ce4: 0x24180005  addiu       $t8, $zero, 0x5
    ctx->pc = 0x317ce4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_317ce8:
    // 0x317ce8: 0x24190004  addiu       $t9, $zero, 0x4
    ctx->pc = 0x317ce8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_317cec:
    // 0x317cec: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x317cecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_317cf0:
    // 0x317cf0: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x317cf0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_317cf4:
    // 0x317cf4: 0x26732d50  addiu       $s3, $s3, 0x2D50
    ctx->pc = 0x317cf4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 11600));
label_317cf8:
    // 0x317cf8: 0x39640001  xori        $a0, $t3, 0x1
    ctx->pc = 0x317cf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 11) ^ (uint64_t)(uint16_t)1);
label_317cfc:
    // 0x317cfc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x317cfcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_317d00:
    // 0x317d00: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x317d00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_317d04:
    // 0x317d04: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x317d04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_317d08:
    // 0x317d08: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x317d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_317d0c:
    // 0x317d0c: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x317d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_317d10:
    // 0x317d10: 0x246700a0  addiu       $a3, $v1, 0xA0
    ctx->pc = 0x317d10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
label_317d14:
    // 0x317d14: 0x8cd60000  lw          $s6, 0x0($a2)
    ctx->pc = 0x317d14u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_317d18:
    // 0x317d18: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x317d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_317d1c:
    // 0x317d1c: 0x2c31823  subu        $v1, $s6, $v1
    ctx->pc = 0x317d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
label_317d20:
    // 0x317d20: 0x58600002  blezl       $v1, . + 4 + (0x2 << 2)
label_317d24:
    if (ctx->pc == 0x317D24u) {
        ctx->pc = 0x317D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D20u;
        // 0x317d24: 0x3b023  negu        $s6, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317D28u;
        goto label_317d28;
    }
    ctx->pc = 0x317D20u;
    {
        const bool branch_taken_0x317d20 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x317d20) {
            ctx->pc = 0x317D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317D20u;
            // 0x317d24: 0x3b023  negu        $s6, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317D2Cu;
            goto label_317d2c;
        }
    }
    ctx->pc = 0x317D28u;
label_317d28:
    // 0x317d28: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x317d28u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_317d2c:
    // 0x317d2c: 0x2ad6000a  slti        $s6, $s6, 0xA
    ctx->pc = 0x317d2cu;
    SET_GPR_U64(ctx, 22, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)10) ? 1 : 0);
label_317d30:
    // 0x317d30: 0x56c00006  bnel        $s6, $zero, . + 4 + (0x6 << 2)
label_317d34:
    if (ctx->pc == 0x317D34u) {
        ctx->pc = 0x317D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D30u;
        // 0x317d34: 0x24630009  addiu       $v1, $v1, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317D38u;
        goto label_317d38;
    }
    ctx->pc = 0x317D30u;
    {
        const bool branch_taken_0x317d30 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x317d30) {
            ctx->pc = 0x317D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317D30u;
            // 0x317d34: 0x24630009  addiu       $v1, $v1, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317D4Cu;
            goto label_317d4c;
        }
    }
    ctx->pc = 0x317D38u;
label_317d38:
    // 0x317d38: 0x58600002  blezl       $v1, . + 4 + (0x2 << 2)
label_317d3c:
    if (ctx->pc == 0x317D3Cu) {
        ctx->pc = 0x317D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D38u;
        // 0x317d3c: 0x280182d  daddu       $v1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317D40u;
        goto label_317d40;
    }
    ctx->pc = 0x317D38u;
    {
        const bool branch_taken_0x317d38 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x317d38) {
            ctx->pc = 0x317D3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317D38u;
            // 0x317d3c: 0x280182d  daddu       $v1, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317D44u;
            goto label_317d44;
        }
    }
    ctx->pc = 0x317D40u;
label_317d40:
    // 0x317d40: 0x2a0182d  daddu       $v1, $s5, $zero
    ctx->pc = 0x317d40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_317d44:
    // 0x317d44: 0x1000003e  b           . + 4 + (0x3E << 2)
label_317d48:
    if (ctx->pc == 0x317D48u) {
        ctx->pc = 0x317D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D44u;
        // 0x317d48: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317D4Cu;
        goto label_317d4c;
    }
    ctx->pc = 0x317D44u;
    {
        const bool branch_taken_0x317d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D44u;
        // 0x317d48: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317d44) {
            ctx->pc = 0x317E40u;
            goto label_317e40;
        }
    }
    ctx->pc = 0x317D4Cu;
label_317d4c:
    // 0x317d4c: 0x2c610013  sltiu       $at, $v1, 0x13
    ctx->pc = 0x317d4cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
label_317d50:
    // 0x317d50: 0x1020003b  beqz        $at, . + 4 + (0x3B << 2)
label_317d54:
    if (ctx->pc == 0x317D54u) {
        ctx->pc = 0x317D58u;
        goto label_317d58;
    }
    ctx->pc = 0x317D50u;
    {
        const bool branch_taken_0x317d50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x317d50) {
            ctx->pc = 0x317E40u;
            goto label_317e40;
        }
    }
    ctx->pc = 0x317D58u;
label_317d58:
    // 0x317d58: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x317d58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_317d5c:
    // 0x317d5c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x317d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_317d60:
    // 0x317d60: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x317d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_317d64:
    // 0x317d64: 0x600008  jr          $v1
label_317d68:
    if (ctx->pc == 0x317D68u) {
        ctx->pc = 0x317D6Cu;
        goto label_317d6c;
    }
    ctx->pc = 0x317D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317D64u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x317D6Cu;
label_317d6c:
    // 0x317d6c: 0x10000034  b           . + 4 + (0x34 << 2)
label_317d70:
    if (ctx->pc == 0x317D70u) {
        ctx->pc = 0x317D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D6Cu;
        // 0x317d70: 0xacb20000  sw          $s2, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317D74u;
        goto label_317d74;
    }
    ctx->pc = 0x317D6Cu;
    {
        const bool branch_taken_0x317d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D6Cu;
        // 0x317d70: 0xacb20000  sw          $s2, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317d6c) {
            ctx->pc = 0x317E40u;
            goto label_317e40;
        }
    }
    ctx->pc = 0x317D74u;
label_317d74:
    // 0x317d74: 0x10000032  b           . + 4 + (0x32 << 2)
label_317d78:
    if (ctx->pc == 0x317D78u) {
        ctx->pc = 0x317D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D74u;
        // 0x317d78: 0xacb10000  sw          $s1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317D7Cu;
        goto label_317d7c;
    }
    ctx->pc = 0x317D74u;
    {
        const bool branch_taken_0x317d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D74u;
        // 0x317d78: 0xacb10000  sw          $s1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317d74) {
            ctx->pc = 0x317E40u;
            goto label_317e40;
        }
    }
    ctx->pc = 0x317D7Cu;
label_317d7c:
    // 0x317d7c: 0x10000030  b           . + 4 + (0x30 << 2)
label_317d80:
    if (ctx->pc == 0x317D80u) {
        ctx->pc = 0x317D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D7Cu;
        // 0x317d80: 0xacb90000  sw          $t9, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 25));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317D84u;
        goto label_317d84;
    }
    ctx->pc = 0x317D7Cu;
    {
        const bool branch_taken_0x317d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D7Cu;
        // 0x317d80: 0xacb90000  sw          $t9, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317d7c) {
            ctx->pc = 0x317E40u;
            goto label_317e40;
        }
    }
    ctx->pc = 0x317D84u;
label_317d84:
    // 0x317d84: 0x1000002e  b           . + 4 + (0x2E << 2)
label_317d88:
    if (ctx->pc == 0x317D88u) {
        ctx->pc = 0x317D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D84u;
        // 0x317d88: 0xacb80000  sw          $t8, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317D8Cu;
        goto label_317d8c;
    }
    ctx->pc = 0x317D84u;
    {
        const bool branch_taken_0x317d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D84u;
        // 0x317d88: 0xacb80000  sw          $t8, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317d84) {
            ctx->pc = 0x317E40u;
            goto label_317e40;
        }
    }
    ctx->pc = 0x317D8Cu;
label_317d8c:
    // 0x317d8c: 0x1000002c  b           . + 4 + (0x2C << 2)
label_317d90:
    if (ctx->pc == 0x317D90u) {
        ctx->pc = 0x317D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D8Cu;
        // 0x317d90: 0xacaf0000  sw          $t7, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317D94u;
        goto label_317d94;
    }
    ctx->pc = 0x317D8Cu;
    {
        const bool branch_taken_0x317d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D8Cu;
        // 0x317d90: 0xacaf0000  sw          $t7, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317d8c) {
            ctx->pc = 0x317E40u;
            goto label_317e40;
        }
    }
    ctx->pc = 0x317D94u;
label_317d94:
    // 0x317d94: 0x1000002a  b           . + 4 + (0x2A << 2)
label_317d98:
    if (ctx->pc == 0x317D98u) {
        ctx->pc = 0x317D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D94u;
        // 0x317d98: 0xacae0000  sw          $t6, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317D9Cu;
        goto label_317d9c;
    }
    ctx->pc = 0x317D94u;
    {
        const bool branch_taken_0x317d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D94u;
        // 0x317d98: 0xacae0000  sw          $t6, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317d94) {
            ctx->pc = 0x317E40u;
            goto label_317e40;
        }
    }
    ctx->pc = 0x317D9Cu;
label_317d9c:
    // 0x317d9c: 0x10000028  b           . + 4 + (0x28 << 2)
label_317da0:
    if (ctx->pc == 0x317DA0u) {
        ctx->pc = 0x317DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D9Cu;
        // 0x317da0: 0xacad0000  sw          $t5, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317DA4u;
        goto label_317da4;
    }
    ctx->pc = 0x317D9Cu;
    {
        const bool branch_taken_0x317d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D9Cu;
        // 0x317da0: 0xacad0000  sw          $t5, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317d9c) {
            ctx->pc = 0x317E40u;
            goto label_317e40;
        }
    }
    ctx->pc = 0x317DA4u;
label_317da4:
    // 0x317da4: 0x10000026  b           . + 4 + (0x26 << 2)
label_317da8:
    if (ctx->pc == 0x317DA8u) {
        ctx->pc = 0x317DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317DA4u;
        // 0x317da8: 0xacb70000  sw          $s7, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317DACu;
        goto label_317dac;
    }
    ctx->pc = 0x317DA4u;
    {
        const bool branch_taken_0x317da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317DA4u;
        // 0x317da8: 0xacb70000  sw          $s7, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317da4) {
            ctx->pc = 0x317E40u;
            goto label_317e40;
        }
    }
    ctx->pc = 0x317DACu;
label_317dac:
    // 0x317dac: 0x10000024  b           . + 4 + (0x24 << 2)
label_317db0:
    if (ctx->pc == 0x317DB0u) {
        ctx->pc = 0x317DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317DACu;
        // 0x317db0: 0xacbe0000  sw          $fp, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317DB4u;
        goto label_317db4;
    }
    ctx->pc = 0x317DACu;
    {
        const bool branch_taken_0x317dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317DACu;
        // 0x317db0: 0xacbe0000  sw          $fp, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317dac) {
            ctx->pc = 0x317E40u;
            goto label_317e40;
        }
    }
    ctx->pc = 0x317DB4u;
label_317db4:
    // 0x317db4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x317db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_317db8:
    // 0x317db8: 0x10000021  b           . + 4 + (0x21 << 2)
label_317dbc:
    if (ctx->pc == 0x317DBCu) {
        ctx->pc = 0x317DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317DB8u;
        // 0x317dbc: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317DC0u;
        goto label_317dc0;
    }
    ctx->pc = 0x317DB8u;
    {
        const bool branch_taken_0x317db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317DB8u;
        // 0x317dbc: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317db8) {
            ctx->pc = 0x317E40u;
            goto label_317e40;
        }
    }
    ctx->pc = 0x317DC0u;
label_317dc0:
    // 0x317dc0: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x317dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_317dc4:
    // 0x317dc4: 0x1000001e  b           . + 4 + (0x1E << 2)
label_317dc8:
    if (ctx->pc == 0x317DC8u) {
        ctx->pc = 0x317DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317DC4u;
        // 0x317dc8: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317DCCu;
        goto label_317dcc;
    }
    ctx->pc = 0x317DC4u;
    {
        const bool branch_taken_0x317dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317DC4u;
        // 0x317dc8: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317dc4) {
            ctx->pc = 0x317E40u;
            goto label_317e40;
        }
    }
    ctx->pc = 0x317DCCu;
label_317dcc:
    // 0x317dcc: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x317dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_317dd0:
    // 0x317dd0: 0x1000001b  b           . + 4 + (0x1B << 2)
label_317dd4:
    if (ctx->pc == 0x317DD4u) {
        ctx->pc = 0x317DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317DD0u;
        // 0x317dd4: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317DD8u;
        goto label_317dd8;
    }
    ctx->pc = 0x317DD0u;
    {
        const bool branch_taken_0x317dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317DD0u;
        // 0x317dd4: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317dd0) {
            ctx->pc = 0x317E40u;
            goto label_317e40;
        }
    }
    ctx->pc = 0x317DD8u;
label_317dd8:
    // 0x317dd8: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x317dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_317ddc:
    // 0x317ddc: 0x10000018  b           . + 4 + (0x18 << 2)
label_317de0:
    if (ctx->pc == 0x317DE0u) {
        ctx->pc = 0x317DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317DDCu;
        // 0x317de0: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317DE4u;
        goto label_317de4;
    }
    ctx->pc = 0x317DDCu;
    {
        const bool branch_taken_0x317ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317DDCu;
        // 0x317de0: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317ddc) {
            ctx->pc = 0x317E40u;
            goto label_317e40;
        }
    }
    ctx->pc = 0x317DE4u;
label_317de4:
    // 0x317de4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x317de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_317de8:
    // 0x317de8: 0x10000015  b           . + 4 + (0x15 << 2)
label_317dec:
    if (ctx->pc == 0x317DECu) {
        ctx->pc = 0x317DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317DE8u;
        // 0x317dec: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317DF0u;
        goto label_317df0;
    }
    ctx->pc = 0x317DE8u;
    {
        const bool branch_taken_0x317de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317DE8u;
        // 0x317dec: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317de8) {
            ctx->pc = 0x317E40u;
            goto label_317e40;
        }
    }
    ctx->pc = 0x317DF0u;
label_317df0:
    // 0x317df0: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x317df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_317df4:
    // 0x317df4: 0x10000012  b           . + 4 + (0x12 << 2)
label_317df8:
    if (ctx->pc == 0x317DF8u) {
        ctx->pc = 0x317DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317DF4u;
        // 0x317df8: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317DFCu;
        goto label_317dfc;
    }
    ctx->pc = 0x317DF4u;
    {
        const bool branch_taken_0x317df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317DF4u;
        // 0x317df8: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317df4) {
            ctx->pc = 0x317E40u;
            goto label_317e40;
        }
    }
    ctx->pc = 0x317DFCu;
label_317dfc:
    // 0x317dfc: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x317dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_317e00:
    // 0x317e00: 0x1000000f  b           . + 4 + (0xF << 2)
label_317e04:
    if (ctx->pc == 0x317E04u) {
        ctx->pc = 0x317E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317E00u;
        // 0x317e04: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317E08u;
        goto label_317e08;
    }
    ctx->pc = 0x317E00u;
    {
        const bool branch_taken_0x317e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317E00u;
        // 0x317e04: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317e00) {
            ctx->pc = 0x317E40u;
            goto label_317e40;
        }
    }
    ctx->pc = 0x317E08u;
label_317e08:
    // 0x317e08: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x317e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_317e0c:
    // 0x317e0c: 0x1000000c  b           . + 4 + (0xC << 2)
label_317e10:
    if (ctx->pc == 0x317E10u) {
        ctx->pc = 0x317E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317E0Cu;
        // 0x317e10: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317E14u;
        goto label_317e14;
    }
    ctx->pc = 0x317E0Cu;
    {
        const bool branch_taken_0x317e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317E0Cu;
        // 0x317e10: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317e0c) {
            ctx->pc = 0x317E40u;
            goto label_317e40;
        }
    }
    ctx->pc = 0x317E14u;
label_317e14:
    // 0x317e14: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x317e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_317e18:
    // 0x317e18: 0x10000009  b           . + 4 + (0x9 << 2)
label_317e1c:
    if (ctx->pc == 0x317E1Cu) {
        ctx->pc = 0x317E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317E18u;
        // 0x317e1c: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317E20u;
        goto label_317e20;
    }
    ctx->pc = 0x317E18u;
    {
        const bool branch_taken_0x317e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317E18u;
        // 0x317e1c: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317e18) {
            ctx->pc = 0x317E40u;
            goto label_317e40;
        }
    }
    ctx->pc = 0x317E20u;
label_317e20:
    // 0x317e20: 0x51400007  beql        $t2, $zero, . + 4 + (0x7 << 2)
label_317e24:
    if (ctx->pc == 0x317E24u) {
        ctx->pc = 0x317E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317E20u;
        // 0x317e24: 0xacac0000  sw          $t4, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317E28u;
        goto label_317e28;
    }
    ctx->pc = 0x317E20u;
    {
        const bool branch_taken_0x317e20 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x317e20) {
            ctx->pc = 0x317E24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317E20u;
            // 0x317e24: 0xacac0000  sw          $t4, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317E40u;
            goto label_317e40;
        }
    }
    ctx->pc = 0x317E28u;
label_317e28:
    // 0x317e28: 0x504b002b  beql        $v0, $t3, . + 4 + (0x2B << 2)
label_317e2c:
    if (ctx->pc == 0x317E2Cu) {
        ctx->pc = 0x317E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317E28u;
        // 0x317e2c: 0x2403000f  addiu       $v1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317E30u;
        goto label_317e30;
    }
    ctx->pc = 0x317E28u;
    {
        const bool branch_taken_0x317e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 11));
        if (branch_taken_0x317e28) {
            ctx->pc = 0x317E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317E28u;
            // 0x317e2c: 0x2403000f  addiu       $v1, $zero, 0xF (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317ED8u;
            goto label_317ed8;
        }
    }
    ctx->pc = 0x317E30u;
label_317e30:
    // 0x317e30: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
label_317e34:
    if (ctx->pc == 0x317E34u) {
        ctx->pc = 0x317E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317E30u;
        // 0x317e34: 0xacac0000  sw          $t4, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317E38u;
        goto label_317e38;
    }
    ctx->pc = 0x317E30u;
    {
        const bool branch_taken_0x317e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x317e30) {
            ctx->pc = 0x317E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317E30u;
            // 0x317e34: 0xacac0000  sw          $t4, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317E40u;
            goto label_317e40;
        }
    }
    ctx->pc = 0x317E38u;
label_317e38:
    // 0x317e38: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x317e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_317e3c:
    // 0x317e3c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x317e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_317e40:
    // 0x317e40: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x317e40u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_317e44:
    // 0x317e44: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x317e44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
label_317e48:
    // 0x317e48: 0x29430002  slti        $v1, $t2, 0x2
    ctx->pc = 0x317e48u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)2) ? 1 : 0);
label_317e4c:
    // 0x317e4c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x317e4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_317e50:
    // 0x317e50: 0x1460ffb0  bnez        $v1, . + 4 + (-0x50 << 2)
label_317e54:
    if (ctx->pc == 0x317E54u) {
        ctx->pc = 0x317E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317E50u;
        // 0x317e54: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317E58u;
        goto label_317e58;
    }
    ctx->pc = 0x317E50u;
    {
        const bool branch_taken_0x317e50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x317E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317E50u;
        // 0x317e54: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317e50) {
            ctx->pc = 0x317D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317d14;
        }
    }
    ctx->pc = 0x317E58u;
label_317e58:
    // 0x317e58: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x317e58u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_317e5c:
    // 0x317e5c: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x317e5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
label_317e60:
    // 0x317e60: 0x29630002  slti        $v1, $t3, 0x2
    ctx->pc = 0x317e60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)2) ? 1 : 0);
label_317e64:
    // 0x317e64: 0x1460ffa4  bnez        $v1, . + 4 + (-0x5C << 2)
label_317e68:
    if (ctx->pc == 0x317E68u) {
        ctx->pc = 0x317E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317E64u;
        // 0x317e68: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317E6Cu;
        goto label_317e6c;
    }
    ctx->pc = 0x317E64u;
    {
        const bool branch_taken_0x317e64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x317E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317E64u;
        // 0x317e68: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317e64) {
            ctx->pc = 0x317CF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317cf8;
        }
    }
    ctx->pc = 0x317E6Cu;
label_317e6c:
    // 0x317e6c: 0x8fa600b0  lw          $a2, 0xB0($sp)
    ctx->pc = 0x317e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_317e70:
    // 0x317e70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x317e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_317e74:
    // 0x317e74: 0x8fa500b8  lw          $a1, 0xB8($sp)
    ctx->pc = 0x317e74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_317e78:
    // 0x317e78: 0x8fa400b4  lw          $a0, 0xB4($sp)
    ctx->pc = 0x317e78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
label_317e7c:
    // 0x317e7c: 0x8fa300bc  lw          $v1, 0xBC($sp)
    ctx->pc = 0x317e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
label_317e80:
    // 0x317e80: 0xae060008  sw          $a2, 0x8($s0)
    ctx->pc = 0x317e80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 6));
label_317e84:
    // 0x317e84: 0xae05000c  sw          $a1, 0xC($s0)
    ctx->pc = 0x317e84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
label_317e88:
    // 0x317e88: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x317e88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_317e8c:
    // 0x317e8c: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x317e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
label_317e90:
    // 0x317e90: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x317e90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_317e94:
    // 0x317e94: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x317e94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_317e98:
    // 0x317e98: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x317e98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
label_317e9c:
    // 0x317e9c: 0x10000010  b           . + 4 + (0x10 << 2)
label_317ea0:
    if (ctx->pc == 0x317EA0u) {
        ctx->pc = 0x317EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317E9Cu;
        // 0x317ea0: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317EA4u;
        goto label_317ea4;
    }
    ctx->pc = 0x317E9Cu;
    {
        const bool branch_taken_0x317e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317E9Cu;
        // 0x317ea0: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317e9c) {
            ctx->pc = 0x317EE0u;
            goto label_317ee0;
        }
    }
    ctx->pc = 0x317EA4u;
label_317ea4:
    // 0x317ea4: 0xc0bd730  jal         func_2F5CC0
label_317ea8:
    if (ctx->pc == 0x317EA8u) {
        ctx->pc = 0x317EACu;
        goto label_317eac;
    }
    ctx->pc = 0x317EA4u;
    SET_GPR_U32(ctx, 31, 0x317EACu);
    ctx->pc = 0x2F5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5CC0u, 0x317EA4u, 0x317EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317EACu;
label_317eac:
    // 0x317eac: 0x1000ff81  b           . + 4 + (-0x7F << 2)
label_317eb0:
    if (ctx->pc == 0x317EB0u) {
        ctx->pc = 0x317EB4u;
        goto label_317eb4;
    }
    ctx->pc = 0x317EACu;
    {
        const bool branch_taken_0x317eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x317eac) {
            ctx->pc = 0x317CB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317cb4;
        }
    }
    ctx->pc = 0x317EB4u;
label_317eb4:
    // 0x317eb4: 0xc0a1d30  jal         func_2874C0
label_317eb8:
    if (ctx->pc == 0x317EB8u) {
        ctx->pc = 0x317EBCu;
        goto label_317ebc;
    }
    ctx->pc = 0x317EB4u;
    SET_GPR_U32(ctx, 31, 0x317EBCu);
    ctx->pc = 0x2874C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2874C0u, 0x317EB4u, 0x317EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317EBCu;
label_317ebc:
    // 0x317ebc: 0x5040ff7d  beql        $v0, $zero, . + 4 + (-0x83 << 2)
label_317ec0:
    if (ctx->pc == 0x317EC0u) {
        ctx->pc = 0x317EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317EBCu;
        // 0x317ec0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317EC4u;
        goto label_317ec4;
    }
    ctx->pc = 0x317EBCu;
    {
        const bool branch_taken_0x317ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x317ebc) {
            ctx->pc = 0x317EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317EBCu;
            // 0x317ec0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317CB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317cb4;
        }
    }
    ctx->pc = 0x317EC4u;
label_317ec4:
    // 0x317ec4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x317ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_317ec8:
    // 0x317ec8: 0x5440ff7a  bnel        $v0, $zero, . + 4 + (-0x86 << 2)
label_317ecc:
    if (ctx->pc == 0x317ECCu) {
        ctx->pc = 0x317ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317EC8u;
        // 0x317ecc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317ED0u;
        goto label_317ed0;
    }
    ctx->pc = 0x317EC8u;
    {
        const bool branch_taken_0x317ec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x317ec8) {
            ctx->pc = 0x317ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317EC8u;
            // 0x317ecc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317CB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317cb4;
        }
    }
    ctx->pc = 0x317ED0u;
label_317ed0:
    // 0x317ed0: 0x1000ff78  b           . + 4 + (-0x88 << 2)
label_317ed4:
    if (ctx->pc == 0x317ED4u) {
        ctx->pc = 0x317ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317ED0u;
        // 0x317ed4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317ED8u;
        goto label_317ed8;
    }
    ctx->pc = 0x317ED0u;
    {
        const bool branch_taken_0x317ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317ED0u;
        // 0x317ed4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317ed0) {
            ctx->pc = 0x317CB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317cb4;
        }
    }
    ctx->pc = 0x317ED8u;
label_317ed8:
    // 0x317ed8: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
label_317edc:
    if (ctx->pc == 0x317EDCu) {
        ctx->pc = 0x317EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317ED8u;
        // 0x317edc: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317EE0u;
        goto label_317ee0;
    }
    ctx->pc = 0x317ED8u;
    {
        const bool branch_taken_0x317ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317ED8u;
        // 0x317edc: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317ed8) {
            ctx->pc = 0x317E40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317e40;
        }
    }
    ctx->pc = 0x317EE0u;
label_317ee0:
    // 0x317ee0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x317ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_317ee4:
    // 0x317ee4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x317ee4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_317ee8:
    // 0x317ee8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x317ee8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_317eec:
    // 0x317eec: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x317eecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_317ef0:
    // 0x317ef0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x317ef0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_317ef4:
    // 0x317ef4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x317ef4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_317ef8:
    // 0x317ef8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x317ef8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_317efc:
    // 0x317efc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x317efcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_317f00:
    // 0x317f00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x317f00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_317f04:
    // 0x317f04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x317f04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_317f08:
    // 0x317f08: 0x3e00008  jr          $ra
label_317f0c:
    if (ctx->pc == 0x317F0Cu) {
        ctx->pc = 0x317F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317F08u;
        // 0x317f0c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317F10u;
        goto label_fallthrough_0x317f08;
    }
    ctx->pc = 0x317F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x317F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317F08u;
        // 0x317f0c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x317f08:
    ctx->pc = 0x317F10u;
}
