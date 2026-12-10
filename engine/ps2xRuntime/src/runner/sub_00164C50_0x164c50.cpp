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

// Function: sub_00164C50
// Address: 0x164c50 - 0x165010
void sub_00164C50_0x164c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00164C50_0x164c50");
#endif

    switch (ctx->pc) {
        case 0x164c50u: goto label_164c50;
        case 0x164c54u: goto label_164c54;
        case 0x164c58u: goto label_164c58;
        case 0x164c5cu: goto label_164c5c;
        case 0x164c60u: goto label_164c60;
        case 0x164c64u: goto label_164c64;
        case 0x164c68u: goto label_164c68;
        case 0x164c6cu: goto label_164c6c;
        case 0x164c70u: goto label_164c70;
        case 0x164c74u: goto label_164c74;
        case 0x164c78u: goto label_164c78;
        case 0x164c7cu: goto label_164c7c;
        case 0x164c80u: goto label_164c80;
        case 0x164c84u: goto label_164c84;
        case 0x164c88u: goto label_164c88;
        case 0x164c8cu: goto label_164c8c;
        case 0x164c90u: goto label_164c90;
        case 0x164c94u: goto label_164c94;
        case 0x164c98u: goto label_164c98;
        case 0x164c9cu: goto label_164c9c;
        case 0x164ca0u: goto label_164ca0;
        case 0x164ca4u: goto label_164ca4;
        case 0x164ca8u: goto label_164ca8;
        case 0x164cacu: goto label_164cac;
        case 0x164cb0u: goto label_164cb0;
        case 0x164cb4u: goto label_164cb4;
        case 0x164cb8u: goto label_164cb8;
        case 0x164cbcu: goto label_164cbc;
        case 0x164cc0u: goto label_164cc0;
        case 0x164cc4u: goto label_164cc4;
        case 0x164cc8u: goto label_164cc8;
        case 0x164cccu: goto label_164ccc;
        case 0x164cd0u: goto label_164cd0;
        case 0x164cd4u: goto label_164cd4;
        case 0x164cd8u: goto label_164cd8;
        case 0x164cdcu: goto label_164cdc;
        case 0x164ce0u: goto label_164ce0;
        case 0x164ce4u: goto label_164ce4;
        case 0x164ce8u: goto label_164ce8;
        case 0x164cecu: goto label_164cec;
        case 0x164cf0u: goto label_164cf0;
        case 0x164cf4u: goto label_164cf4;
        case 0x164cf8u: goto label_164cf8;
        case 0x164cfcu: goto label_164cfc;
        case 0x164d00u: goto label_164d00;
        case 0x164d04u: goto label_164d04;
        case 0x164d08u: goto label_164d08;
        case 0x164d0cu: goto label_164d0c;
        case 0x164d10u: goto label_164d10;
        case 0x164d14u: goto label_164d14;
        case 0x164d18u: goto label_164d18;
        case 0x164d1cu: goto label_164d1c;
        case 0x164d20u: goto label_164d20;
        case 0x164d24u: goto label_164d24;
        case 0x164d28u: goto label_164d28;
        case 0x164d2cu: goto label_164d2c;
        case 0x164d30u: goto label_164d30;
        case 0x164d34u: goto label_164d34;
        case 0x164d38u: goto label_164d38;
        case 0x164d3cu: goto label_164d3c;
        case 0x164d40u: goto label_164d40;
        case 0x164d44u: goto label_164d44;
        case 0x164d48u: goto label_164d48;
        case 0x164d4cu: goto label_164d4c;
        case 0x164d50u: goto label_164d50;
        case 0x164d54u: goto label_164d54;
        case 0x164d58u: goto label_164d58;
        case 0x164d5cu: goto label_164d5c;
        case 0x164d60u: goto label_164d60;
        case 0x164d64u: goto label_164d64;
        case 0x164d68u: goto label_164d68;
        case 0x164d6cu: goto label_164d6c;
        case 0x164d70u: goto label_164d70;
        case 0x164d74u: goto label_164d74;
        case 0x164d78u: goto label_164d78;
        case 0x164d7cu: goto label_164d7c;
        case 0x164d80u: goto label_164d80;
        case 0x164d84u: goto label_164d84;
        case 0x164d88u: goto label_164d88;
        case 0x164d8cu: goto label_164d8c;
        case 0x164d90u: goto label_164d90;
        case 0x164d94u: goto label_164d94;
        case 0x164d98u: goto label_164d98;
        case 0x164d9cu: goto label_164d9c;
        case 0x164da0u: goto label_164da0;
        case 0x164da4u: goto label_164da4;
        case 0x164da8u: goto label_164da8;
        case 0x164dacu: goto label_164dac;
        case 0x164db0u: goto label_164db0;
        case 0x164db4u: goto label_164db4;
        case 0x164db8u: goto label_164db8;
        case 0x164dbcu: goto label_164dbc;
        case 0x164dc0u: goto label_164dc0;
        case 0x164dc4u: goto label_164dc4;
        case 0x164dc8u: goto label_164dc8;
        case 0x164dccu: goto label_164dcc;
        case 0x164dd0u: goto label_164dd0;
        case 0x164dd4u: goto label_164dd4;
        case 0x164dd8u: goto label_164dd8;
        case 0x164ddcu: goto label_164ddc;
        case 0x164de0u: goto label_164de0;
        case 0x164de4u: goto label_164de4;
        case 0x164de8u: goto label_164de8;
        case 0x164decu: goto label_164dec;
        case 0x164df0u: goto label_164df0;
        case 0x164df4u: goto label_164df4;
        case 0x164df8u: goto label_164df8;
        case 0x164dfcu: goto label_164dfc;
        case 0x164e00u: goto label_164e00;
        case 0x164e04u: goto label_164e04;
        case 0x164e08u: goto label_164e08;
        case 0x164e0cu: goto label_164e0c;
        case 0x164e10u: goto label_164e10;
        case 0x164e14u: goto label_164e14;
        case 0x164e18u: goto label_164e18;
        case 0x164e1cu: goto label_164e1c;
        case 0x164e20u: goto label_164e20;
        case 0x164e24u: goto label_164e24;
        case 0x164e28u: goto label_164e28;
        case 0x164e2cu: goto label_164e2c;
        case 0x164e30u: goto label_164e30;
        case 0x164e34u: goto label_164e34;
        case 0x164e38u: goto label_164e38;
        case 0x164e3cu: goto label_164e3c;
        case 0x164e40u: goto label_164e40;
        case 0x164e44u: goto label_164e44;
        case 0x164e48u: goto label_164e48;
        case 0x164e4cu: goto label_164e4c;
        case 0x164e50u: goto label_164e50;
        case 0x164e54u: goto label_164e54;
        case 0x164e58u: goto label_164e58;
        case 0x164e5cu: goto label_164e5c;
        case 0x164e60u: goto label_164e60;
        case 0x164e64u: goto label_164e64;
        case 0x164e68u: goto label_164e68;
        case 0x164e6cu: goto label_164e6c;
        case 0x164e70u: goto label_164e70;
        case 0x164e74u: goto label_164e74;
        case 0x164e78u: goto label_164e78;
        case 0x164e7cu: goto label_164e7c;
        case 0x164e80u: goto label_164e80;
        case 0x164e84u: goto label_164e84;
        case 0x164e88u: goto label_164e88;
        case 0x164e8cu: goto label_164e8c;
        case 0x164e90u: goto label_164e90;
        case 0x164e94u: goto label_164e94;
        case 0x164e98u: goto label_164e98;
        case 0x164e9cu: goto label_164e9c;
        case 0x164ea0u: goto label_164ea0;
        case 0x164ea4u: goto label_164ea4;
        case 0x164ea8u: goto label_164ea8;
        case 0x164eacu: goto label_164eac;
        case 0x164eb0u: goto label_164eb0;
        case 0x164eb4u: goto label_164eb4;
        case 0x164eb8u: goto label_164eb8;
        case 0x164ebcu: goto label_164ebc;
        case 0x164ec0u: goto label_164ec0;
        case 0x164ec4u: goto label_164ec4;
        case 0x164ec8u: goto label_164ec8;
        case 0x164eccu: goto label_164ecc;
        case 0x164ed0u: goto label_164ed0;
        case 0x164ed4u: goto label_164ed4;
        case 0x164ed8u: goto label_164ed8;
        case 0x164edcu: goto label_164edc;
        case 0x164ee0u: goto label_164ee0;
        case 0x164ee4u: goto label_164ee4;
        case 0x164ee8u: goto label_164ee8;
        case 0x164eecu: goto label_164eec;
        case 0x164ef0u: goto label_164ef0;
        case 0x164ef4u: goto label_164ef4;
        case 0x164ef8u: goto label_164ef8;
        case 0x164efcu: goto label_164efc;
        case 0x164f00u: goto label_164f00;
        case 0x164f04u: goto label_164f04;
        case 0x164f08u: goto label_164f08;
        case 0x164f0cu: goto label_164f0c;
        case 0x164f10u: goto label_164f10;
        case 0x164f14u: goto label_164f14;
        case 0x164f18u: goto label_164f18;
        case 0x164f1cu: goto label_164f1c;
        case 0x164f20u: goto label_164f20;
        case 0x164f24u: goto label_164f24;
        case 0x164f28u: goto label_164f28;
        case 0x164f2cu: goto label_164f2c;
        case 0x164f30u: goto label_164f30;
        case 0x164f34u: goto label_164f34;
        case 0x164f38u: goto label_164f38;
        case 0x164f3cu: goto label_164f3c;
        case 0x164f40u: goto label_164f40;
        case 0x164f44u: goto label_164f44;
        case 0x164f48u: goto label_164f48;
        case 0x164f4cu: goto label_164f4c;
        case 0x164f50u: goto label_164f50;
        case 0x164f54u: goto label_164f54;
        case 0x164f58u: goto label_164f58;
        case 0x164f5cu: goto label_164f5c;
        case 0x164f60u: goto label_164f60;
        case 0x164f64u: goto label_164f64;
        case 0x164f68u: goto label_164f68;
        case 0x164f6cu: goto label_164f6c;
        case 0x164f70u: goto label_164f70;
        case 0x164f74u: goto label_164f74;
        case 0x164f78u: goto label_164f78;
        case 0x164f7cu: goto label_164f7c;
        case 0x164f80u: goto label_164f80;
        case 0x164f84u: goto label_164f84;
        case 0x164f88u: goto label_164f88;
        case 0x164f8cu: goto label_164f8c;
        case 0x164f90u: goto label_164f90;
        case 0x164f94u: goto label_164f94;
        case 0x164f98u: goto label_164f98;
        case 0x164f9cu: goto label_164f9c;
        case 0x164fa0u: goto label_164fa0;
        case 0x164fa4u: goto label_164fa4;
        case 0x164fa8u: goto label_164fa8;
        case 0x164facu: goto label_164fac;
        case 0x164fb0u: goto label_164fb0;
        case 0x164fb4u: goto label_164fb4;
        case 0x164fb8u: goto label_164fb8;
        case 0x164fbcu: goto label_164fbc;
        case 0x164fc0u: goto label_164fc0;
        case 0x164fc4u: goto label_164fc4;
        case 0x164fc8u: goto label_164fc8;
        case 0x164fccu: goto label_164fcc;
        case 0x164fd0u: goto label_164fd0;
        case 0x164fd4u: goto label_164fd4;
        case 0x164fd8u: goto label_164fd8;
        case 0x164fdcu: goto label_164fdc;
        case 0x164fe0u: goto label_164fe0;
        case 0x164fe4u: goto label_164fe4;
        case 0x164fe8u: goto label_164fe8;
        case 0x164fecu: goto label_164fec;
        case 0x164ff0u: goto label_164ff0;
        case 0x164ff4u: goto label_164ff4;
        case 0x164ff8u: goto label_164ff8;
        case 0x164ffcu: goto label_164ffc;
        case 0x165000u: goto label_165000;
        case 0x165004u: goto label_165004;
        case 0x165008u: goto label_165008;
        case 0x16500cu: goto label_16500c;
        default: break;
    }

    ctx->pc = 0x164c50u;

label_164c50:
    // 0x164c50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x164c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_164c54:
    // 0x164c54: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x164c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_164c58:
    // 0x164c58: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x164c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_164c5c:
    // 0x164c5c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x164c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_164c60:
    // 0x164c60: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x164c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_164c64:
    // 0x164c64: 0xc05549a  jal         func_155268
label_164c68:
    if (ctx->pc == 0x164C68u) {
        ctx->pc = 0x164C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164C64u;
        // 0x164c68: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164C6Cu;
        goto label_164c6c;
    }
    ctx->pc = 0x164C64u;
    SET_GPR_U32(ctx, 31, 0x164C6Cu);
    ctx->pc = 0x164C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164C64u;
    // 0x164c68: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x164C64u, 0x164C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164C6Cu;
label_164c6c:
    // 0x164c6c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x164c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_164c70:
    // 0x164c70: 0xc0571ea  jal         func_15C7A8
label_164c74:
    if (ctx->pc == 0x164C74u) {
        ctx->pc = 0x164C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164C70u;
        // 0x164c74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164C78u;
        goto label_164c78;
    }
    ctx->pc = 0x164C70u;
    SET_GPR_U32(ctx, 31, 0x164C78u);
    ctx->pc = 0x164C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164C70u;
    // 0x164c74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C7A8u, 0x164C70u, 0x164C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164C78u;
label_164c78:
    // 0x164c78: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x164c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_164c7c:
    // 0x164c7c: 0xc0571f0  jal         func_15C7C0
label_164c80:
    if (ctx->pc == 0x164C80u) {
        ctx->pc = 0x164C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164C7Cu;
        // 0x164c80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164C84u;
        goto label_164c84;
    }
    ctx->pc = 0x164C7Cu;
    SET_GPR_U32(ctx, 31, 0x164C84u);
    ctx->pc = 0x164C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164C7Cu;
    // 0x164c80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C7C0u, 0x164C7Cu, 0x164C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164C84u;
label_164c84:
    // 0x164c84: 0xc057380  jal         func_15CE00
label_164c88:
    if (ctx->pc == 0x164C88u) {
        ctx->pc = 0x164C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164C84u;
        // 0x164c88: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164C8Cu;
        goto label_164c8c;
    }
    ctx->pc = 0x164C84u;
    SET_GPR_U32(ctx, 31, 0x164C8Cu);
    ctx->pc = 0x164C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164C84u;
    // 0x164c88: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CE00u, 0x164C84u, 0x164C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164C8Cu;
label_164c8c:
    // 0x164c8c: 0xc0554a0  jal         func_155280
label_164c90:
    if (ctx->pc == 0x164C90u) {
        ctx->pc = 0x164C94u;
        goto label_164c94;
    }
    ctx->pc = 0x164C8Cu;
    SET_GPR_U32(ctx, 31, 0x164C94u);
    ctx->pc = 0x155280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155280u, 0x164C8Cu, 0x164C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164C94u;
label_164c94:
    // 0x164c94: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x164c94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_164c98:
    // 0x164c98: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_164c9c:
    if (ctx->pc == 0x164C9Cu) {
        ctx->pc = 0x164CA0u;
        goto label_164ca0;
    }
    ctx->pc = 0x164C98u;
    {
        const bool branch_taken_0x164c98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x164c98) {
            ctx->pc = 0x164CBCu;
            goto label_164cbc;
        }
    }
    ctx->pc = 0x164CA0u;
label_164ca0:
    // 0x164ca0: 0xc057ac8  jal         func_15EB20
label_164ca4:
    if (ctx->pc == 0x164CA4u) {
        ctx->pc = 0x164CA8u;
        goto label_164ca8;
    }
    ctx->pc = 0x164CA0u;
    SET_GPR_U32(ctx, 31, 0x164CA8u);
    ctx->pc = 0x15EB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EB20u, 0x164CA0u, 0x164CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164CA8u;
label_164ca8:
    // 0x164ca8: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x164ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_164cac:
    // 0x164cac: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x164cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_164cb0:
    // 0x164cb0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x164cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_164cb4:
    // 0x164cb4: 0x40f809  jalr        $v0
label_164cb8:
    if (ctx->pc == 0x164CB8u) {
        ctx->pc = 0x164CBCu;
        goto label_164cbc;
    }
    ctx->pc = 0x164CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x164CBCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164CB4u, 0x164CBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x164CBCu;
label_164cbc:
    // 0x164cbc: 0xc05549a  jal         func_155268
label_164cc0:
    if (ctx->pc == 0x164CC0u) {
        ctx->pc = 0x164CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164CBCu;
        // 0x164cc0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164CC4u;
        goto label_164cc4;
    }
    ctx->pc = 0x164CBCu;
    SET_GPR_U32(ctx, 31, 0x164CC4u);
    ctx->pc = 0x164CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164CBCu;
    // 0x164cc0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x164CBCu, 0x164CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164CC4u;
label_164cc4:
    // 0x164cc4: 0x82220003  lb          $v0, 0x3($s1)
    ctx->pc = 0x164cc4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
label_164cc8:
    // 0x164cc8: 0x5840000d  blezl       $v0, . + 4 + (0xD << 2)
label_164ccc:
    if (ctx->pc == 0x164CCCu) {
        ctx->pc = 0x164CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164CC8u;
        // 0x164ccc: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164CD0u;
        goto label_164cd0;
    }
    ctx->pc = 0x164CC8u;
    {
        const bool branch_taken_0x164cc8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x164cc8) {
            ctx->pc = 0x164CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164CC8u;
            // 0x164ccc: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164D00u;
            goto label_164d00;
        }
    }
    ctx->pc = 0x164CD0u;
label_164cd0:
    // 0x164cd0: 0x26300018  addiu       $s0, $s1, 0x18
    ctx->pc = 0x164cd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_164cd4:
    // 0x164cd4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x164cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_164cd8:
    // 0x164cd8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x164cd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_164cdc:
    // 0x164cdc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x164cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_164ce0:
    // 0x164ce0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x164ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_164ce4:
    // 0x164ce4: 0x60f809  jalr        $v1
label_164ce8:
    if (ctx->pc == 0x164CE8u) {
        ctx->pc = 0x164CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164CE4u;
        // 0x164ce8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164CECu;
        goto label_164cec;
    }
    ctx->pc = 0x164CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x164CECu);
        ctx->pc = 0x164CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164CE4u;
        // 0x164ce8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164CE4u, 0x164CECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x164CECu;
label_164cec:
    // 0x164cec: 0x82220003  lb          $v0, 0x3($s1)
    ctx->pc = 0x164cecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
label_164cf0:
    // 0x164cf0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x164cf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_164cf4:
    // 0x164cf4: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
label_164cf8:
    if (ctx->pc == 0x164CF8u) {
        ctx->pc = 0x164CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164CF4u;
        // 0x164cf8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164CFCu;
        goto label_164cfc;
    }
    ctx->pc = 0x164CF4u;
    {
        const bool branch_taken_0x164cf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x164cf4) {
            ctx->pc = 0x164CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164CF4u;
            // 0x164cf8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_164cd8;
        }
    }
    ctx->pc = 0x164CFCu;
label_164cfc:
    // 0x164cfc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x164cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_164d00:
    // 0x164d00: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_164d04:
    if (ctx->pc == 0x164D04u) {
        ctx->pc = 0x164D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164D00u;
        // 0x164d04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164D08u;
        goto label_164d08;
    }
    ctx->pc = 0x164D00u;
    {
        const bool branch_taken_0x164d00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x164d00) {
            ctx->pc = 0x164D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164D00u;
            // 0x164d04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164D1Cu;
            goto label_164d1c;
        }
    }
    ctx->pc = 0x164D08u;
label_164d08:
    // 0x164d08: 0xc057a24  jal         func_15E890
label_164d0c:
    if (ctx->pc == 0x164D0Cu) {
        ctx->pc = 0x164D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164D08u;
        // 0x164d0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164D10u;
        goto label_164d10;
    }
    ctx->pc = 0x164D08u;
    SET_GPR_U32(ctx, 31, 0x164D10u);
    ctx->pc = 0x164D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164D08u;
    // 0x164d0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E890u, 0x164D08u, 0x164D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164D10u;
label_164d10:
    // 0x164d10: 0xc057a60  jal         func_15E980
label_164d14:
    if (ctx->pc == 0x164D14u) {
        ctx->pc = 0x164D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164D10u;
        // 0x164d14: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164D18u;
        goto label_164d18;
    }
    ctx->pc = 0x164D10u;
    SET_GPR_U32(ctx, 31, 0x164D18u);
    ctx->pc = 0x164D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164D10u;
    // 0x164d14: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E980u, 0x164D10u, 0x164D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164D18u;
label_164d18:
    // 0x164d18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x164d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_164d1c:
    // 0x164d1c: 0xc05827a  jal         func_1609E8
label_164d20:
    if (ctx->pc == 0x164D20u) {
        ctx->pc = 0x164D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164D1Cu;
        // 0x164d20: 0x8c850014  lw          $a1, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164D24u;
        goto label_164d24;
    }
    ctx->pc = 0x164D1Cu;
    SET_GPR_U32(ctx, 31, 0x164D24u);
    ctx->pc = 0x164D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164D1Cu;
    // 0x164d20: 0x8c850014  lw          $a1, 0x14($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1609E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1609E8u, 0x164D1Cu, 0x164D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164D24u;
label_164d24:
    // 0x164d24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x164d24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_164d28:
    // 0x164d28: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x164d28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_164d2c:
    // 0x164d2c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x164d2cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_164d30:
    // 0x164d30: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x164d30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_164d34:
    // 0x164d34: 0x80554a0  j           func_155280
label_164d38:
    if (ctx->pc == 0x164D38u) {
        ctx->pc = 0x164D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164D34u;
        // 0x164d38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164D3Cu;
        goto label_164d3c;
    }
    ctx->pc = 0x164D34u;
    ctx->pc = 0x164D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164D34u;
    // 0x164d38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155280u;
    sub_00155280_0x155280(rdram, ctx, runtime); return;
    ctx->pc = 0x164D3Cu;
label_164d3c:
    // 0x164d3c: 0x0  nop
    ctx->pc = 0x164d3cu;
    // NOP
label_164d40:
    // 0x164d40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x164d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_164d44:
    // 0x164d44: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x164d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_164d48:
    // 0x164d48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x164d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_164d4c:
    // 0x164d4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x164d4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_164d50:
    // 0x164d50: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x164d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_164d54:
    // 0x164d54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x164d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_164d58:
    // 0x164d58: 0x82110001  lb          $s1, 0x1($s0)
    ctx->pc = 0x164d58u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_164d5c:
    // 0x164d5c: 0x56220029  bnel        $s1, $v0, . + 4 + (0x29 << 2)
label_164d60:
    if (ctx->pc == 0x164D60u) {
        ctx->pc = 0x164D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164D5Cu;
        // 0x164d60: 0xa6000068  sh          $zero, 0x68($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164D64u;
        goto label_164d64;
    }
    ctx->pc = 0x164D5Cu;
    {
        const bool branch_taken_0x164d5c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x164d5c) {
            ctx->pc = 0x164D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164D5Cu;
            // 0x164d60: 0xa6000068  sh          $zero, 0x68($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164E04u;
            goto label_164e04;
        }
    }
    ctx->pc = 0x164D64u;
label_164d64:
    // 0x164d64: 0x82020072  lb          $v0, 0x72($s0)
    ctx->pc = 0x164d64u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 114)));
label_164d68:
    // 0x164d68: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
label_164d6c:
    if (ctx->pc == 0x164D6Cu) {
        ctx->pc = 0x164D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164D68u;
        // 0x164d6c: 0xa6000068  sh          $zero, 0x68($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164D70u;
        goto label_164d70;
    }
    ctx->pc = 0x164D68u;
    {
        const bool branch_taken_0x164d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x164d68) {
            ctx->pc = 0x164D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164D68u;
            // 0x164d6c: 0xa6000068  sh          $zero, 0x68($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164E04u;
            goto label_164e04;
        }
    }
    ctx->pc = 0x164D70u;
label_164d70:
    // 0x164d70: 0xc057342  jal         func_15CD08
label_164d74:
    if (ctx->pc == 0x164D74u) {
        ctx->pc = 0x164D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164D70u;
        // 0x164d74: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164D78u;
        goto label_164d78;
    }
    ctx->pc = 0x164D70u;
    SET_GPR_U32(ctx, 31, 0x164D78u);
    ctx->pc = 0x164D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164D70u;
    // 0x164d74: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD08u, 0x164D70u, 0x164D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164D78u;
label_164d78:
    // 0x164d78: 0x50510022  beql        $v0, $s1, . + 4 + (0x22 << 2)
label_164d7c:
    if (ctx->pc == 0x164D7Cu) {
        ctx->pc = 0x164D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164D78u;
        // 0x164d7c: 0xa6000068  sh          $zero, 0x68($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164D80u;
        goto label_164d80;
    }
    ctx->pc = 0x164D78u;
    {
        const bool branch_taken_0x164d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x164d78) {
            ctx->pc = 0x164D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164D78u;
            // 0x164d7c: 0xa6000068  sh          $zero, 0x68($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164E04u;
            goto label_164e04;
        }
    }
    ctx->pc = 0x164D80u;
label_164d80:
    // 0x164d80: 0xc05771a  jal         func_15DC68
label_164d84:
    if (ctx->pc == 0x164D84u) {
        ctx->pc = 0x164D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164D80u;
        // 0x164d84: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164D88u;
        goto label_164d88;
    }
    ctx->pc = 0x164D80u;
    SET_GPR_U32(ctx, 31, 0x164D88u);
    ctx->pc = 0x164D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164D80u;
    // 0x164d84: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DC68u, 0x164D80u, 0x164D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164D88u;
label_164d88:
    // 0x164d88: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x164d88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_164d8c:
    // 0x164d8c: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x164d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_164d90:
    // 0x164d90: 0x5446000d  bnel        $v0, $a2, . + 4 + (0xD << 2)
label_164d94:
    if (ctx->pc == 0x164D94u) {
        ctx->pc = 0x164D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164D90u;
        // 0x164d94: 0xa6000068  sh          $zero, 0x68($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164D98u;
        goto label_164d98;
    }
    ctx->pc = 0x164D90u;
    {
        const bool branch_taken_0x164d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x164d90) {
            ctx->pc = 0x164D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164D90u;
            // 0x164d94: 0xa6000068  sh          $zero, 0x68($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164DC8u;
            goto label_164dc8;
        }
    }
    ctx->pc = 0x164D98u;
label_164d98:
    // 0x164d98: 0x96040068  lhu         $a0, 0x68($s0)
    ctx->pc = 0x164d98u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 104)));
label_164d9c:
    // 0x164d9c: 0x8e050038  lw          $a1, 0x38($s0)
    ctx->pc = 0x164d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_164da0:
    // 0x164da0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x164da0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_164da4:
    // 0x164da4: 0x41c00  sll         $v1, $a0, 16
    ctx->pc = 0x164da4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_164da8:
    // 0x164da8: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x164da8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_164dac:
    // 0x164dac: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x164dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_164db0:
    // 0x164db0: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x164db0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
label_164db4:
    // 0x164db4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x164db4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_164db8:
    // 0x164db8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_164dbc:
    if (ctx->pc == 0x164DBCu) {
        ctx->pc = 0x164DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164DB8u;
        // 0x164dbc: 0xa6040068  sh          $a0, 0x68($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164DC0u;
        goto label_164dc0;
    }
    ctx->pc = 0x164DB8u;
    {
        const bool branch_taken_0x164db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x164DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164DB8u;
        // 0x164dbc: 0xa6040068  sh          $a0, 0x68($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164db8) {
            ctx->pc = 0x164DC8u;
            goto label_164dc8;
        }
    }
    ctx->pc = 0x164DC0u;
label_164dc0:
    // 0x164dc0: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x164dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_164dc4:
    // 0x164dc4: 0xa6020060  sh          $v0, 0x60($s0)
    ctx->pc = 0x164dc4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 96), (uint16_t)GPR_U32(ctx, 2));
label_164dc8:
    // 0x164dc8: 0x86020060  lh          $v0, 0x60($s0)
    ctx->pc = 0x164dc8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_164dcc:
    // 0x164dcc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_164dd0:
    if (ctx->pc == 0x164DD0u) {
        ctx->pc = 0x164DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164DCCu;
        // 0x164dd0: 0xae060064  sw          $a2, 0x64($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164DD4u;
        goto label_164dd4;
    }
    ctx->pc = 0x164DCCu;
    {
        const bool branch_taken_0x164dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x164DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164DCCu;
        // 0x164dd0: 0xae060064  sw          $a2, 0x64($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164dcc) {
            ctx->pc = 0x164E04u;
            goto label_164e04;
        }
    }
    ctx->pc = 0x164DD4u;
label_164dd4:
    // 0x164dd4: 0x9203006d  lbu         $v1, 0x6D($s0)
    ctx->pc = 0x164dd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
label_164dd8:
    // 0x164dd8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x164dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_164ddc:
    // 0x164ddc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x164ddcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_164de0:
    // 0x164de0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_164de4:
    if (ctx->pc == 0x164DE4u) {
        ctx->pc = 0x164DE8u;
        goto label_164de8;
    }
    ctx->pc = 0x164DE0u;
    {
        const bool branch_taken_0x164de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x164de0) {
            ctx->pc = 0x164DF4u;
            goto label_164df4;
        }
    }
    ctx->pc = 0x164DE8u;
label_164de8:
    // 0x164de8: 0xc058352  jal         func_160D48
label_164dec:
    if (ctx->pc == 0x164DECu) {
        ctx->pc = 0x164DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164DE8u;
        // 0x164dec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164DF0u;
        goto label_164df0;
    }
    ctx->pc = 0x164DE8u;
    SET_GPR_U32(ctx, 31, 0x164DF0u);
    ctx->pc = 0x164DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164DE8u;
    // 0x164dec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160D48u, 0x164DE8u, 0x164DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164DF0u;
label_164df0:
    // 0x164df0: 0x9203006d  lbu         $v1, 0x6D($s0)
    ctx->pc = 0x164df0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
label_164df4:
    // 0x164df4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_164df8:
    if (ctx->pc == 0x164DF8u) {
        ctx->pc = 0x164DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164DF4u;
        // 0x164df8: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164DFCu;
        goto label_164dfc;
    }
    ctx->pc = 0x164DF4u;
    {
        const bool branch_taken_0x164df4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x164DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164DF4u;
        // 0x164df8: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164df4) {
            ctx->pc = 0x164E08u;
            goto label_164e08;
        }
    }
    ctx->pc = 0x164DFCu;
label_164dfc:
    // 0x164dfc: 0xa6000060  sh          $zero, 0x60($s0)
    ctx->pc = 0x164dfcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 96), (uint16_t)GPR_U32(ctx, 0));
label_164e00:
    // 0x164e00: 0xa6000068  sh          $zero, 0x68($s0)
    ctx->pc = 0x164e00u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
label_164e04:
    // 0x164e04: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x164e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_164e08:
    // 0x164e08: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x164e08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_164e0c:
    // 0x164e0c: 0x50400040  beql        $v0, $zero, . + 4 + (0x40 << 2)
label_164e10:
    if (ctx->pc == 0x164E10u) {
        ctx->pc = 0x164E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164E0Cu;
        // 0x164e10: 0xa600006a  sh          $zero, 0x6A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164E14u;
        goto label_164e14;
    }
    ctx->pc = 0x164E0Cu;
    {
        const bool branch_taken_0x164e0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x164e0c) {
            ctx->pc = 0x164E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164E0Cu;
            // 0x164e10: 0xa600006a  sh          $zero, 0x6A($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164F10u;
            goto label_164f10;
        }
    }
    ctx->pc = 0x164E14u;
label_164e14:
    // 0x164e14: 0x82020072  lb          $v0, 0x72($s0)
    ctx->pc = 0x164e14u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 114)));
label_164e18:
    // 0x164e18: 0x5440003d  bnel        $v0, $zero, . + 4 + (0x3D << 2)
label_164e1c:
    if (ctx->pc == 0x164E1Cu) {
        ctx->pc = 0x164E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164E18u;
        // 0x164e1c: 0xa600006a  sh          $zero, 0x6A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164E20u;
        goto label_164e20;
    }
    ctx->pc = 0x164E18u;
    {
        const bool branch_taken_0x164e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x164e18) {
            ctx->pc = 0x164E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164E18u;
            // 0x164e1c: 0xa600006a  sh          $zero, 0x6A($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164F10u;
            goto label_164f10;
        }
    }
    ctx->pc = 0x164E20u;
label_164e20:
    // 0x164e20: 0xc057342  jal         func_15CD08
label_164e24:
    if (ctx->pc == 0x164E24u) {
        ctx->pc = 0x164E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164E20u;
        // 0x164e24: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164E28u;
        goto label_164e28;
    }
    ctx->pc = 0x164E20u;
    SET_GPR_U32(ctx, 31, 0x164E28u);
    ctx->pc = 0x164E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164E20u;
    // 0x164e24: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD08u, 0x164E20u, 0x164E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164E28u;
label_164e28:
    // 0x164e28: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x164e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_164e2c:
    // 0x164e2c: 0x50430038  beql        $v0, $v1, . + 4 + (0x38 << 2)
label_164e30:
    if (ctx->pc == 0x164E30u) {
        ctx->pc = 0x164E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164E2Cu;
        // 0x164e30: 0xa600006a  sh          $zero, 0x6A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164E34u;
        goto label_164e34;
    }
    ctx->pc = 0x164E2Cu;
    {
        const bool branch_taken_0x164e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x164e2c) {
            ctx->pc = 0x164E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164E2Cu;
            // 0x164e30: 0xa600006a  sh          $zero, 0x6A($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164F10u;
            goto label_164f10;
        }
    }
    ctx->pc = 0x164E34u;
label_164e34:
    // 0x164e34: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x164e34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_164e38:
    // 0x164e38: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_164e3c:
    if (ctx->pc == 0x164E3Cu) {
        ctx->pc = 0x164E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164E38u;
        // 0x164e3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164E40u;
        goto label_164e40;
    }
    ctx->pc = 0x164E38u;
    {
        const bool branch_taken_0x164e38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x164E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164E38u;
        // 0x164e3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164e38) {
            ctx->pc = 0x164E58u;
            goto label_164e58;
        }
    }
    ctx->pc = 0x164E40u;
label_164e40:
    // 0x164e40: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x164e40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_164e44:
    // 0x164e44: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x164e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_164e48:
    // 0x164e48: 0x40f809  jalr        $v0
label_164e4c:
    if (ctx->pc == 0x164E4Cu) {
        ctx->pc = 0x164E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164E48u;
        // 0x164e4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164E50u;
        goto label_164e50;
    }
    ctx->pc = 0x164E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x164E50u);
        ctx->pc = 0x164E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164E48u;
        // 0x164e4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164E48u, 0x164E50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x164E50u;
label_164e50:
    // 0x164e50: 0x10000002  b           . + 4 + (0x2 << 2)
label_164e54:
    if (ctx->pc == 0x164E54u) {
        ctx->pc = 0x164E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164E50u;
        // 0x164e54: 0x28420040  slti        $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x164E58u;
        goto label_164e58;
    }
    ctx->pc = 0x164E50u;
    {
        const bool branch_taken_0x164e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x164E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164E50u;
        // 0x164e54: 0x28420040  slti        $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x164e50) {
            ctx->pc = 0x164E5Cu;
            goto label_164e5c;
        }
    }
    ctx->pc = 0x164E58u;
label_164e58:
    // 0x164e58: 0x28420040  slti        $v0, $v0, 0x40
    ctx->pc = 0x164e58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
label_164e5c:
    // 0x164e5c: 0x5040002c  beql        $v0, $zero, . + 4 + (0x2C << 2)
label_164e60:
    if (ctx->pc == 0x164E60u) {
        ctx->pc = 0x164E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164E5Cu;
        // 0x164e60: 0xa600006a  sh          $zero, 0x6A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164E64u;
        goto label_164e64;
    }
    ctx->pc = 0x164E5Cu;
    {
        const bool branch_taken_0x164e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x164e5c) {
            ctx->pc = 0x164E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164E5Cu;
            // 0x164e60: 0xa600006a  sh          $zero, 0x6A($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164F10u;
            goto label_164f10;
        }
    }
    ctx->pc = 0x164E64u;
label_164e64:
    // 0x164e64: 0x9602006a  lhu         $v0, 0x6A($s0)
    ctx->pc = 0x164e64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 106)));
label_164e68:
    // 0x164e68: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x164e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_164e6c:
    // 0x164e6c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x164e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_164e70:
    // 0x164e70: 0x16230007  bne         $s1, $v1, . + 4 + (0x7 << 2)
label_164e74:
    if (ctx->pc == 0x164E74u) {
        ctx->pc = 0x164E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164E70u;
        // 0x164e74: 0xa602006a  sh          $v0, 0x6A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164E78u;
        goto label_164e78;
    }
    ctx->pc = 0x164E70u;
    {
        const bool branch_taken_0x164e70 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x164E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164E70u;
        // 0x164e74: 0xa602006a  sh          $v0, 0x6A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164e70) {
            ctx->pc = 0x164E90u;
            goto label_164e90;
        }
    }
    ctx->pc = 0x164E78u;
label_164e78:
    // 0x164e78: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x164e78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_164e7c:
    // 0x164e7c: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x164e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_164e80:
    // 0x164e80: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x164e80u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
label_164e84:
    // 0x164e84: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x164e84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_164e88:
    // 0x164e88: 0x10000007  b           . + 4 + (0x7 << 2)
label_164e8c:
    if (ctx->pc == 0x164E8Cu) {
        ctx->pc = 0x164E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164E88u;
        // 0x164e8c: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164E90u;
        goto label_164e90;
    }
    ctx->pc = 0x164E88u;
    {
        const bool branch_taken_0x164e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x164E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164E88u;
        // 0x164e8c: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164e88) {
            ctx->pc = 0x164EA8u;
            goto label_164ea8;
        }
    }
    ctx->pc = 0x164E90u;
label_164e90:
    // 0x164e90: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x164e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_164e94:
    // 0x164e94: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x164e94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_164e98:
    // 0x164e98: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x164e98u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
label_164e9c:
    // 0x164e9c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x164e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_164ea0:
    // 0x164ea0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x164ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_164ea4:
    // 0x164ea4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x164ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_164ea8:
    // 0x164ea8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x164ea8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_164eac:
    // 0x164eac: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_164eb0:
    if (ctx->pc == 0x164EB0u) {
        ctx->pc = 0x164EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164EACu;
        // 0x164eb0: 0x86020060  lh          $v0, 0x60($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164EB4u;
        goto label_164eb4;
    }
    ctx->pc = 0x164EACu;
    {
        const bool branch_taken_0x164eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x164eac) {
            ctx->pc = 0x164EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164EACu;
            // 0x164eb0: 0x86020060  lh          $v0, 0x60($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164EC0u;
            goto label_164ec0;
        }
    }
    ctx->pc = 0x164EB4u;
label_164eb4:
    // 0x164eb4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x164eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_164eb8:
    // 0x164eb8: 0xa6020060  sh          $v0, 0x60($s0)
    ctx->pc = 0x164eb8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 96), (uint16_t)GPR_U32(ctx, 2));
label_164ebc:
    // 0x164ebc: 0x86020060  lh          $v0, 0x60($s0)
    ctx->pc = 0x164ebcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_164ec0:
    // 0x164ec0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_164ec4:
    if (ctx->pc == 0x164EC4u) {
        ctx->pc = 0x164EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164EC0u;
        // 0x164ec4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164EC8u;
        goto label_164ec8;
    }
    ctx->pc = 0x164EC0u;
    {
        const bool branch_taken_0x164ec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x164EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164EC0u;
        // 0x164ec4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164ec0) {
            ctx->pc = 0x164F10u;
            goto label_164f10;
        }
    }
    ctx->pc = 0x164EC8u;
label_164ec8:
    // 0x164ec8: 0x8204006d  lb          $a0, 0x6D($s0)
    ctx->pc = 0x164ec8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
label_164ecc:
    // 0x164ecc: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
label_164ed0:
    if (ctx->pc == 0x164ED0u) {
        ctx->pc = 0x164ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164ECCu;
        // 0x164ed0: 0x9203006d  lbu         $v1, 0x6D($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164ED4u;
        goto label_164ed4;
    }
    ctx->pc = 0x164ECCu;
    {
        const bool branch_taken_0x164ecc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x164ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164ECCu;
        // 0x164ed0: 0x9203006d  lbu         $v1, 0x6D($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164ecc) {
            ctx->pc = 0x164EE8u;
            goto label_164ee8;
        }
    }
    ctx->pc = 0x164ED4u;
label_164ed4:
    // 0x164ed4: 0xc058352  jal         func_160D48
label_164ed8:
    if (ctx->pc == 0x164ED8u) {
        ctx->pc = 0x164ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164ED4u;
        // 0x164ed8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164EDCu;
        goto label_164edc;
    }
    ctx->pc = 0x164ED4u;
    SET_GPR_U32(ctx, 31, 0x164EDCu);
    ctx->pc = 0x164ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164ED4u;
    // 0x164ed8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160D48u, 0x164ED4u, 0x164EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164EDCu;
label_164edc:
    // 0x164edc: 0x10000008  b           . + 4 + (0x8 << 2)
label_164ee0:
    if (ctx->pc == 0x164EE0u) {
        ctx->pc = 0x164EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164EDCu;
        // 0x164ee0: 0x9203006d  lbu         $v1, 0x6D($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164EE4u;
        goto label_164ee4;
    }
    ctx->pc = 0x164EDCu;
    {
        const bool branch_taken_0x164edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x164EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164EDCu;
        // 0x164ee0: 0x9203006d  lbu         $v1, 0x6D($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164edc) {
            ctx->pc = 0x164F00u;
            goto label_164f00;
        }
    }
    ctx->pc = 0x164EE4u;
label_164ee4:
    // 0x164ee4: 0x0  nop
    ctx->pc = 0x164ee4u;
    // NOP
label_164ee8:
    // 0x164ee8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x164ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_164eec:
    // 0x164eec: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
label_164ef0:
    if (ctx->pc == 0x164EF0u) {
        ctx->pc = 0x164EF4u;
        goto label_164ef4;
    }
    ctx->pc = 0x164EECu;
    {
        const bool branch_taken_0x164eec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x164eec) {
            ctx->pc = 0x164F00u;
            goto label_164f00;
        }
    }
    ctx->pc = 0x164EF4u;
label_164ef4:
    // 0x164ef4: 0xc059314  jal         func_164C50
label_164ef8:
    if (ctx->pc == 0x164EF8u) {
        ctx->pc = 0x164EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164EF4u;
        // 0x164ef8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164EFCu;
        goto label_164efc;
    }
    ctx->pc = 0x164EF4u;
    SET_GPR_U32(ctx, 31, 0x164EFCu);
    ctx->pc = 0x164EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164EF4u;
    // 0x164ef8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x164C50u;
    goto label_164c50;
    ctx->pc = 0x164EFCu;
label_164efc:
    // 0x164efc: 0x9203006d  lbu         $v1, 0x6D($s0)
    ctx->pc = 0x164efcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
label_164f00:
    // 0x164f00: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_164f04:
    if (ctx->pc == 0x164F04u) {
        ctx->pc = 0x164F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164F00u;
        // 0x164f04: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164F08u;
        goto label_164f08;
    }
    ctx->pc = 0x164F00u;
    {
        const bool branch_taken_0x164f00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x164f00) {
            ctx->pc = 0x164F04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164F00u;
            // 0x164f04: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164F14u;
            goto label_164f14;
        }
    }
    ctx->pc = 0x164F08u;
label_164f08:
    // 0x164f08: 0xa6000060  sh          $zero, 0x60($s0)
    ctx->pc = 0x164f08u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 96), (uint16_t)GPR_U32(ctx, 0));
label_164f0c:
    // 0x164f0c: 0xa600006a  sh          $zero, 0x6A($s0)
    ctx->pc = 0x164f0cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
label_164f10:
    // 0x164f10: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x164f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_164f14:
    // 0x164f14: 0x50800019  beql        $a0, $zero, . + 4 + (0x19 << 2)
label_164f18:
    if (ctx->pc == 0x164F18u) {
        ctx->pc = 0x164F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164F14u;
        // 0x164f18: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164F1Cu;
        goto label_164f1c;
    }
    ctx->pc = 0x164F14u;
    {
        const bool branch_taken_0x164f14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x164f14) {
            ctx->pc = 0x164F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164F14u;
            // 0x164f18: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164F7Cu;
            goto label_164f7c;
        }
    }
    ctx->pc = 0x164F1Cu;
label_164f1c:
    // 0x164f1c: 0xc057a14  jal         func_15E850
label_164f20:
    if (ctx->pc == 0x164F20u) {
        ctx->pc = 0x164F24u;
        goto label_164f24;
    }
    ctx->pc = 0x164F1Cu;
    SET_GPR_U32(ctx, 31, 0x164F24u);
    ctx->pc = 0x15E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E850u, 0x164F1Cu, 0x164F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164F24u;
label_164f24:
    // 0x164f24: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x164f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_164f28:
    // 0x164f28: 0x54430014  bnel        $v0, $v1, . + 4 + (0x14 << 2)
label_164f2c:
    if (ctx->pc == 0x164F2Cu) {
        ctx->pc = 0x164F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164F28u;
        // 0x164f2c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164F30u;
        goto label_164f30;
    }
    ctx->pc = 0x164F28u;
    {
        const bool branch_taken_0x164f28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x164f28) {
            ctx->pc = 0x164F2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164F28u;
            // 0x164f2c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164F7Cu;
            goto label_164f7c;
        }
    }
    ctx->pc = 0x164F30u;
label_164f30:
    // 0x164f30: 0x8204006d  lb          $a0, 0x6D($s0)
    ctx->pc = 0x164f30u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
label_164f34:
    // 0x164f34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x164f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_164f38:
    // 0x164f38: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
label_164f3c:
    if (ctx->pc == 0x164F3Cu) {
        ctx->pc = 0x164F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164F38u;
        // 0x164f3c: 0x9203006d  lbu         $v1, 0x6D($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164F40u;
        goto label_164f40;
    }
    ctx->pc = 0x164F38u;
    {
        const bool branch_taken_0x164f38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x164F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164F38u;
        // 0x164f3c: 0x9203006d  lbu         $v1, 0x6D($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164f38) {
            ctx->pc = 0x164F50u;
            goto label_164f50;
        }
    }
    ctx->pc = 0x164F40u;
label_164f40:
    // 0x164f40: 0xc058352  jal         func_160D48
label_164f44:
    if (ctx->pc == 0x164F44u) {
        ctx->pc = 0x164F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164F40u;
        // 0x164f44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164F48u;
        goto label_164f48;
    }
    ctx->pc = 0x164F40u;
    SET_GPR_U32(ctx, 31, 0x164F48u);
    ctx->pc = 0x164F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164F40u;
    // 0x164f44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160D48u, 0x164F40u, 0x164F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164F48u;
label_164f48:
    // 0x164f48: 0x10000007  b           . + 4 + (0x7 << 2)
label_164f4c:
    if (ctx->pc == 0x164F4Cu) {
        ctx->pc = 0x164F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164F48u;
        // 0x164f4c: 0x9203006d  lbu         $v1, 0x6D($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164F50u;
        goto label_164f50;
    }
    ctx->pc = 0x164F48u;
    {
        const bool branch_taken_0x164f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x164F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164F48u;
        // 0x164f4c: 0x9203006d  lbu         $v1, 0x6D($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164f48) {
            ctx->pc = 0x164F68u;
            goto label_164f68;
        }
    }
    ctx->pc = 0x164F50u;
label_164f50:
    // 0x164f50: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x164f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_164f54:
    // 0x164f54: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
label_164f58:
    if (ctx->pc == 0x164F58u) {
        ctx->pc = 0x164F5Cu;
        goto label_164f5c;
    }
    ctx->pc = 0x164F54u;
    {
        const bool branch_taken_0x164f54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x164f54) {
            ctx->pc = 0x164F68u;
            goto label_164f68;
        }
    }
    ctx->pc = 0x164F5Cu;
label_164f5c:
    // 0x164f5c: 0xc059314  jal         func_164C50
label_164f60:
    if (ctx->pc == 0x164F60u) {
        ctx->pc = 0x164F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164F5Cu;
        // 0x164f60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164F64u;
        goto label_164f64;
    }
    ctx->pc = 0x164F5Cu;
    SET_GPR_U32(ctx, 31, 0x164F64u);
    ctx->pc = 0x164F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164F5Cu;
    // 0x164f60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x164C50u;
    goto label_164c50;
    ctx->pc = 0x164F64u;
label_164f64:
    // 0x164f64: 0x9203006d  lbu         $v1, 0x6D($s0)
    ctx->pc = 0x164f64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
label_164f68:
    // 0x164f68: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_164f6c:
    if (ctx->pc == 0x164F6Cu) {
        ctx->pc = 0x164F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164F68u;
        // 0x164f6c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164F70u;
        goto label_164f70;
    }
    ctx->pc = 0x164F68u;
    {
        const bool branch_taken_0x164f68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x164f68) {
            ctx->pc = 0x164F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164F68u;
            // 0x164f6c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164F7Cu;
            goto label_164f7c;
        }
    }
    ctx->pc = 0x164F70u;
label_164f70:
    // 0x164f70: 0xa600006a  sh          $zero, 0x6A($s0)
    ctx->pc = 0x164f70u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
label_164f74:
    // 0x164f74: 0xa6000060  sh          $zero, 0x60($s0)
    ctx->pc = 0x164f74u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 96), (uint16_t)GPR_U32(ctx, 0));
label_164f78:
    // 0x164f78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x164f78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_164f7c:
    // 0x164f7c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x164f7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_164f80:
    // 0x164f80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x164f80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_164f84:
    // 0x164f84: 0x3e00008  jr          $ra
label_164f88:
    if (ctx->pc == 0x164F88u) {
        ctx->pc = 0x164F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164F84u;
        // 0x164f88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164F8Cu;
        goto label_164f8c;
    }
    ctx->pc = 0x164F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x164F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164F84u;
        // 0x164f88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x164F8Cu;
label_164f8c:
    // 0x164f8c: 0x0  nop
    ctx->pc = 0x164f8cu;
    // NOP
label_164f90:
    // 0x164f90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x164f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_164f94:
    // 0x164f94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x164f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_164f98:
    // 0x164f98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x164f98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_164f9c:
    // 0x164f9c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x164f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_164fa0:
    // 0x164fa0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x164fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_164fa4:
    // 0x164fa4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_164fa8:
    if (ctx->pc == 0x164FA8u) {
        ctx->pc = 0x164FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164FA4u;
        // 0x164fa8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164FACu;
        goto label_164fac;
    }
    ctx->pc = 0x164FA4u;
    {
        const bool branch_taken_0x164fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x164FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164FA4u;
        // 0x164fa8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164fa4) {
            ctx->pc = 0x164FD0u;
            goto label_164fd0;
        }
    }
    ctx->pc = 0x164FACu;
label_164fac:
    // 0x164fac: 0xc057a14  jal         func_15E850
label_164fb0:
    if (ctx->pc == 0x164FB0u) {
        ctx->pc = 0x164FB4u;
        goto label_164fb4;
    }
    ctx->pc = 0x164FACu;
    SET_GPR_U32(ctx, 31, 0x164FB4u);
    ctx->pc = 0x15E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E850u, 0x164FACu, 0x164FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164FB4u;
label_164fb4:
    // 0x164fb4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x164fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_164fb8:
    // 0x164fb8: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
label_164fbc:
    if (ctx->pc == 0x164FBCu) {
        ctx->pc = 0x164FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164FB8u;
        // 0x164fbc: 0x8e040094  lw          $a0, 0x94($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164FC0u;
        goto label_164fc0;
    }
    ctx->pc = 0x164FB8u;
    {
        const bool branch_taken_0x164fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x164fb8) {
            ctx->pc = 0x164FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164FB8u;
            // 0x164fbc: 0x8e040094  lw          $a0, 0x94($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164FD4u;
            goto label_164fd4;
        }
    }
    ctx->pc = 0x164FC0u;
label_164fc0:
    // 0x164fc0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x164fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_164fc4:
    // 0x164fc4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x164fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_164fc8:
    // 0x164fc8: 0xa6020060  sh          $v0, 0x60($s0)
    ctx->pc = 0x164fc8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 96), (uint16_t)GPR_U32(ctx, 2));
label_164fcc:
    // 0x164fcc: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x164fccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_164fd0:
    // 0x164fd0: 0x8e040094  lw          $a0, 0x94($s0)
    ctx->pc = 0x164fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
label_164fd4:
    // 0x164fd4: 0x5080000b  beql        $a0, $zero, . + 4 + (0xB << 2)
label_164fd8:
    if (ctx->pc == 0x164FD8u) {
        ctx->pc = 0x164FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164FD4u;
        // 0x164fd8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164FDCu;
        goto label_164fdc;
    }
    ctx->pc = 0x164FD4u;
    {
        const bool branch_taken_0x164fd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x164fd4) {
            ctx->pc = 0x164FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164FD4u;
            // 0x164fd8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x165004u;
            goto label_165004;
        }
    }
    ctx->pc = 0x164FDCu;
label_164fdc:
    // 0x164fdc: 0xc05b5ea  jal         func_16D7A8
label_164fe0:
    if (ctx->pc == 0x164FE0u) {
        ctx->pc = 0x164FE4u;
        goto label_164fe4;
    }
    ctx->pc = 0x164FDCu;
    SET_GPR_U32(ctx, 31, 0x164FE4u);
    ctx->pc = 0x16D7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D7A8u, 0x164FDCu, 0x164FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164FE4u;
label_164fe4:
    // 0x164fe4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x164fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_164fe8:
    // 0x164fe8: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
label_164fec:
    if (ctx->pc == 0x164FECu) {
        ctx->pc = 0x164FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164FE8u;
        // 0x164fec: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164FF0u;
        goto label_164ff0;
    }
    ctx->pc = 0x164FE8u;
    {
        const bool branch_taken_0x164fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x164fe8) {
            ctx->pc = 0x164FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164FE8u;
            // 0x164fec: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x165004u;
            goto label_165004;
        }
    }
    ctx->pc = 0x164FF0u;
label_164ff0:
    // 0x164ff0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x164ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_164ff4:
    // 0x164ff4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x164ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_164ff8:
    // 0x164ff8: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x164ff8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
label_164ffc:
    // 0x164ffc: 0xa6030060  sh          $v1, 0x60($s0)
    ctx->pc = 0x164ffcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 96), (uint16_t)GPR_U32(ctx, 3));
label_165000:
    // 0x165000: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165000u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_165004:
    // 0x165004: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x165004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_165008:
    // 0x165008: 0x3e00008  jr          $ra
label_16500c:
    if (ctx->pc == 0x16500Cu) {
        ctx->pc = 0x16500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165008u;
        // 0x16500c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165010u;
        goto label_fallthrough_0x165008;
    }
    ctx->pc = 0x165008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165008u;
        // 0x16500c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x165008:
    ctx->pc = 0x165010u;
}
