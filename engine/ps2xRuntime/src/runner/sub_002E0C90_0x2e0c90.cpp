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

// Function: sub_002E0C90
// Address: 0x2e0c90 - 0x2e0ef0
void sub_002E0C90_0x2e0c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E0C90_0x2e0c90");
#endif

    switch (ctx->pc) {
        case 0x2e0ca4u: goto label_2e0ca4;
        case 0x2e0cb4u: goto label_2e0cb4;
        case 0x2e0ce4u: goto label_2e0ce4;
        case 0x2e0cecu: goto label_2e0cec;
        case 0x2e0d0cu: goto label_2e0d0c;
        case 0x2e0d14u: goto label_2e0d14;
        case 0x2e0d34u: goto label_2e0d34;
        case 0x2e0d3cu: goto label_2e0d3c;
        case 0x2e0d60u: goto label_2e0d60;
        case 0x2e0d70u: goto label_2e0d70;
        case 0x2e0d88u: goto label_2e0d88;
        case 0x2e0d90u: goto label_2e0d90;
        case 0x2e0db0u: goto label_2e0db0;
        case 0x2e0db8u: goto label_2e0db8;
        case 0x2e0dd8u: goto label_2e0dd8;
        case 0x2e0df8u: goto label_2e0df8;
        case 0x2e0e10u: goto label_2e0e10;
        case 0x2e0e18u: goto label_2e0e18;
        case 0x2e0e30u: goto label_2e0e30;
        case 0x2e0e38u: goto label_2e0e38;
        case 0x2e0e48u: goto label_2e0e48;
        case 0x2e0e60u: goto label_2e0e60;
        case 0x2e0e68u: goto label_2e0e68;
        case 0x2e0e94u: goto label_2e0e94;
        case 0x2e0ea4u: goto label_2e0ea4;
        case 0x2e0ec0u: goto label_2e0ec0;
        case 0x2e0ed0u: goto label_2e0ed0;
        case 0x2e0ed8u: goto label_2e0ed8;
        default: break;
    }

    ctx->pc = 0x2e0c90u;

    // 0x2e0c90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e0c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e0c94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e0c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e0c98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e0c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e0c9c: 0xc081540  jal         func_205500
    ctx->pc = 0x2E0C9Cu;
    SET_GPR_U32(ctx, 31, 0x2E0CA4u);
    ctx->pc = 0x2E0CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0C9Cu;
    // 0x2e0ca0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x205500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205500u, 0x2E0C9Cu, 0x2E0CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0CA4u;
label_2e0ca4:
    // 0x2e0ca4: 0x5040008c  beql        $v0, $zero, . + 4 + (0x8C << 2)
    ctx->pc = 0x2E0CA4u;
    {
        const bool branch_taken_0x2e0ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0ca4) {
            ctx->pc = 0x2E0CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0CA4u;
            // 0x2e0ca8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0ED8u;
            goto label_2e0ed8;
        }
    }
    ctx->pc = 0x2E0CACu;
    // 0x2e0cac: 0x1600006c  bnez        $s0, . + 4 + (0x6C << 2)
    ctx->pc = 0x2E0CACu;
    {
        const bool branch_taken_0x2e0cac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0cac) {
            ctx->pc = 0x2E0E60u;
            goto label_2e0e60;
        }
    }
    ctx->pc = 0x2E0CB4u;
label_2e0cb4:
    // 0x2e0cb4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e0cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e0cb8: 0x8c4254d4  lw          $v0, 0x54D4($v0)
    ctx->pc = 0x2e0cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C54D4u));
    // 0x2e0cbc: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x2e0cbcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2e0cc0: 0x1020005b  beqz        $at, . + 4 + (0x5B << 2)
    ctx->pc = 0x2E0CC0u;
    {
        const bool branch_taken_0x2e0cc0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0cc0) {
            ctx->pc = 0x2E0E30u;
            goto label_2e0e30;
        }
    }
    ctx->pc = 0x2E0CC8u;
    // 0x2e0cc8: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2e0cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2e0ccc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e0cccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2e0cd0: 0x2463cfd0  addiu       $v1, $v1, -0x3030
    ctx->pc = 0x2e0cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954960));
    // 0x2e0cd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e0cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e0cd8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2e0cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e0cdc: 0x400008  jr          $v0
    ctx->pc = 0x2E0CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2E0CE4u: goto label_2e0ce4;
            case 0x2E0D0Cu: goto label_2e0d0c;
            case 0x2E0D34u: goto label_2e0d34;
            case 0x2E0D58u: goto label_2e0d58;
            case 0x2E0D88u: goto label_2e0d88;
            case 0x2E0DB0u: goto label_2e0db0;
            case 0x2E0DD0u: goto label_2e0dd0;
            case 0x2E0DF0u: goto label_2e0df0;
            case 0x2E0E10u: goto label_2e0e10;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0CDCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2E0CE4u;
label_2e0ce4:
    // 0x2e0ce4: 0xc0b83bc  jal         func_2E0EF0
    ctx->pc = 0x2E0CE4u;
    SET_GPR_U32(ctx, 31, 0x2E0CECu);
    ctx->pc = 0x2E0EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E0EF0u, 0x2E0CE4u, 0x2E0CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0CECu;
label_2e0cec:
    // 0x2e0cec: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x2E0CECu;
    {
        const bool branch_taken_0x2e0cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0cec) {
            ctx->pc = 0x2E0E38u;
            goto label_2e0e38;
        }
    }
    ctx->pc = 0x2E0CF4u;
    // 0x2e0cf4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e0cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e0cf8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e0cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e0cfc: 0x8c6354d4  lw          $v1, 0x54D4($v1)
    ctx->pc = 0x2e0cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C54D4u));
    // 0x2e0d00: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e0d04: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x2E0D04u;
    {
        const bool branch_taken_0x2e0d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0D04u;
        // 0x2e0d08: 0xac4354d4  sw          $v1, 0x54D4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 21716), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0d04) {
            ctx->pc = 0x2E0E38u;
            goto label_2e0e38;
        }
    }
    ctx->pc = 0x2E0D0Cu;
label_2e0d0c:
    // 0x2e0d0c: 0xc0c970c  jal         func_325C30
    ctx->pc = 0x2E0D0Cu;
    SET_GPR_U32(ctx, 31, 0x2E0D14u);
    ctx->pc = 0x325C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325C30u, 0x2E0D0Cu, 0x2E0D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0D14u;
label_2e0d14:
    // 0x2e0d14: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e0d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e0d18: 0x8042d1a4  lb          $v0, -0x2E5C($v0)
    ctx->pc = 0x2e0d18u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x56D1A4u));
    // 0x2e0d1c: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x2E0D1Cu;
    {
        const bool branch_taken_0x2e0d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0d1c) {
            ctx->pc = 0x2E0EA4u;
            goto label_2e0ea4;
        }
    }
    ctx->pc = 0x2E0D24u;
    // 0x2e0d24: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2e0d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2e0d28: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e0d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e0d2c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x2E0D2Cu;
    {
        const bool branch_taken_0x2e0d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0D2Cu;
        // 0x2e0d30: 0xac4354d4  sw          $v1, 0x54D4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 21716), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0d2c) {
            ctx->pc = 0x2E0E38u;
            goto label_2e0e38;
        }
    }
    ctx->pc = 0x2E0D34u;
label_2e0d34:
    // 0x2e0d34: 0xc0b86b0  jal         func_2E1AC0
    ctx->pc = 0x2E0D34u;
    SET_GPR_U32(ctx, 31, 0x2E0D3Cu);
    ctx->pc = 0x2E0D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0D34u;
    // 0x2e0d38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E1AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E1AC0u, 0x2E0D34u, 0x2E0D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0D3Cu;
label_2e0d3c:
    // 0x2e0d3c: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x2E0D3Cu;
    {
        const bool branch_taken_0x2e0d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0d3c) {
            ctx->pc = 0x2E0E38u;
            goto label_2e0e38;
        }
    }
    ctx->pc = 0x2E0D44u;
    // 0x2e0d44: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e0d44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e0d48: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e0d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e0d4c: 0x8c6354d4  lw          $v1, 0x54D4($v1)
    ctx->pc = 0x2e0d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C54D4u));
    // 0x2e0d50: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e0d54: 0xac4354d4  sw          $v1, 0x54D4($v0)
    ctx->pc = 0x2e0d54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C54D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C54D4u, _value); } while (0);
label_2e0d58:
    // 0x2e0d58: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2E0D58u;
    SET_GPR_U32(ctx, 31, 0x2E0D60u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2E0D58u, 0x2E0D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0D60u;
label_2e0d60:
    // 0x2e0d60: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x2E0D60u;
    {
        const bool branch_taken_0x2e0d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0d60) {
            ctx->pc = 0x2E0E38u;
            goto label_2e0e38;
        }
    }
    ctx->pc = 0x2E0D68u;
    // 0x2e0d68: 0xc0b863c  jal         func_2E18F0
    ctx->pc = 0x2E0D68u;
    SET_GPR_U32(ctx, 31, 0x2E0D70u);
    ctx->pc = 0x2E18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E18F0u, 0x2E0D68u, 0x2E0D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0D70u;
label_2e0d70:
    // 0x2e0d70: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e0d70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e0d74: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e0d74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e0d78: 0x8c6354d4  lw          $v1, 0x54D4($v1)
    ctx->pc = 0x2e0d78u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C54D4u));
    // 0x2e0d7c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e0d80: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2E0D80u;
    {
        const bool branch_taken_0x2e0d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0D80u;
        // 0x2e0d84: 0xac4354d4  sw          $v1, 0x54D4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 21716), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0d80) {
            ctx->pc = 0x2E0E38u;
            goto label_2e0e38;
        }
    }
    ctx->pc = 0x2E0D88u;
label_2e0d88:
    // 0x2e0d88: 0xc0b85e8  jal         func_2E17A0
    ctx->pc = 0x2E0D88u;
    SET_GPR_U32(ctx, 31, 0x2E0D90u);
    ctx->pc = 0x2E17A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E17A0u, 0x2E0D88u, 0x2E0D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0D90u;
label_2e0d90:
    // 0x2e0d90: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2E0D90u;
    {
        const bool branch_taken_0x2e0d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0d90) {
            ctx->pc = 0x2E0E38u;
            goto label_2e0e38;
        }
    }
    ctx->pc = 0x2E0D98u;
    // 0x2e0d98: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e0d98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e0d9c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e0d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e0da0: 0x8c6354d4  lw          $v1, 0x54D4($v1)
    ctx->pc = 0x2e0da0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C54D4u));
    // 0x2e0da4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e0da8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2E0DA8u;
    {
        const bool branch_taken_0x2e0da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0DA8u;
        // 0x2e0dac: 0xac4354d4  sw          $v1, 0x54D4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 21716), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0da8) {
            ctx->pc = 0x2E0E38u;
            goto label_2e0e38;
        }
    }
    ctx->pc = 0x2E0DB0u;
label_2e0db0:
    // 0x2e0db0: 0xc09868c  jal         func_261A30
    ctx->pc = 0x2E0DB0u;
    SET_GPR_U32(ctx, 31, 0x2E0DB8u);
    ctx->pc = 0x261A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A30u, 0x2E0DB0u, 0x2E0DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0DB8u;
label_2e0db8:
    // 0x2e0db8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e0db8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e0dbc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e0dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e0dc0: 0x8c6354d4  lw          $v1, 0x54D4($v1)
    ctx->pc = 0x2e0dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C54D4u));
    // 0x2e0dc4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e0dc8: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2E0DC8u;
    {
        const bool branch_taken_0x2e0dc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E0DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0DC8u;
        // 0x2e0dcc: 0xac4354d4  sw          $v1, 0x54D4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 21716), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0dc8) {
            ctx->pc = 0x2E0E38u;
            goto label_2e0e38;
        }
    }
    ctx->pc = 0x2E0DD0u;
label_2e0dd0:
    // 0x2e0dd0: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x2E0DD0u;
    SET_GPR_U32(ctx, 31, 0x2E0DD8u);
    ctx->pc = 0x2E0DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0DD0u;
    // 0x2e0dd4: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x2E0DD0u, 0x2E0DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0DD8u;
label_2e0dd8:
    // 0x2e0dd8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e0dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e0ddc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e0ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e0de0: 0x8c6354d4  lw          $v1, 0x54D4($v1)
    ctx->pc = 0x2e0de0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C54D4u));
    // 0x2e0de4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e0de8: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2E0DE8u;
    {
        const bool branch_taken_0x2e0de8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E0DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0DE8u;
        // 0x2e0dec: 0xac4354d4  sw          $v1, 0x54D4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 21716), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0de8) {
            ctx->pc = 0x2E0E38u;
            goto label_2e0e38;
        }
    }
    ctx->pc = 0x2E0DF0u;
label_2e0df0:
    // 0x2e0df0: 0xc068460  jal         func_1A1180
    ctx->pc = 0x2E0DF0u;
    SET_GPR_U32(ctx, 31, 0x2E0DF8u);
    ctx->pc = 0x2E0DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0DF0u;
    // 0x2e0df4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1180u, 0x2E0DF0u, 0x2E0DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0DF8u;
label_2e0df8:
    // 0x2e0df8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e0df8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e0dfc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e0dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e0e00: 0x8c6354d4  lw          $v1, 0x54D4($v1)
    ctx->pc = 0x2e0e00u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C54D4u));
    // 0x2e0e04: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e0e08: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2E0E08u;
    {
        const bool branch_taken_0x2e0e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0E08u;
        // 0x2e0e0c: 0xac4354d4  sw          $v1, 0x54D4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 21716), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0e08) {
            ctx->pc = 0x2E0E38u;
            goto label_2e0e38;
        }
    }
    ctx->pc = 0x2E0E10u;
label_2e0e10:
    // 0x2e0e10: 0xc068460  jal         func_1A1180
    ctx->pc = 0x2E0E10u;
    SET_GPR_U32(ctx, 31, 0x2E0E18u);
    ctx->pc = 0x2E0E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0E10u;
    // 0x2e0e14: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1180u, 0x2E0E10u, 0x2E0E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0E18u;
label_2e0e18:
    // 0x2e0e18: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e0e18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e0e1c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e0e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e0e20: 0x8c6354d4  lw          $v1, 0x54D4($v1)
    ctx->pc = 0x2e0e20u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C54D4u));
    // 0x2e0e24: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e0e28: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2E0E28u;
    {
        const bool branch_taken_0x2e0e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0E28u;
        // 0x2e0e2c: 0xac4354d4  sw          $v1, 0x54D4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 21716), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0e28) {
            ctx->pc = 0x2E0E38u;
            goto label_2e0e38;
        }
    }
    ctx->pc = 0x2E0E30u;
label_2e0e30:
    // 0x2e0e30: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2E0E30u;
    {
        const bool branch_taken_0x2e0e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0E30u;
        // 0x2e0e34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0e30) {
            ctx->pc = 0x2E0ED8u;
            goto label_2e0ed8;
        }
    }
    ctx->pc = 0x2E0E38u;
label_2e0e38:
    // 0x2e0e38: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E0E38u;
    {
        const bool branch_taken_0x2e0e38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0e38) {
            ctx->pc = 0x2E0E48u;
            goto label_2e0e48;
        }
    }
    ctx->pc = 0x2E0E40u;
    // 0x2e0e40: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2E0E40u;
    {
        const bool branch_taken_0x2e0e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0E40u;
        // 0x2e0e44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0e40) {
            ctx->pc = 0x2E0E58u;
            goto label_2e0e58;
        }
    }
    ctx->pc = 0x2E0E48u;
label_2e0e48:
    // 0x2e0e48: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e0e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e0e4c: 0x8c4254d4  lw          $v0, 0x54D4($v0)
    ctx->pc = 0x2e0e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C54D4u));
    // 0x2e0e50: 0x28420007  slti        $v0, $v0, 0x7
    ctx->pc = 0x2e0e50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x2e0e54: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2e0e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2e0e58:
    // 0x2e0e58: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2E0E58u;
    {
        const bool branch_taken_0x2e0e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0E58u;
        // 0x2e0e5c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0e58) {
            ctx->pc = 0x2E0EDCu;
            goto label_2e0edc;
        }
    }
    ctx->pc = 0x2E0E60u;
label_2e0e60:
    // 0x2e0e60: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2E0E60u;
    SET_GPR_U32(ctx, 31, 0x2E0E68u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2E0E60u, 0x2E0E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0E68u;
label_2e0e68:
    // 0x2e0e68: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2E0E68u;
    {
        const bool branch_taken_0x2e0e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0e68) {
            ctx->pc = 0x2E0E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0E68u;
            // 0x2e0e6c: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0E94u;
            goto label_2e0e94;
        }
    }
    ctx->pc = 0x2E0E70u;
    // 0x2e0e70: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e0e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e0e74: 0x8c4254d8  lw          $v0, 0x54D8($v0)
    ctx->pc = 0x2e0e74u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C54D8u));
    // 0x2e0e78: 0x1040ff8e  beqz        $v0, . + 4 + (-0x72 << 2)
    ctx->pc = 0x2E0E78u;
    {
        const bool branch_taken_0x2e0e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0e78) {
            ctx->pc = 0x2E0CB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e0cb4;
        }
    }
    ctx->pc = 0x2E0E80u;
    // 0x2e0e80: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2e0e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2e0e84: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e0e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e0e88: 0xac4354d8  sw          $v1, 0x54D8($v0)
    ctx->pc = 0x2e0e88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C54D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C54D8u, _value); } while (0);
    // 0x2e0e8c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2E0E8Cu;
    {
        const bool branch_taken_0x2e0e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0E8Cu;
        // 0x2e0e90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0e8c) {
            ctx->pc = 0x2E0ED8u;
            goto label_2e0ed8;
        }
    }
    ctx->pc = 0x2E0E94u;
label_2e0e94:
    // 0x2e0e94: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e0e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e0e98: 0xac4354d8  sw          $v1, 0x54D8($v0)
    ctx->pc = 0x2e0e98u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C54D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C54D8u, _value); } while (0);
    // 0x2e0e9c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2E0E9Cu;
    {
        const bool branch_taken_0x2e0e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0E9Cu;
        // 0x2e0ea0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0e9c) {
            ctx->pc = 0x2E0ED8u;
            goto label_2e0ed8;
        }
    }
    ctx->pc = 0x2E0EA4u;
label_2e0ea4:
    // 0x2e0ea4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e0ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e0ea8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e0ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e0eac: 0x8c6354d4  lw          $v1, 0x54D4($v1)
    ctx->pc = 0x2e0eacu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C54D4u));
    // 0x2e0eb0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2e0eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2e0eb4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e0eb8: 0xc053d30  jal         func_14F4C0
    ctx->pc = 0x2E0EB8u;
    SET_GPR_U32(ctx, 31, 0x2E0EC0u);
    ctx->pc = 0x2E0EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0EB8u;
    // 0x2e0ebc: 0xac4354d4  sw          $v1, 0x54D4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 21716), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4C0u, 0x2E0EB8u, 0x2E0EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0EC0u;
label_2e0ec0:
    // 0x2e0ec0: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x2E0EC0u;
    {
        const bool branch_taken_0x2e0ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0ec0) {
            ctx->pc = 0x2E0E38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e0e38;
        }
    }
    ctx->pc = 0x2E0EC8u;
    // 0x2e0ec8: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2E0EC8u;
    SET_GPR_U32(ctx, 31, 0x2E0ED0u);
    ctx->pc = 0x2E0ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0EC8u;
    // 0x2e0ecc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2E0EC8u, 0x2E0ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0ED0u;
label_2e0ed0:
    // 0x2e0ed0: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x2E0ED0u;
    {
        const bool branch_taken_0x2e0ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0ed0) {
            ctx->pc = 0x2E0E38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e0e38;
        }
    }
    ctx->pc = 0x2E0ED8u;
label_2e0ed8:
    // 0x2e0ed8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e0ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e0edc:
    // 0x2e0edc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e0edcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e0ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x2E0EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E0EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0EE0u;
        // 0x2e0ee4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E0EE8u;
    // 0x2e0ee8: 0x0  nop
    ctx->pc = 0x2e0ee8u;
    // NOP
    // 0x2e0eec: 0x0  nop
    ctx->pc = 0x2e0eecu;
    // NOP
    ctx->pc = 0x2e0ef0u;
}
