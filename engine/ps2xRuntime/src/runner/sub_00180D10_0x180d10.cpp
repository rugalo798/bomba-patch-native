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

// Function: sub_00180D10
// Address: 0x180d10 - 0x180e80
void sub_00180D10_0x180d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180D10_0x180d10");
#endif

    switch (ctx->pc) {
        case 0x180d38u: goto label_180d38;
        case 0x180d58u: goto label_180d58;
        case 0x180d78u: goto label_180d78;
        case 0x180d98u: goto label_180d98;
        case 0x180db8u: goto label_180db8;
        case 0x180dd8u: goto label_180dd8;
        case 0x180dfcu: goto label_180dfc;
        case 0x180e04u: goto label_180e04;
        case 0x180e0cu: goto label_180e0c;
        case 0x180e14u: goto label_180e14;
        case 0x180e1cu: goto label_180e1c;
        case 0x180e24u: goto label_180e24;
        case 0x180e2cu: goto label_180e2c;
        case 0x180e34u: goto label_180e34;
        case 0x180e3cu: goto label_180e3c;
        case 0x180e44u: goto label_180e44;
        case 0x180e4cu: goto label_180e4c;
        case 0x180e54u: goto label_180e54;
        case 0x180e5cu: goto label_180e5c;
        case 0x180e64u: goto label_180e64;
        case 0x180e6cu: goto label_180e6c;
        case 0x180e74u: goto label_180e74;
        default: break;
    }

    ctx->pc = 0x180d10u;

    // 0x180d10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180d14: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180d14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180d18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x180d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x180d1c: 0x8c64fa48  lw          $a0, -0x5B8($v1)
    ctx->pc = 0x180d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x180d20: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180d20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180d24: 0x8c63fa50  lw          $v1, -0x5B0($v1)
    ctx->pc = 0x180d24u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x180d28: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x180d28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x180d2c: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x180d2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x180d30: 0x14600034  bnez        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x180D30u;
    {
        const bool branch_taken_0x180d30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180d30) {
            ctx->pc = 0x180E04u;
            goto label_180e04;
        }
    }
    ctx->pc = 0x180D38u;
label_180d38:
    // 0x180d38: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x180d38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x180d3c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180d40: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x180d40u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x180d44: 0x8c63fa50  lw          $v1, -0x5B0($v1)
    ctx->pc = 0x180d44u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x180d48: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x180d48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x180d4c: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x180d4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x180d50: 0x14600030  bnez        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x180D50u;
    {
        const bool branch_taken_0x180d50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180d50) {
            ctx->pc = 0x180E14u;
            goto label_180e14;
        }
    }
    ctx->pc = 0x180D58u;
label_180d58:
    // 0x180d58: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x180d58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x180d5c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180d60: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x180d60u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x180d64: 0x8c63fa50  lw          $v1, -0x5B0($v1)
    ctx->pc = 0x180d64u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x180d68: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x180d68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x180d6c: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x180d6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x180d70: 0x1460002c  bnez        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x180D70u;
    {
        const bool branch_taken_0x180d70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180d70) {
            ctx->pc = 0x180E24u;
            goto label_180e24;
        }
    }
    ctx->pc = 0x180D78u;
label_180d78:
    // 0x180d78: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x180d78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x180d7c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180d80: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x180d80u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x180d84: 0x8c63fa50  lw          $v1, -0x5B0($v1)
    ctx->pc = 0x180d84u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x180d88: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x180d88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x180d8c: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x180d8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x180d90: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x180D90u;
    {
        const bool branch_taken_0x180d90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180d90) {
            ctx->pc = 0x180E34u;
            goto label_180e34;
        }
    }
    ctx->pc = 0x180D98u;
label_180d98:
    // 0x180d98: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x180d98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x180d9c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180da0: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x180da0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x180da4: 0x8c63fa50  lw          $v1, -0x5B0($v1)
    ctx->pc = 0x180da4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x180da8: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x180da8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x180dac: 0x30632000  andi        $v1, $v1, 0x2000
    ctx->pc = 0x180dacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x180db0: 0x14600024  bnez        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x180DB0u;
    {
        const bool branch_taken_0x180db0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180db0) {
            ctx->pc = 0x180E44u;
            goto label_180e44;
        }
    }
    ctx->pc = 0x180DB8u;
label_180db8:
    // 0x180db8: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x180db8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x180dbc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180dc0: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x180dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x180dc4: 0x8c63fa50  lw          $v1, -0x5B0($v1)
    ctx->pc = 0x180dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x180dc8: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x180dc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x180dcc: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x180dccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x180dd0: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x180DD0u;
    {
        const bool branch_taken_0x180dd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180dd0) {
            ctx->pc = 0x180E54u;
            goto label_180e54;
        }
    }
    ctx->pc = 0x180DD8u;
label_180dd8:
    // 0x180dd8: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x180dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x180ddc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180de0: 0x8c85fa48  lw          $a1, -0x5B8($a0)
    ctx->pc = 0x180de0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x180de4: 0x8c63fa50  lw          $v1, -0x5B0($v1)
    ctx->pc = 0x180de4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x180de8: 0x3c040002  lui         $a0, 0x2
    ctx->pc = 0x180de8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x180dec: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x180decu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x180df0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x180df0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x180df4: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x180DF4u;
    {
        const bool branch_taken_0x180df4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180df4) {
            ctx->pc = 0x180E64u;
            goto label_180e64;
        }
    }
    ctx->pc = 0x180DFCu;
label_180dfc:
    // 0x180dfc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x180DFCu;
    {
        const bool branch_taken_0x180dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180DFCu;
        // 0x180e00: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180dfc) {
            ctx->pc = 0x180E74u;
            goto label_180e74;
        }
    }
    ctx->pc = 0x180E04u;
label_180e04:
    // 0x180e04: 0xc0623a0  jal         func_188E80
    ctx->pc = 0x180E04u;
    SET_GPR_U32(ctx, 31, 0x180E0Cu);
    ctx->pc = 0x188E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188E80u, 0x180E04u, 0x180E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E0Cu;
label_180e0c:
    // 0x180e0c: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x180E0Cu;
    {
        const bool branch_taken_0x180e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180e0c) {
            ctx->pc = 0x180D38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180d38;
        }
    }
    ctx->pc = 0x180E14u;
label_180e14:
    // 0x180e14: 0xc062db8  jal         func_18B6E0
    ctx->pc = 0x180E14u;
    SET_GPR_U32(ctx, 31, 0x180E1Cu);
    ctx->pc = 0x18B6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B6E0u, 0x180E14u, 0x180E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E1Cu;
label_180e1c:
    // 0x180e1c: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x180E1Cu;
    {
        const bool branch_taken_0x180e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180e1c) {
            ctx->pc = 0x180D58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180d58;
        }
    }
    ctx->pc = 0x180E24u;
label_180e24:
    // 0x180e24: 0xc06264c  jal         func_189930
    ctx->pc = 0x180E24u;
    SET_GPR_U32(ctx, 31, 0x180E2Cu);
    ctx->pc = 0x189930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189930u, 0x180E24u, 0x180E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E2Cu;
label_180e2c:
    // 0x180e2c: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x180E2Cu;
    {
        const bool branch_taken_0x180e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180e2c) {
            ctx->pc = 0x180D78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180d78;
        }
    }
    ctx->pc = 0x180E34u;
label_180e34:
    // 0x180e34: 0xc061ba8  jal         func_186EA0
    ctx->pc = 0x180E34u;
    SET_GPR_U32(ctx, 31, 0x180E3Cu);
    ctx->pc = 0x186EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186EA0u, 0x180E34u, 0x180E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E3Cu;
label_180e3c:
    // 0x180e3c: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x180E3Cu;
    {
        const bool branch_taken_0x180e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180e3c) {
            ctx->pc = 0x180D98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180d98;
        }
    }
    ctx->pc = 0x180E44u;
label_180e44:
    // 0x180e44: 0xc065e58  jal         func_197960
    ctx->pc = 0x180E44u;
    SET_GPR_U32(ctx, 31, 0x180E4Cu);
    ctx->pc = 0x197960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197960u, 0x180E44u, 0x180E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E4Cu;
label_180e4c:
    // 0x180e4c: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x180E4Cu;
    {
        const bool branch_taken_0x180e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180e4c) {
            ctx->pc = 0x180DB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180db8;
        }
    }
    ctx->pc = 0x180E54u;
label_180e54:
    // 0x180e54: 0xc065b70  jal         func_196DC0
    ctx->pc = 0x180E54u;
    SET_GPR_U32(ctx, 31, 0x180E5Cu);
    ctx->pc = 0x196DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196DC0u, 0x180E54u, 0x180E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E5Cu;
label_180e5c:
    // 0x180e5c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x180E5Cu;
    {
        const bool branch_taken_0x180e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180e5c) {
            ctx->pc = 0x180DD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180dd8;
        }
    }
    ctx->pc = 0x180E64u;
label_180e64:
    // 0x180e64: 0xc0615f0  jal         func_1857C0
    ctx->pc = 0x180E64u;
    SET_GPR_U32(ctx, 31, 0x180E6Cu);
    ctx->pc = 0x1857C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1857C0u, 0x180E64u, 0x180E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E6Cu;
label_180e6c:
    // 0x180e6c: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x180E6Cu;
    {
        const bool branch_taken_0x180e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180e6c) {
            ctx->pc = 0x180DFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180dfc;
        }
    }
    ctx->pc = 0x180E74u;
label_180e74:
    // 0x180e74: 0x3e00008  jr          $ra
    ctx->pc = 0x180E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180E74u;
        // 0x180e78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180E7Cu;
    // 0x180e7c: 0x0  nop
    ctx->pc = 0x180e7cu;
    // NOP
    ctx->pc = 0x180e80u;
}
