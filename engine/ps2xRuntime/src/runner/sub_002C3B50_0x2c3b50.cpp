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

// Function: sub_002C3B50
// Address: 0x2c3b50 - 0x2c3ea0
void sub_002C3B50_0x2c3b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C3B50_0x2c3b50");
#endif

    switch (ctx->pc) {
        case 0x2c3b50u: goto label_2c3b50;
        case 0x2c3b54u: goto label_2c3b54;
        case 0x2c3b58u: goto label_2c3b58;
        case 0x2c3b5cu: goto label_2c3b5c;
        case 0x2c3b60u: goto label_2c3b60;
        case 0x2c3b64u: goto label_2c3b64;
        case 0x2c3b68u: goto label_2c3b68;
        case 0x2c3b6cu: goto label_2c3b6c;
        case 0x2c3b70u: goto label_2c3b70;
        case 0x2c3b74u: goto label_2c3b74;
        case 0x2c3b78u: goto label_2c3b78;
        case 0x2c3b7cu: goto label_2c3b7c;
        case 0x2c3b80u: goto label_2c3b80;
        case 0x2c3b84u: goto label_2c3b84;
        case 0x2c3b88u: goto label_2c3b88;
        case 0x2c3b8cu: goto label_2c3b8c;
        case 0x2c3b90u: goto label_2c3b90;
        case 0x2c3b94u: goto label_2c3b94;
        case 0x2c3b98u: goto label_2c3b98;
        case 0x2c3b9cu: goto label_2c3b9c;
        case 0x2c3ba0u: goto label_2c3ba0;
        case 0x2c3ba4u: goto label_2c3ba4;
        case 0x2c3ba8u: goto label_2c3ba8;
        case 0x2c3bacu: goto label_2c3bac;
        case 0x2c3bb0u: goto label_2c3bb0;
        case 0x2c3bb4u: goto label_2c3bb4;
        case 0x2c3bb8u: goto label_2c3bb8;
        case 0x2c3bbcu: goto label_2c3bbc;
        case 0x2c3bc0u: goto label_2c3bc0;
        case 0x2c3bc4u: goto label_2c3bc4;
        case 0x2c3bc8u: goto label_2c3bc8;
        case 0x2c3bccu: goto label_2c3bcc;
        case 0x2c3bd0u: goto label_2c3bd0;
        case 0x2c3bd4u: goto label_2c3bd4;
        case 0x2c3bd8u: goto label_2c3bd8;
        case 0x2c3bdcu: goto label_2c3bdc;
        case 0x2c3be0u: goto label_2c3be0;
        case 0x2c3be4u: goto label_2c3be4;
        case 0x2c3be8u: goto label_2c3be8;
        case 0x2c3becu: goto label_2c3bec;
        case 0x2c3bf0u: goto label_2c3bf0;
        case 0x2c3bf4u: goto label_2c3bf4;
        case 0x2c3bf8u: goto label_2c3bf8;
        case 0x2c3bfcu: goto label_2c3bfc;
        case 0x2c3c00u: goto label_2c3c00;
        case 0x2c3c04u: goto label_2c3c04;
        case 0x2c3c08u: goto label_2c3c08;
        case 0x2c3c0cu: goto label_2c3c0c;
        case 0x2c3c10u: goto label_2c3c10;
        case 0x2c3c14u: goto label_2c3c14;
        case 0x2c3c18u: goto label_2c3c18;
        case 0x2c3c1cu: goto label_2c3c1c;
        case 0x2c3c20u: goto label_2c3c20;
        case 0x2c3c24u: goto label_2c3c24;
        case 0x2c3c28u: goto label_2c3c28;
        case 0x2c3c2cu: goto label_2c3c2c;
        case 0x2c3c30u: goto label_2c3c30;
        case 0x2c3c34u: goto label_2c3c34;
        case 0x2c3c38u: goto label_2c3c38;
        case 0x2c3c3cu: goto label_2c3c3c;
        case 0x2c3c40u: goto label_2c3c40;
        case 0x2c3c44u: goto label_2c3c44;
        case 0x2c3c48u: goto label_2c3c48;
        case 0x2c3c4cu: goto label_2c3c4c;
        case 0x2c3c50u: goto label_2c3c50;
        case 0x2c3c54u: goto label_2c3c54;
        case 0x2c3c58u: goto label_2c3c58;
        case 0x2c3c5cu: goto label_2c3c5c;
        case 0x2c3c60u: goto label_2c3c60;
        case 0x2c3c64u: goto label_2c3c64;
        case 0x2c3c68u: goto label_2c3c68;
        case 0x2c3c6cu: goto label_2c3c6c;
        case 0x2c3c70u: goto label_2c3c70;
        case 0x2c3c74u: goto label_2c3c74;
        case 0x2c3c78u: goto label_2c3c78;
        case 0x2c3c7cu: goto label_2c3c7c;
        case 0x2c3c80u: goto label_2c3c80;
        case 0x2c3c84u: goto label_2c3c84;
        case 0x2c3c88u: goto label_2c3c88;
        case 0x2c3c8cu: goto label_2c3c8c;
        case 0x2c3c90u: goto label_2c3c90;
        case 0x2c3c94u: goto label_2c3c94;
        case 0x2c3c98u: goto label_2c3c98;
        case 0x2c3c9cu: goto label_2c3c9c;
        case 0x2c3ca0u: goto label_2c3ca0;
        case 0x2c3ca4u: goto label_2c3ca4;
        case 0x2c3ca8u: goto label_2c3ca8;
        case 0x2c3cacu: goto label_2c3cac;
        case 0x2c3cb0u: goto label_2c3cb0;
        case 0x2c3cb4u: goto label_2c3cb4;
        case 0x2c3cb8u: goto label_2c3cb8;
        case 0x2c3cbcu: goto label_2c3cbc;
        case 0x2c3cc0u: goto label_2c3cc0;
        case 0x2c3cc4u: goto label_2c3cc4;
        case 0x2c3cc8u: goto label_2c3cc8;
        case 0x2c3cccu: goto label_2c3ccc;
        case 0x2c3cd0u: goto label_2c3cd0;
        case 0x2c3cd4u: goto label_2c3cd4;
        case 0x2c3cd8u: goto label_2c3cd8;
        case 0x2c3cdcu: goto label_2c3cdc;
        case 0x2c3ce0u: goto label_2c3ce0;
        case 0x2c3ce4u: goto label_2c3ce4;
        case 0x2c3ce8u: goto label_2c3ce8;
        case 0x2c3cecu: goto label_2c3cec;
        case 0x2c3cf0u: goto label_2c3cf0;
        case 0x2c3cf4u: goto label_2c3cf4;
        case 0x2c3cf8u: goto label_2c3cf8;
        case 0x2c3cfcu: goto label_2c3cfc;
        case 0x2c3d00u: goto label_2c3d00;
        case 0x2c3d04u: goto label_2c3d04;
        case 0x2c3d08u: goto label_2c3d08;
        case 0x2c3d0cu: goto label_2c3d0c;
        case 0x2c3d10u: goto label_2c3d10;
        case 0x2c3d14u: goto label_2c3d14;
        case 0x2c3d18u: goto label_2c3d18;
        case 0x2c3d1cu: goto label_2c3d1c;
        case 0x2c3d20u: goto label_2c3d20;
        case 0x2c3d24u: goto label_2c3d24;
        case 0x2c3d28u: goto label_2c3d28;
        case 0x2c3d2cu: goto label_2c3d2c;
        case 0x2c3d30u: goto label_2c3d30;
        case 0x2c3d34u: goto label_2c3d34;
        case 0x2c3d38u: goto label_2c3d38;
        case 0x2c3d3cu: goto label_2c3d3c;
        case 0x2c3d40u: goto label_2c3d40;
        case 0x2c3d44u: goto label_2c3d44;
        case 0x2c3d48u: goto label_2c3d48;
        case 0x2c3d4cu: goto label_2c3d4c;
        case 0x2c3d50u: goto label_2c3d50;
        case 0x2c3d54u: goto label_2c3d54;
        case 0x2c3d58u: goto label_2c3d58;
        case 0x2c3d5cu: goto label_2c3d5c;
        case 0x2c3d60u: goto label_2c3d60;
        case 0x2c3d64u: goto label_2c3d64;
        case 0x2c3d68u: goto label_2c3d68;
        case 0x2c3d6cu: goto label_2c3d6c;
        case 0x2c3d70u: goto label_2c3d70;
        case 0x2c3d74u: goto label_2c3d74;
        case 0x2c3d78u: goto label_2c3d78;
        case 0x2c3d7cu: goto label_2c3d7c;
        case 0x2c3d80u: goto label_2c3d80;
        case 0x2c3d84u: goto label_2c3d84;
        case 0x2c3d88u: goto label_2c3d88;
        case 0x2c3d8cu: goto label_2c3d8c;
        case 0x2c3d90u: goto label_2c3d90;
        case 0x2c3d94u: goto label_2c3d94;
        case 0x2c3d98u: goto label_2c3d98;
        case 0x2c3d9cu: goto label_2c3d9c;
        case 0x2c3da0u: goto label_2c3da0;
        case 0x2c3da4u: goto label_2c3da4;
        case 0x2c3da8u: goto label_2c3da8;
        case 0x2c3dacu: goto label_2c3dac;
        case 0x2c3db0u: goto label_2c3db0;
        case 0x2c3db4u: goto label_2c3db4;
        case 0x2c3db8u: goto label_2c3db8;
        case 0x2c3dbcu: goto label_2c3dbc;
        case 0x2c3dc0u: goto label_2c3dc0;
        case 0x2c3dc4u: goto label_2c3dc4;
        case 0x2c3dc8u: goto label_2c3dc8;
        case 0x2c3dccu: goto label_2c3dcc;
        case 0x2c3dd0u: goto label_2c3dd0;
        case 0x2c3dd4u: goto label_2c3dd4;
        case 0x2c3dd8u: goto label_2c3dd8;
        case 0x2c3ddcu: goto label_2c3ddc;
        case 0x2c3de0u: goto label_2c3de0;
        case 0x2c3de4u: goto label_2c3de4;
        case 0x2c3de8u: goto label_2c3de8;
        case 0x2c3decu: goto label_2c3dec;
        case 0x2c3df0u: goto label_2c3df0;
        case 0x2c3df4u: goto label_2c3df4;
        case 0x2c3df8u: goto label_2c3df8;
        case 0x2c3dfcu: goto label_2c3dfc;
        case 0x2c3e00u: goto label_2c3e00;
        case 0x2c3e04u: goto label_2c3e04;
        case 0x2c3e08u: goto label_2c3e08;
        case 0x2c3e0cu: goto label_2c3e0c;
        case 0x2c3e10u: goto label_2c3e10;
        case 0x2c3e14u: goto label_2c3e14;
        case 0x2c3e18u: goto label_2c3e18;
        case 0x2c3e1cu: goto label_2c3e1c;
        case 0x2c3e20u: goto label_2c3e20;
        case 0x2c3e24u: goto label_2c3e24;
        case 0x2c3e28u: goto label_2c3e28;
        case 0x2c3e2cu: goto label_2c3e2c;
        case 0x2c3e30u: goto label_2c3e30;
        case 0x2c3e34u: goto label_2c3e34;
        case 0x2c3e38u: goto label_2c3e38;
        case 0x2c3e3cu: goto label_2c3e3c;
        case 0x2c3e40u: goto label_2c3e40;
        case 0x2c3e44u: goto label_2c3e44;
        case 0x2c3e48u: goto label_2c3e48;
        case 0x2c3e4cu: goto label_2c3e4c;
        case 0x2c3e50u: goto label_2c3e50;
        case 0x2c3e54u: goto label_2c3e54;
        case 0x2c3e58u: goto label_2c3e58;
        case 0x2c3e5cu: goto label_2c3e5c;
        case 0x2c3e60u: goto label_2c3e60;
        case 0x2c3e64u: goto label_2c3e64;
        case 0x2c3e68u: goto label_2c3e68;
        case 0x2c3e6cu: goto label_2c3e6c;
        case 0x2c3e70u: goto label_2c3e70;
        case 0x2c3e74u: goto label_2c3e74;
        case 0x2c3e78u: goto label_2c3e78;
        case 0x2c3e7cu: goto label_2c3e7c;
        case 0x2c3e80u: goto label_2c3e80;
        case 0x2c3e84u: goto label_2c3e84;
        case 0x2c3e88u: goto label_2c3e88;
        case 0x2c3e8cu: goto label_2c3e8c;
        case 0x2c3e90u: goto label_2c3e90;
        case 0x2c3e94u: goto label_2c3e94;
        case 0x2c3e98u: goto label_2c3e98;
        case 0x2c3e9cu: goto label_2c3e9c;
        default: break;
    }

    ctx->pc = 0x2c3b50u;

label_2c3b50:
    // 0x2c3b50: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2c3b54:
    if (ctx->pc == 0x2C3B54u) {
        ctx->pc = 0x2C3B58u;
        goto label_2c3b58;
    }
    ctx->pc = 0x2C3B50u;
    {
        const bool branch_taken_0x2c3b50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3b50) {
            ctx->pc = 0x2C3B60u;
            goto label_2c3b60;
        }
    }
    ctx->pc = 0x2C3B58u;
label_2c3b58:
    // 0x2c3b58: 0xa4850002  sh          $a1, 0x2($a0)
    ctx->pc = 0x2c3b58u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 5));
label_2c3b5c:
    // 0x2c3b5c: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x2c3b5cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
label_2c3b60:
    // 0x2c3b60: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2c3b64:
    if (ctx->pc == 0x2C3B64u) {
        ctx->pc = 0x2C3B68u;
        goto label_2c3b68;
    }
    ctx->pc = 0x2C3B60u;
    {
        const bool branch_taken_0x2c3b60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3b60) {
            ctx->pc = 0x2C3B70u;
            goto label_2c3b70;
        }
    }
    ctx->pc = 0x2C3B68u;
label_2c3b68:
    // 0x2c3b68: 0xa4860006  sh          $a2, 0x6($a0)
    ctx->pc = 0x2c3b68u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 6));
label_2c3b6c:
    // 0x2c3b6c: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x2c3b6cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
label_2c3b70:
    // 0x2c3b70: 0x3e00008  jr          $ra
label_2c3b74:
    if (ctx->pc == 0x2C3B74u) {
        ctx->pc = 0x2C3B78u;
        goto label_2c3b78;
    }
    ctx->pc = 0x2C3B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3B78u;
label_2c3b78:
    // 0x2c3b78: 0x0  nop
    ctx->pc = 0x2c3b78u;
    // NOP
label_2c3b7c:
    // 0x2c3b7c: 0x0  nop
    ctx->pc = 0x2c3b7cu;
    // NOP
label_2c3b80:
    // 0x2c3b80: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2c3b84:
    if (ctx->pc == 0x2C3B84u) {
        ctx->pc = 0x2C3B88u;
        goto label_2c3b88;
    }
    ctx->pc = 0x2C3B80u;
    {
        const bool branch_taken_0x2c3b80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3b80) {
            ctx->pc = 0x2C3B90u;
            goto label_2c3b90;
        }
    }
    ctx->pc = 0x2C3B88u;
label_2c3b88:
    // 0x2c3b88: 0xa4850006  sh          $a1, 0x6($a0)
    ctx->pc = 0x2c3b88u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 5));
label_2c3b8c:
    // 0x2c3b8c: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x2c3b8cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
label_2c3b90:
    // 0x2c3b90: 0x3e00008  jr          $ra
label_2c3b94:
    if (ctx->pc == 0x2C3B94u) {
        ctx->pc = 0x2C3B98u;
        goto label_2c3b98;
    }
    ctx->pc = 0x2C3B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3B98u;
label_2c3b98:
    // 0x2c3b98: 0x0  nop
    ctx->pc = 0x2c3b98u;
    // NOP
label_2c3b9c:
    // 0x2c3b9c: 0x0  nop
    ctx->pc = 0x2c3b9cu;
    // NOP
label_2c3ba0:
    // 0x2c3ba0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2c3ba4:
    if (ctx->pc == 0x2C3BA4u) {
        ctx->pc = 0x2C3BA8u;
        goto label_2c3ba8;
    }
    ctx->pc = 0x2C3BA0u;
    {
        const bool branch_taken_0x2c3ba0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3ba0) {
            ctx->pc = 0x2C3BB0u;
            goto label_2c3bb0;
        }
    }
    ctx->pc = 0x2C3BA8u;
label_2c3ba8:
    // 0x2c3ba8: 0xa4850002  sh          $a1, 0x2($a0)
    ctx->pc = 0x2c3ba8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 5));
label_2c3bac:
    // 0x2c3bac: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x2c3bacu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
label_2c3bb0:
    // 0x2c3bb0: 0x3e00008  jr          $ra
label_2c3bb4:
    if (ctx->pc == 0x2C3BB4u) {
        ctx->pc = 0x2C3BB8u;
        goto label_2c3bb8;
    }
    ctx->pc = 0x2C3BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3BB8u;
label_2c3bb8:
    // 0x2c3bb8: 0x0  nop
    ctx->pc = 0x2c3bb8u;
    // NOP
label_2c3bbc:
    // 0x2c3bbc: 0x0  nop
    ctx->pc = 0x2c3bbcu;
    // NOP
label_2c3bc0:
    // 0x2c3bc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c3bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2c3bc4:
    // 0x2c3bc4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c3bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_2c3bc8:
    // 0x2c3bc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c3bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2c3bcc:
    // 0x2c3bcc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2c3bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2c3bd0:
    // 0x2c3bd0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c3bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2c3bd4:
    // 0x2c3bd4: 0x8c63521c  lw          $v1, 0x521C($v1)
    ctx->pc = 0x2c3bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 21020)));
label_2c3bd8:
    // 0x2c3bd8: 0x3c10005c  lui         $s0, 0x5C
    ctx->pc = 0x2c3bd8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)92 << 16));
label_2c3bdc:
    // 0x2c3bdc: 0x10640011  beq         $v1, $a0, . + 4 + (0x11 << 2)
label_2c3be0:
    if (ctx->pc == 0x2C3BE0u) {
        ctx->pc = 0x2C3BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3BDCu;
        // 0x2c3be0: 0x261051c0  addiu       $s0, $s0, 0x51C0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20928));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3BE4u;
        goto label_2c3be4;
    }
    ctx->pc = 0x2C3BDCu;
    {
        const bool branch_taken_0x2c3bdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2C3BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3BDCu;
        // 0x2c3be0: 0x261051c0  addiu       $s0, $s0, 0x51C0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3bdc) {
            ctx->pc = 0x2C3C24u;
            goto label_2c3c24;
        }
    }
    ctx->pc = 0x2C3BE4u;
label_2c3be4:
    // 0x2c3be4: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x2c3be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_2c3be8:
    // 0x2c3be8: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_2c3bec:
    if (ctx->pc == 0x2C3BECu) {
        ctx->pc = 0x2C3BF0u;
        goto label_2c3bf0;
    }
    ctx->pc = 0x2C3BE8u;
    {
        const bool branch_taken_0x2c3be8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3be8) {
            ctx->pc = 0x2C3C24u;
            goto label_2c3c24;
        }
    }
    ctx->pc = 0x2C3BF0u;
label_2c3bf0:
    // 0x2c3bf0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2c3bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2c3bf4:
    // 0x2c3bf4: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
label_2c3bf8:
    if (ctx->pc == 0x2C3BF8u) {
        ctx->pc = 0x2C3BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3BF4u;
        // 0x2c3bf8: 0xae030058  sw          $v1, 0x58($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3BFCu;
        goto label_2c3bfc;
    }
    ctx->pc = 0x2C3BF4u;
    {
        const bool branch_taken_0x2c3bf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C3BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3BF4u;
        // 0x2c3bf8: 0xae030058  sw          $v1, 0x58($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3bf4) {
            ctx->pc = 0x2C3C24u;
            goto label_2c3c24;
        }
    }
    ctx->pc = 0x2C3BFCu;
label_2c3bfc:
    // 0x2c3bfc: 0x8e03005c  lw          $v1, 0x5C($s0)
    ctx->pc = 0x2c3bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_2c3c00:
    // 0x2c3c00: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2c3c00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2c3c04:
    // 0x2c3c04: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2c3c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_2c3c08:
    // 0x2c3c08: 0x8c63004c  lw          $v1, 0x4C($v1)
    ctx->pc = 0x2c3c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_2c3c0c:
    // 0x2c3c0c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_2c3c10:
    if (ctx->pc == 0x2C3C10u) {
        ctx->pc = 0x2C3C14u;
        goto label_2c3c14;
    }
    ctx->pc = 0x2C3C0Cu;
    {
        const bool branch_taken_0x2c3c0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3c0c) {
            ctx->pc = 0x2C3C24u;
            goto label_2c3c24;
        }
    }
    ctx->pc = 0x2C3C14u;
label_2c3c14:
    // 0x2c3c14: 0x60f809  jalr        $v1
label_2c3c18:
    if (ctx->pc == 0x2C3C18u) {
        ctx->pc = 0x2C3C1Cu;
        goto label_2c3c1c;
    }
    ctx->pc = 0x2C3C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2C3C1Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3C14u, 0x2C3C1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C3C1Cu;
label_2c3c1c:
    // 0x2c3c1c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2c3c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2c3c20:
    // 0x2c3c20: 0xae03005c  sw          $v1, 0x5C($s0)
    ctx->pc = 0x2c3c20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 3));
label_2c3c24:
    // 0x2c3c24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c3c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2c3c28:
    // 0x2c3c28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c3c28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2c3c2c:
    // 0x2c3c2c: 0x3e00008  jr          $ra
label_2c3c30:
    if (ctx->pc == 0x2C3C30u) {
        ctx->pc = 0x2C3C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3C2Cu;
        // 0x2c3c30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3C34u;
        goto label_2c3c34;
    }
    ctx->pc = 0x2C3C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3C2Cu;
        // 0x2c3c30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3C34u;
label_2c3c34:
    // 0x2c3c34: 0x0  nop
    ctx->pc = 0x2c3c34u;
    // NOP
label_2c3c38:
    // 0x2c3c38: 0x0  nop
    ctx->pc = 0x2c3c38u;
    // NOP
label_2c3c3c:
    // 0x2c3c3c: 0x0  nop
    ctx->pc = 0x2c3c3cu;
    // NOP
label_2c3c40:
    // 0x2c3c40: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c3c40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_2c3c44:
    // 0x2c3c44: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2c3c44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
label_2c3c48:
    // 0x2c3c48: 0x8c635218  lw          $v1, 0x5218($v1)
    ctx->pc = 0x2c3c48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 21016)));
label_2c3c4c:
    // 0x2c3c4c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_2c3c50:
    if (ctx->pc == 0x2C3C50u) {
        ctx->pc = 0x2C3C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3C4Cu;
        // 0x2c3c50: 0x24a551c0  addiu       $a1, $a1, 0x51C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20928));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3C54u;
        goto label_2c3c54;
    }
    ctx->pc = 0x2C3C4Cu;
    {
        const bool branch_taken_0x2c3c4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3C4Cu;
        // 0x2c3c50: 0x24a551c0  addiu       $a1, $a1, 0x51C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3c4c) {
            ctx->pc = 0x2C3C5Cu;
            goto label_2c3c5c;
        }
    }
    ctx->pc = 0x2C3C54u;
label_2c3c54:
    // 0x2c3c54: 0x10000006  b           . + 4 + (0x6 << 2)
label_2c3c58:
    if (ctx->pc == 0x2C3C58u) {
        ctx->pc = 0x2C3C5Cu;
        goto label_2c3c5c;
    }
    ctx->pc = 0x2C3C54u;
    {
        const bool branch_taken_0x2c3c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3c54) {
            ctx->pc = 0x2C3C70u;
            goto label_2c3c70;
        }
    }
    ctx->pc = 0x2C3C5Cu;
label_2c3c5c:
    // 0x2c3c5c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x2c3c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2c3c60:
    // 0x2c3c60: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c3c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2c3c64:
    // 0x2c3c64: 0xaca40058  sw          $a0, 0x58($a1)
    ctx->pc = 0x2c3c64u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 88), GPR_U32(ctx, 4));
label_2c3c68:
    // 0x2c3c68: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_2c3c6c:
    if (ctx->pc == 0x2C3C6Cu) {
        ctx->pc = 0x2C3C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3C68u;
        // 0x2c3c6c: 0xaca3005c  sw          $v1, 0x5C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 92), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3C70u;
        goto label_2c3c70;
    }
    ctx->pc = 0x2C3C68u;
    {
        const bool branch_taken_0x2c3c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3C68u;
        // 0x2c3c6c: 0xaca3005c  sw          $v1, 0x5C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 92), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3c68) {
            ctx->pc = 0x2C3C54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c3c54;
        }
    }
    ctx->pc = 0x2C3C70u;
label_2c3c70:
    // 0x2c3c70: 0x3e00008  jr          $ra
label_2c3c74:
    if (ctx->pc == 0x2C3C74u) {
        ctx->pc = 0x2C3C78u;
        goto label_2c3c78;
    }
    ctx->pc = 0x2C3C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3C78u;
label_2c3c78:
    // 0x2c3c78: 0x0  nop
    ctx->pc = 0x2c3c78u;
    // NOP
label_2c3c7c:
    // 0x2c3c7c: 0x0  nop
    ctx->pc = 0x2c3c7cu;
    // NOP
label_2c3c80:
    // 0x2c3c80: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c3c80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_2c3c84:
    // 0x2c3c84: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2c3c84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
label_2c3c88:
    // 0x2c3c88: 0x8c635218  lw          $v1, 0x5218($v1)
    ctx->pc = 0x2c3c88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 21016)));
label_2c3c8c:
    // 0x2c3c8c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_2c3c90:
    if (ctx->pc == 0x2C3C90u) {
        ctx->pc = 0x2C3C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3C8Cu;
        // 0x2c3c90: 0x24a551c0  addiu       $a1, $a1, 0x51C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20928));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3C94u;
        goto label_2c3c94;
    }
    ctx->pc = 0x2C3C8Cu;
    {
        const bool branch_taken_0x2c3c8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3C8Cu;
        // 0x2c3c90: 0x24a551c0  addiu       $a1, $a1, 0x51C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3c8c) {
            ctx->pc = 0x2C3C9Cu;
            goto label_2c3c9c;
        }
    }
    ctx->pc = 0x2C3C94u;
label_2c3c94:
    // 0x2c3c94: 0x10000006  b           . + 4 + (0x6 << 2)
label_2c3c98:
    if (ctx->pc == 0x2C3C98u) {
        ctx->pc = 0x2C3C9Cu;
        goto label_2c3c9c;
    }
    ctx->pc = 0x2C3C94u;
    {
        const bool branch_taken_0x2c3c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3c94) {
            ctx->pc = 0x2C3CB0u;
            goto label_2c3cb0;
        }
    }
    ctx->pc = 0x2C3C9Cu;
label_2c3c9c:
    // 0x2c3c9c: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x2c3c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_2c3ca0:
    // 0x2c3ca0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c3ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c3ca4:
    // 0x2c3ca4: 0xaca40058  sw          $a0, 0x58($a1)
    ctx->pc = 0x2c3ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 88), GPR_U32(ctx, 4));
label_2c3ca8:
    // 0x2c3ca8: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_2c3cac:
    if (ctx->pc == 0x2C3CACu) {
        ctx->pc = 0x2C3CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3CA8u;
        // 0x2c3cac: 0xaca3005c  sw          $v1, 0x5C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 92), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3CB0u;
        goto label_2c3cb0;
    }
    ctx->pc = 0x2C3CA8u;
    {
        const bool branch_taken_0x2c3ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3CA8u;
        // 0x2c3cac: 0xaca3005c  sw          $v1, 0x5C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 92), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3ca8) {
            ctx->pc = 0x2C3C94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c3c94;
        }
    }
    ctx->pc = 0x2C3CB0u;
label_2c3cb0:
    // 0x2c3cb0: 0x3e00008  jr          $ra
label_2c3cb4:
    if (ctx->pc == 0x2C3CB4u) {
        ctx->pc = 0x2C3CB8u;
        goto label_2c3cb8;
    }
    ctx->pc = 0x2C3CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3CB8u;
label_2c3cb8:
    // 0x2c3cb8: 0x0  nop
    ctx->pc = 0x2c3cb8u;
    // NOP
label_2c3cbc:
    // 0x2c3cbc: 0x0  nop
    ctx->pc = 0x2c3cbcu;
    // NOP
label_2c3cc0:
    // 0x2c3cc0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c3cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_2c3cc4:
    // 0x2c3cc4: 0xa06051c2  sb          $zero, 0x51C2($v1)
    ctx->pc = 0x2c3cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 20930), (uint8_t)GPR_U32(ctx, 0));
label_2c3cc8:
    // 0x2c3cc8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c3cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_2c3ccc:
    // 0x2c3ccc: 0x3e00008  jr          $ra
label_2c3cd0:
    if (ctx->pc == 0x2C3CD0u) {
        ctx->pc = 0x2C3CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3CCCu;
        // 0x2c3cd0: 0xac605218  sw          $zero, 0x5218($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 21016), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3CD4u;
        goto label_2c3cd4;
    }
    ctx->pc = 0x2C3CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3CCCu;
        // 0x2c3cd0: 0xac605218  sw          $zero, 0x5218($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 21016), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3CD4u;
label_2c3cd4:
    // 0x2c3cd4: 0x0  nop
    ctx->pc = 0x2c3cd4u;
    // NOP
label_2c3cd8:
    // 0x2c3cd8: 0x0  nop
    ctx->pc = 0x2c3cd8u;
    // NOP
label_2c3cdc:
    // 0x2c3cdc: 0x0  nop
    ctx->pc = 0x2c3cdcu;
    // NOP
label_2c3ce0:
    // 0x2c3ce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c3ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2c3ce4:
    // 0x2c3ce4: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2c3ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
label_2c3ce8:
    // 0x2c3ce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c3ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c3cec:
    // 0x2c3cec: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c3cecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_2c3cf0:
    // 0x2c3cf0: 0x906551c2  lbu         $a1, 0x51C2($v1)
    ctx->pc = 0x2c3cf0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20930)));
label_2c3cf4:
    // 0x2c3cf4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c3cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2c3cf8:
    // 0x2c3cf8: 0x10a40014  beq         $a1, $a0, . + 4 + (0x14 << 2)
label_2c3cfc:
    if (ctx->pc == 0x2C3CFCu) {
        ctx->pc = 0x2C3CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3CF8u;
        // 0x2c3cfc: 0x24c651c0  addiu       $a2, $a2, 0x51C0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20928));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3D00u;
        goto label_2c3d00;
    }
    ctx->pc = 0x2C3CF8u;
    {
        const bool branch_taken_0x2c3cf8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x2C3CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3CF8u;
        // 0x2c3cfc: 0x24c651c0  addiu       $a2, $a2, 0x51C0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3cf8) {
            ctx->pc = 0x2C3D4Cu;
            goto label_2c3d4c;
        }
    }
    ctx->pc = 0x2C3D00u;
label_2c3d00:
    // 0x2c3d00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c3d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c3d04:
    // 0x2c3d04: 0x50a3000a  beql        $a1, $v1, . + 4 + (0xA << 2)
label_2c3d08:
    if (ctx->pc == 0x2C3D08u) {
        ctx->pc = 0x2C3D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3D04u;
        // 0x2c3d08: 0x8cc30058  lw          $v1, 0x58($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3D0Cu;
        goto label_2c3d0c;
    }
    ctx->pc = 0x2C3D04u;
    {
        const bool branch_taken_0x2c3d04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c3d04) {
            ctx->pc = 0x2C3D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3D04u;
            // 0x2c3d08: 0x8cc30058  lw          $v1, 0x58($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3D30u;
            goto label_2c3d30;
        }
    }
    ctx->pc = 0x2C3D0Cu;
label_2c3d0c:
    // 0x2c3d0c: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
label_2c3d10:
    if (ctx->pc == 0x2C3D10u) {
        ctx->pc = 0x2C3D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3D0Cu;
        // 0x2c3d10: 0x90c30002  lbu         $v1, 0x2($a2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3D14u;
        goto label_2c3d14;
    }
    ctx->pc = 0x2C3D0Cu;
    {
        const bool branch_taken_0x2c3d0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3d0c) {
            ctx->pc = 0x2C3D10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3D0Cu;
            // 0x2c3d10: 0x90c30002  lbu         $v1, 0x2($a2) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3D1Cu;
            goto label_2c3d1c;
        }
    }
    ctx->pc = 0x2C3D14u;
label_2c3d14:
    // 0x2c3d14: 0x10000015  b           . + 4 + (0x15 << 2)
label_2c3d18:
    if (ctx->pc == 0x2C3D18u) {
        ctx->pc = 0x2C3D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3D14u;
        // 0x2c3d18: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3D1Cu;
        goto label_2c3d1c;
    }
    ctx->pc = 0x2C3D14u;
    {
        const bool branch_taken_0x2c3d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3D14u;
        // 0x2c3d18: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3d14) {
            ctx->pc = 0x2C3D6Cu;
            goto label_2c3d6c;
        }
    }
    ctx->pc = 0x2C3D1Cu;
label_2c3d1c:
    // 0x2c3d1c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x2c3d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_2c3d20:
    // 0x2c3d20: 0xacc40058  sw          $a0, 0x58($a2)
    ctx->pc = 0x2c3d20u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 88), GPR_U32(ctx, 4));
label_2c3d24:
    // 0x2c3d24: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2c3d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2c3d28:
    // 0x2c3d28: 0x1000000f  b           . + 4 + (0xF << 2)
label_2c3d2c:
    if (ctx->pc == 0x2C3D2Cu) {
        ctx->pc = 0x2C3D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3D28u;
        // 0x2c3d2c: 0xa0c30002  sb          $v1, 0x2($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3D30u;
        goto label_2c3d30;
    }
    ctx->pc = 0x2C3D28u;
    {
        const bool branch_taken_0x2c3d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3D28u;
        // 0x2c3d2c: 0xa0c30002  sb          $v1, 0x2($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3d28) {
            ctx->pc = 0x2C3D68u;
            goto label_2c3d68;
        }
    }
    ctx->pc = 0x2C3D30u;
label_2c3d30:
    // 0x2c3d30: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2c3d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2c3d34:
    // 0x2c3d34: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
label_2c3d38:
    if (ctx->pc == 0x2C3D38u) {
        ctx->pc = 0x2C3D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3D34u;
        // 0x2c3d38: 0xacc30058  sw          $v1, 0x58($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3D3Cu;
        goto label_2c3d3c;
    }
    ctx->pc = 0x2C3D34u;
    {
        const bool branch_taken_0x2c3d34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C3D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3D34u;
        // 0x2c3d38: 0xacc30058  sw          $v1, 0x58($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3d34) {
            ctx->pc = 0x2C3D68u;
            goto label_2c3d68;
        }
    }
    ctx->pc = 0x2C3D3Cu;
label_2c3d3c:
    // 0x2c3d3c: 0x90c30002  lbu         $v1, 0x2($a2)
    ctx->pc = 0x2c3d3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
label_2c3d40:
    // 0x2c3d40: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2c3d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2c3d44:
    // 0x2c3d44: 0x10000008  b           . + 4 + (0x8 << 2)
label_2c3d48:
    if (ctx->pc == 0x2C3D48u) {
        ctx->pc = 0x2C3D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3D44u;
        // 0x2c3d48: 0xa0c30002  sb          $v1, 0x2($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3D4Cu;
        goto label_2c3d4c;
    }
    ctx->pc = 0x2C3D44u;
    {
        const bool branch_taken_0x2c3d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3D44u;
        // 0x2c3d48: 0xa0c30002  sb          $v1, 0x2($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3d44) {
            ctx->pc = 0x2C3D68u;
            goto label_2c3d68;
        }
    }
    ctx->pc = 0x2C3D4Cu;
label_2c3d4c:
    // 0x2c3d4c: 0x8cc3004c  lw          $v1, 0x4C($a2)
    ctx->pc = 0x2c3d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_2c3d50:
    // 0x2c3d50: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_2c3d54:
    if (ctx->pc == 0x2C3D54u) {
        ctx->pc = 0x2C3D58u;
        goto label_2c3d58;
    }
    ctx->pc = 0x2C3D50u;
    {
        const bool branch_taken_0x2c3d50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3d50) {
            ctx->pc = 0x2C3D68u;
            goto label_2c3d68;
        }
    }
    ctx->pc = 0x2C3D58u;
label_2c3d58:
    // 0x2c3d58: 0x90c20002  lbu         $v0, 0x2($a2)
    ctx->pc = 0x2c3d58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
label_2c3d5c:
    // 0x2c3d5c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2c3d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2c3d60:
    // 0x2c3d60: 0x60f809  jalr        $v1
label_2c3d64:
    if (ctx->pc == 0x2C3D64u) {
        ctx->pc = 0x2C3D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3D60u;
        // 0x2c3d64: 0xa0c20002  sb          $v0, 0x2($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3D68u;
        goto label_2c3d68;
    }
    ctx->pc = 0x2C3D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2C3D68u);
        ctx->pc = 0x2C3D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3D60u;
        // 0x2c3d64: 0xa0c20002  sb          $v0, 0x2($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3D60u, 0x2C3D68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C3D68u;
label_2c3d68:
    // 0x2c3d68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c3d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c3d6c:
    // 0x2c3d6c: 0x3e00008  jr          $ra
label_2c3d70:
    if (ctx->pc == 0x2C3D70u) {
        ctx->pc = 0x2C3D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3D6Cu;
        // 0x2c3d70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3D74u;
        goto label_2c3d74;
    }
    ctx->pc = 0x2C3D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3D6Cu;
        // 0x2c3d70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3D74u;
label_2c3d74:
    // 0x2c3d74: 0x0  nop
    ctx->pc = 0x2c3d74u;
    // NOP
label_2c3d78:
    // 0x2c3d78: 0x0  nop
    ctx->pc = 0x2c3d78u;
    // NOP
label_2c3d7c:
    // 0x2c3d7c: 0x0  nop
    ctx->pc = 0x2c3d7cu;
    // NOP
label_2c3d80:
    // 0x2c3d80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c3d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2c3d84:
    // 0x2c3d84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c3d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c3d88:
    // 0x2c3d88: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c3d88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c3d8c:
    // 0x2c3d8c: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x2c3d8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_2c3d90:
    // 0x2c3d90: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
label_2c3d94:
    if (ctx->pc == 0x2C3D94u) {
        ctx->pc = 0x2C3D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3D90u;
        // 0x2c3d94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3D98u;
        goto label_2c3d98;
    }
    ctx->pc = 0x2C3D90u;
    {
        const bool branch_taken_0x2c3d90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3d90) {
            ctx->pc = 0x2C3D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3D90u;
            // 0x2c3d94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3DA0u;
            goto label_2c3da0;
        }
    }
    ctx->pc = 0x2C3D98u;
label_2c3d98:
    // 0x2c3d98: 0x10000005  b           . + 4 + (0x5 << 2)
label_2c3d9c:
    if (ctx->pc == 0x2C3D9Cu) {
        ctx->pc = 0x2C3D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3D98u;
        // 0x2c3d9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3DA0u;
        goto label_2c3da0;
    }
    ctx->pc = 0x2C3D98u;
    {
        const bool branch_taken_0x2c3d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3D98u;
        // 0x2c3d9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3d98) {
            ctx->pc = 0x2C3DB0u;
            goto label_2c3db0;
        }
    }
    ctx->pc = 0x2C3DA0u;
label_2c3da0:
    // 0x2c3da0: 0xc0b0518  jal         func_2C1460
label_2c3da4:
    if (ctx->pc == 0x2C3DA4u) {
        ctx->pc = 0x2C3DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3DA0u;
        // 0x2c3da4: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3DA8u;
        goto label_2c3da8;
    }
    ctx->pc = 0x2C3DA0u;
    SET_GPR_U32(ctx, 31, 0x2C3DA8u);
    ctx->pc = 0x2C3DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3DA0u;
    // 0x2c3da4: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1460u, 0x2C3DA0u, 0x2C3DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3DA8u;
label_2c3da8:
    // 0x2c3da8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
label_2c3dac:
    if (ctx->pc == 0x2C3DACu) {
        ctx->pc = 0x2C3DB0u;
        goto label_2c3db0;
    }
    ctx->pc = 0x2C3DA8u;
    {
        const bool branch_taken_0x2c3da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3da8) {
            ctx->pc = 0x2C3D98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c3d98;
        }
    }
    ctx->pc = 0x2C3DB0u;
label_2c3db0:
    // 0x2c3db0: 0x3e00008  jr          $ra
label_2c3db4:
    if (ctx->pc == 0x2C3DB4u) {
        ctx->pc = 0x2C3DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3DB0u;
        // 0x2c3db4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3DB8u;
        goto label_2c3db8;
    }
    ctx->pc = 0x2C3DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3DB0u;
        // 0x2c3db4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3DB8u;
label_2c3db8:
    // 0x2c3db8: 0x0  nop
    ctx->pc = 0x2c3db8u;
    // NOP
label_2c3dbc:
    // 0x2c3dbc: 0x0  nop
    ctx->pc = 0x2c3dbcu;
    // NOP
label_2c3dc0:
    // 0x2c3dc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c3dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2c3dc4:
    // 0x2c3dc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c3dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c3dc8:
    // 0x2c3dc8: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c3dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c3dcc:
    // 0x2c3dcc: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x2c3dccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_2c3dd0:
    // 0x2c3dd0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_2c3dd4:
    if (ctx->pc == 0x2C3DD4u) {
        ctx->pc = 0x2C3DD8u;
        goto label_2c3dd8;
    }
    ctx->pc = 0x2C3DD0u;
    {
        const bool branch_taken_0x2c3dd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3dd0) {
            ctx->pc = 0x2C3DE0u;
            goto label_2c3de0;
        }
    }
    ctx->pc = 0x2C3DD8u;
label_2c3dd8:
    // 0x2c3dd8: 0x10000013  b           . + 4 + (0x13 << 2)
label_2c3ddc:
    if (ctx->pc == 0x2C3DDCu) {
        ctx->pc = 0x2C3DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3DD8u;
        // 0x2c3ddc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3DE0u;
        goto label_2c3de0;
    }
    ctx->pc = 0x2C3DD8u;
    {
        const bool branch_taken_0x2c3dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3DD8u;
        // 0x2c3ddc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3dd8) {
            ctx->pc = 0x2C3E28u;
            goto label_2c3e28;
        }
    }
    ctx->pc = 0x2C3DE0u;
label_2c3de0:
    // 0x2c3de0: 0xc0b0514  jal         func_2C1450
label_2c3de4:
    if (ctx->pc == 0x2C3DE4u) {
        ctx->pc = 0x2C3DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3DE0u;
        // 0x2c3de4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3DE8u;
        goto label_2c3de8;
    }
    ctx->pc = 0x2C3DE0u;
    SET_GPR_U32(ctx, 31, 0x2C3DE8u);
    ctx->pc = 0x2C3DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3DE0u;
    // 0x2c3de4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1450u, 0x2C3DE0u, 0x2C3DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3DE8u;
label_2c3de8:
    // 0x2c3de8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_2c3dec:
    if (ctx->pc == 0x2C3DECu) {
        ctx->pc = 0x2C3DF0u;
        goto label_2c3df0;
    }
    ctx->pc = 0x2C3DE8u;
    {
        const bool branch_taken_0x2c3de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3de8) {
            ctx->pc = 0x2C3E24u;
            goto label_2c3e24;
        }
    }
    ctx->pc = 0x2C3DF0u;
label_2c3df0:
    // 0x2c3df0: 0xc0534c8  jal         func_14D320
label_2c3df4:
    if (ctx->pc == 0x2C3DF4u) {
        ctx->pc = 0x2C3DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3DF0u;
        // 0x2c3df4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3DF8u;
        goto label_2c3df8;
    }
    ctx->pc = 0x2C3DF0u;
    SET_GPR_U32(ctx, 31, 0x2C3DF8u);
    ctx->pc = 0x2C3DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3DF0u;
    // 0x2c3df4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2C3DF0u, 0x2C3DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3DF8u;
label_2c3df8:
    // 0x2c3df8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2c3df8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2c3dfc:
    // 0x2c3dfc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c3dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c3e00:
    // 0x2c3e00: 0x8f828218  lw          $v0, -0x7DE8($gp)
    ctx->pc = 0x2c3e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c3e04:
    // 0x2c3e04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2c3e04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2c3e08:
    // 0x2c3e08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c3e08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c3e0c:
    // 0x2c3e0c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2c3e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2c3e10:
    // 0x2c3e10: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x2c3e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_2c3e14:
    // 0x2c3e14: 0xc0b051c  jal         func_2C1470
label_2c3e18:
    if (ctx->pc == 0x2C3E18u) {
        ctx->pc = 0x2C3E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3E14u;
        // 0x2c3e18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3E1Cu;
        goto label_2c3e1c;
    }
    ctx->pc = 0x2C3E14u;
    SET_GPR_U32(ctx, 31, 0x2C3E1Cu);
    ctx->pc = 0x2C3E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3E14u;
    // 0x2c3e18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1470u, 0x2C3E14u, 0x2C3E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3E1Cu;
label_2c3e1c:
    // 0x2c3e1c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
label_2c3e20:
    if (ctx->pc == 0x2C3E20u) {
        ctx->pc = 0x2C3E24u;
        goto label_2c3e24;
    }
    ctx->pc = 0x2C3E1Cu;
    {
        const bool branch_taken_0x2c3e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3e1c) {
            ctx->pc = 0x2C3DD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c3dd8;
        }
    }
    ctx->pc = 0x2C3E24u;
label_2c3e24:
    // 0x2c3e24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c3e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c3e28:
    // 0x2c3e28: 0x3e00008  jr          $ra
label_2c3e2c:
    if (ctx->pc == 0x2C3E2Cu) {
        ctx->pc = 0x2C3E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3E28u;
        // 0x2c3e2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3E30u;
        goto label_2c3e30;
    }
    ctx->pc = 0x2C3E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3E28u;
        // 0x2c3e2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3E30u;
label_2c3e30:
    // 0x2c3e30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c3e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2c3e34:
    // 0x2c3e34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c3e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c3e38:
    // 0x2c3e38: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c3e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c3e3c:
    // 0x2c3e3c: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x2c3e3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_2c3e40:
    // 0x2c3e40: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_2c3e44:
    if (ctx->pc == 0x2C3E44u) {
        ctx->pc = 0x2C3E48u;
        goto label_2c3e48;
    }
    ctx->pc = 0x2C3E40u;
    {
        const bool branch_taken_0x2c3e40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3e40) {
            ctx->pc = 0x2C3E50u;
            goto label_2c3e50;
        }
    }
    ctx->pc = 0x2C3E48u;
label_2c3e48:
    // 0x2c3e48: 0x10000013  b           . + 4 + (0x13 << 2)
label_2c3e4c:
    if (ctx->pc == 0x2C3E4Cu) {
        ctx->pc = 0x2C3E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3E48u;
        // 0x2c3e4c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3E50u;
        goto label_2c3e50;
    }
    ctx->pc = 0x2C3E48u;
    {
        const bool branch_taken_0x2c3e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3E48u;
        // 0x2c3e4c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3e48) {
            ctx->pc = 0x2C3E98u;
            goto label_2c3e98;
        }
    }
    ctx->pc = 0x2C3E50u;
label_2c3e50:
    // 0x2c3e50: 0xc0b0514  jal         func_2C1450
label_2c3e54:
    if (ctx->pc == 0x2C3E54u) {
        ctx->pc = 0x2C3E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3E50u;
        // 0x2c3e54: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3E58u;
        goto label_2c3e58;
    }
    ctx->pc = 0x2C3E50u;
    SET_GPR_U32(ctx, 31, 0x2C3E58u);
    ctx->pc = 0x2C3E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3E50u;
    // 0x2c3e54: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1450u, 0x2C3E50u, 0x2C3E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3E58u;
label_2c3e58:
    // 0x2c3e58: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_2c3e5c:
    if (ctx->pc == 0x2C3E5Cu) {
        ctx->pc = 0x2C3E60u;
        goto label_2c3e60;
    }
    ctx->pc = 0x2C3E58u;
    {
        const bool branch_taken_0x2c3e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3e58) {
            ctx->pc = 0x2C3E94u;
            goto label_2c3e94;
        }
    }
    ctx->pc = 0x2C3E60u;
label_2c3e60:
    // 0x2c3e60: 0xc0534c8  jal         func_14D320
label_2c3e64:
    if (ctx->pc == 0x2C3E64u) {
        ctx->pc = 0x2C3E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3E60u;
        // 0x2c3e64: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3E68u;
        goto label_2c3e68;
    }
    ctx->pc = 0x2C3E60u;
    SET_GPR_U32(ctx, 31, 0x2C3E68u);
    ctx->pc = 0x2C3E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3E60u;
    // 0x2c3e64: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2C3E60u, 0x2C3E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3E68u;
label_2c3e68:
    // 0x2c3e68: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2c3e68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2c3e6c:
    // 0x2c3e6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c3e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c3e70:
    // 0x2c3e70: 0x8f828218  lw          $v0, -0x7DE8($gp)
    ctx->pc = 0x2c3e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
label_2c3e74:
    // 0x2c3e74: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2c3e74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2c3e78:
    // 0x2c3e78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c3e78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c3e7c:
    // 0x2c3e7c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2c3e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2c3e80:
    // 0x2c3e80: 0x8c44001c  lw          $a0, 0x1C($v0)
    ctx->pc = 0x2c3e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_2c3e84:
    // 0x2c3e84: 0xc0b051c  jal         func_2C1470
label_2c3e88:
    if (ctx->pc == 0x2C3E88u) {
        ctx->pc = 0x2C3E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3E84u;
        // 0x2c3e88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3E8Cu;
        goto label_2c3e8c;
    }
    ctx->pc = 0x2C3E84u;
    SET_GPR_U32(ctx, 31, 0x2C3E8Cu);
    ctx->pc = 0x2C3E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3E84u;
    // 0x2c3e88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1470u, 0x2C3E84u, 0x2C3E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3E8Cu;
label_2c3e8c:
    // 0x2c3e8c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
label_2c3e90:
    if (ctx->pc == 0x2C3E90u) {
        ctx->pc = 0x2C3E94u;
        goto label_2c3e94;
    }
    ctx->pc = 0x2C3E8Cu;
    {
        const bool branch_taken_0x2c3e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3e8c) {
            ctx->pc = 0x2C3E48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c3e48;
        }
    }
    ctx->pc = 0x2C3E94u;
label_2c3e94:
    // 0x2c3e94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c3e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c3e98:
    // 0x2c3e98: 0x3e00008  jr          $ra
label_2c3e9c:
    if (ctx->pc == 0x2C3E9Cu) {
        ctx->pc = 0x2C3E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3E98u;
        // 0x2c3e9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C3EA0u;
        goto label_fallthrough_0x2c3e98;
    }
    ctx->pc = 0x2C3E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3E98u;
        // 0x2c3e9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2c3e98:
    ctx->pc = 0x2C3EA0u;
}
