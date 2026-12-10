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

// Function: sub_00208D10
// Address: 0x208d10 - 0x209020
void sub_00208D10_0x208d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208D10_0x208d10");
#endif

    switch (ctx->pc) {
        case 0x208d40u: goto label_208d40;
        case 0x208d50u: goto label_208d50;
        case 0x208d88u: goto label_208d88;
        case 0x208d90u: goto label_208d90;
        case 0x208dd0u: goto label_208dd0;
        case 0x208de8u: goto label_208de8;
        case 0x208df4u: goto label_208df4;
        case 0x208dfcu: goto label_208dfc;
        case 0x208e14u: goto label_208e14;
        case 0x208e20u: goto label_208e20;
        case 0x208e30u: goto label_208e30;
        case 0x208e38u: goto label_208e38;
        case 0x208e50u: goto label_208e50;
        case 0x208e58u: goto label_208e58;
        case 0x208e64u: goto label_208e64;
        case 0x208e6cu: goto label_208e6c;
        case 0x208e84u: goto label_208e84;
        case 0x208e98u: goto label_208e98;
        case 0x208ea4u: goto label_208ea4;
        case 0x208eb0u: goto label_208eb0;
        case 0x208eb8u: goto label_208eb8;
        case 0x208ec0u: goto label_208ec0;
        case 0x208ec8u: goto label_208ec8;
        case 0x208ed0u: goto label_208ed0;
        case 0x208ed8u: goto label_208ed8;
        case 0x208ee0u: goto label_208ee0;
        case 0x208ef0u: goto label_208ef0;
        case 0x208ef8u: goto label_208ef8;
        case 0x208f38u: goto label_208f38;
        case 0x208f40u: goto label_208f40;
        case 0x208f4cu: goto label_208f4c;
        case 0x208f54u: goto label_208f54;
        case 0x208f6cu: goto label_208f6c;
        case 0x208f74u: goto label_208f74;
        case 0x208f7cu: goto label_208f7c;
        case 0x208f90u: goto label_208f90;
        case 0x208f9cu: goto label_208f9c;
        case 0x208fa4u: goto label_208fa4;
        case 0x208fc0u: goto label_208fc0;
        case 0x208fc8u: goto label_208fc8;
        case 0x208fd0u: goto label_208fd0;
        case 0x208fd8u: goto label_208fd8;
        case 0x208fe0u: goto label_208fe0;
        case 0x208fe8u: goto label_208fe8;
        case 0x208ff0u: goto label_208ff0;
        case 0x208ff8u: goto label_208ff8;
        case 0x209000u: goto label_209000;
        case 0x209008u: goto label_209008;
        default: break;
    }

    ctx->pc = 0x208d10u;

    // 0x208d10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x208d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x208d14: 0x93839d0c  lbu         $v1, -0x62F4($gp)
    ctx->pc = 0x208d14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941964)));
    // 0x208d18: 0x2c610009  sltiu       $at, $v1, 0x9
    ctx->pc = 0x208d18u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x208d1c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x208D1Cu;
    {
        const bool branch_taken_0x208d1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x208D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208D1Cu;
        // 0x208d20: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208d1c) {
            ctx->pc = 0x208D40u;
            goto label_208d40;
        }
    }
    ctx->pc = 0x208D24u;
    // 0x208d24: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x208d24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x208d28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x208d28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x208d2c: 0x24846210  addiu       $a0, $a0, 0x6210
    ctx->pc = 0x208d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25104));
    // 0x208d30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x208d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208d34: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x208d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x208d38: 0x600008  jr          $v1
    ctx->pc = 0x208D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x208D44u: goto label_208d44;
            case 0x208D70u: goto label_208d70;
            case 0x208E30u: goto label_208e30;
            case 0x208E50u: goto label_208e50;
            case 0x208E64u: goto label_208e64;
            case 0x208E84u: goto label_208e84;
            case 0x208EA4u: goto label_208ea4;
            case 0x208EB0u: goto label_208eb0;
            case 0x208EF0u: goto label_208ef0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208D38u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x208D40u;
label_208d40:
    // 0x208d40: 0xa3809d0c  sb          $zero, -0x62F4($gp)
    ctx->pc = 0x208d40u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941964), (uint8_t)GPR_U32(ctx, 0));
label_208d44:
    // 0x208d44: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x208d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x208d48: 0xc089958  jal         func_226560
    ctx->pc = 0x208D48u;
    SET_GPR_U32(ctx, 31, 0x208D50u);
    ctx->pc = 0x208D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208D48u;
    // 0x208d4c: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226560u, 0x208D48u, 0x208D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208D50u;
label_208d50:
    // 0x208d50: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x208D50u;
    {
        const bool branch_taken_0x208d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x208d50) {
            ctx->pc = 0x208D64u;
            goto label_208d64;
        }
    }
    ctx->pc = 0x208D58u;
    // 0x208d58: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x208d58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x208d5c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x208d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x208d60: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x208d60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_208d64:
    // 0x208d64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x208d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208d68: 0xa3809d04  sb          $zero, -0x62FC($gp)
    ctx->pc = 0x208d68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941956), (uint8_t)GPR_U32(ctx, 0));
    // 0x208d6c: 0xa3829d0c  sb          $v0, -0x62F4($gp)
    ctx->pc = 0x208d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941964), (uint8_t)GPR_U32(ctx, 2));
label_208d70:
    // 0x208d70: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x208d70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x208d74: 0x8c45d1b8  lw          $a1, -0x2E48($v0)
    ctx->pc = 0x208d74u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x56D1B8u));
    // 0x208d78: 0x10a00093  beqz        $a1, . + 4 + (0x93 << 2)
    ctx->pc = 0x208D78u;
    {
        const bool branch_taken_0x208d78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x208d78) {
            ctx->pc = 0x208FC8u;
            goto label_208fc8;
        }
    }
    ctx->pc = 0x208D80u;
    // 0x208d80: 0xc07cc34  jal         func_1F30D0
    ctx->pc = 0x208D80u;
    SET_GPR_U32(ctx, 31, 0x208D88u);
    ctx->pc = 0x208D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208D80u;
    // 0x208d84: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30D0u, 0x208D80u, 0x208D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208D88u;
label_208d88:
    // 0x208d88: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x208d88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x208d8c: 0xac40d1b8  sw          $zero, -0x2E48($v0)
    ctx->pc = 0x208d8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56D1B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56D1B8u, _value); } while (0);
label_208d90:
    // 0x208d90: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x208d90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x208d94: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x208d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x208d98: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x208d98u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x208d9c: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x208D9Cu;
    {
        const bool branch_taken_0x208d9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x208d9c) {
            ctx->pc = 0x208DFCu;
            goto label_208dfc;
        }
    }
    ctx->pc = 0x208DA4u;
    // 0x208da4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x208da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x208da8: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x208DA8u;
    {
        const bool branch_taken_0x208da8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x208da8) {
            ctx->pc = 0x208DFCu;
            goto label_208dfc;
        }
    }
    ctx->pc = 0x208DB0u;
    // 0x208db0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x208db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208db4: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x208DB4u;
    {
        const bool branch_taken_0x208db4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x208db4) {
            ctx->pc = 0x208DFCu;
            goto label_208dfc;
        }
    }
    ctx->pc = 0x208DBCu;
    // 0x208dbc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x208dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x208dc0: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208DC0u;
    {
        const bool branch_taken_0x208dc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x208dc0) {
            ctx->pc = 0x208DD0u;
            goto label_208dd0;
        }
    }
    ctx->pc = 0x208DC8u;
    // 0x208dc8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x208DC8u;
    {
        const bool branch_taken_0x208dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208dc8) {
            ctx->pc = 0x208DFCu;
            goto label_208dfc;
        }
    }
    ctx->pc = 0x208DD0u;
label_208dd0:
    // 0x208dd0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x208dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x208dd4: 0x8c45d1bc  lw          $a1, -0x2E44($v0)
    ctx->pc = 0x208dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x56D1BCu));
    // 0x208dd8: 0x10a0007f  beqz        $a1, . + 4 + (0x7F << 2)
    ctx->pc = 0x208DD8u;
    {
        const bool branch_taken_0x208dd8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x208dd8) {
            ctx->pc = 0x208FD8u;
            goto label_208fd8;
        }
    }
    ctx->pc = 0x208DE0u;
    // 0x208de0: 0xc07cc34  jal         func_1F30D0
    ctx->pc = 0x208DE0u;
    SET_GPR_U32(ctx, 31, 0x208DE8u);
    ctx->pc = 0x208DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208DE0u;
    // 0x208de4: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30D0u, 0x208DE0u, 0x208DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208DE8u;
label_208de8:
    // 0x208de8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x208de8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x208dec: 0xac60d1bc  sw          $zero, -0x2E44($v1)
    ctx->pc = 0x208decu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56D1BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56D1BCu, _value); } while (0);
    // 0x208df0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x208df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_208df4:
    // 0x208df4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x208DF4u;
    {
        const bool branch_taken_0x208df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208DF4u;
        // 0x208df8: 0xaf839d08  sw          $v1, -0x62F8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941960), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208df4) {
            ctx->pc = 0x208E24u;
            goto label_208e24;
        }
    }
    ctx->pc = 0x208DFCu;
label_208dfc:
    // 0x208dfc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x208dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x208e00: 0x8c45d1bc  lw          $a1, -0x2E44($v0)
    ctx->pc = 0x208e00u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x56D1BCu));
    // 0x208e04: 0x10a00078  beqz        $a1, . + 4 + (0x78 << 2)
    ctx->pc = 0x208E04u;
    {
        const bool branch_taken_0x208e04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x208e04) {
            ctx->pc = 0x208FE8u;
            goto label_208fe8;
        }
    }
    ctx->pc = 0x208E0Cu;
    // 0x208e0c: 0xc07cc34  jal         func_1F30D0
    ctx->pc = 0x208E0Cu;
    SET_GPR_U32(ctx, 31, 0x208E14u);
    ctx->pc = 0x208E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208E0Cu;
    // 0x208e10: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30D0u, 0x208E0Cu, 0x208E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208E14u;
label_208e14:
    // 0x208e14: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x208e14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x208e18: 0xac60d1bc  sw          $zero, -0x2E44($v1)
    ctx->pc = 0x208e18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56D1BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56D1BCu, _value); } while (0);
    // 0x208e1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x208e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_208e20:
    // 0x208e20: 0xaf839d08  sw          $v1, -0x62F8($gp)
    ctx->pc = 0x208e20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941960), GPR_U32(ctx, 3));
label_208e24:
    // 0x208e24: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x208e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x208e28: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x208E28u;
    {
        const bool branch_taken_0x208e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208E28u;
        // 0x208e2c: 0xa3839d0c  sb          $v1, -0x62F4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941964), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208e28) {
            ctx->pc = 0x208FC0u;
            goto label_208fc0;
        }
    }
    ctx->pc = 0x208E30u;
label_208e30:
    // 0x208e30: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x208E30u;
    SET_GPR_U32(ctx, 31, 0x208E38u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x208E30u, 0x208E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208E38u;
label_208e38:
    // 0x208e38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x208e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208e3c: 0x14430072  bne         $v0, $v1, . + 4 + (0x72 << 2)
    ctx->pc = 0x208E3Cu;
    {
        const bool branch_taken_0x208e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x208e3c) {
            ctx->pc = 0x209008u;
            goto label_209008;
        }
    }
    ctx->pc = 0x208E44u;
    // 0x208e44: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x208e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x208e48: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x208E48u;
    {
        const bool branch_taken_0x208e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208E48u;
        // 0x208e4c: 0xa3839d0c  sb          $v1, -0x62F4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941964), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208e48) {
            ctx->pc = 0x208FC0u;
            goto label_208fc0;
        }
    }
    ctx->pc = 0x208E50u;
label_208e50:
    // 0x208e50: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x208E50u;
    SET_GPR_U32(ctx, 31, 0x208E58u);
    ctx->pc = 0x208E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208E50u;
    // 0x208e54: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x208E50u, 0x208E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208E58u;
label_208e58:
    // 0x208e58: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x208e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x208e5c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x208E5Cu;
    {
        const bool branch_taken_0x208e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208E5Cu;
        // 0x208e60: 0xa3839d0c  sb          $v1, -0x62F4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941964), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208e5c) {
            ctx->pc = 0x208FC0u;
            goto label_208fc0;
        }
    }
    ctx->pc = 0x208E64u;
label_208e64:
    // 0x208e64: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x208E64u;
    SET_GPR_U32(ctx, 31, 0x208E6Cu);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x208E64u, 0x208E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208E6Cu;
label_208e6c:
    // 0x208e6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x208e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208e70: 0x14430065  bne         $v0, $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x208E70u;
    {
        const bool branch_taken_0x208e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x208e70) {
            ctx->pc = 0x209008u;
            goto label_209008;
        }
    }
    ctx->pc = 0x208E78u;
    // 0x208e78: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x208e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x208e7c: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x208E7Cu;
    {
        const bool branch_taken_0x208e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208E7Cu;
        // 0x208e80: 0xa3839d0c  sb          $v1, -0x62F4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941964), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208e7c) {
            ctx->pc = 0x208FC0u;
            goto label_208fc0;
        }
    }
    ctx->pc = 0x208E84u;
label_208e84:
    // 0x208e84: 0x93829d04  lbu         $v0, -0x62FC($gp)
    ctx->pc = 0x208e84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941956)));
    // 0x208e88: 0x1840005b  blez        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x208E88u;
    {
        const bool branch_taken_0x208e88 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x208e88) {
            ctx->pc = 0x208FF8u;
            goto label_208ff8;
        }
    }
    ctx->pc = 0x208E90u;
    // 0x208e90: 0xc06e750  jal         func_1B9D40
    ctx->pc = 0x208E90u;
    SET_GPR_U32(ctx, 31, 0x208E98u);
    ctx->pc = 0x208E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208E90u;
    // 0x208e94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9D40u, 0x208E90u, 0x208E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208E98u;
label_208e98:
    // 0x208e98: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x208e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x208e9c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x208E9Cu;
    {
        const bool branch_taken_0x208e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208E9Cu;
        // 0x208ea0: 0xa3839d0c  sb          $v1, -0x62F4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941964), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208e9c) {
            ctx->pc = 0x208FC0u;
            goto label_208fc0;
        }
    }
    ctx->pc = 0x208EA4u;
label_208ea4:
    // 0x208ea4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x208ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x208ea8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x208EA8u;
    {
        const bool branch_taken_0x208ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208EA8u;
        // 0x208eac: 0xa3839d0c  sb          $v1, -0x62F4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941964), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ea8) {
            ctx->pc = 0x208FC0u;
            goto label_208fc0;
        }
    }
    ctx->pc = 0x208EB0u;
label_208eb0:
    // 0x208eb0: 0xc242de8  jal         func_90B7A0
    ctx->pc = 0x208EB0u;
    SET_GPR_U32(ctx, 31, 0x208EB8u);
    ctx->pc = 0x90B7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x90B7A0u, 0x208EB0u, 0x208EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208EB8u;
label_208eb8:
    // 0x208eb8: 0xc2477a8  jal         func_91DEA0
    ctx->pc = 0x208EB8u;
    SET_GPR_U32(ctx, 31, 0x208EC0u);
    ctx->pc = 0x91DEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x91DEA0u, 0x208EB8u, 0x208EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208EC0u;
label_208ec0:
    // 0x208ec0: 0xc07cc0c  jal         func_1F3030
    ctx->pc = 0x208EC0u;
    SET_GPR_U32(ctx, 31, 0x208EC8u);
    ctx->pc = 0x208EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208EC0u;
    // 0x208ec4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3030u, 0x208EC0u, 0x208EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208EC8u;
label_208ec8:
    // 0x208ec8: 0xc07cc0c  jal         func_1F3030
    ctx->pc = 0x208EC8u;
    SET_GPR_U32(ctx, 31, 0x208ED0u);
    ctx->pc = 0x208ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208EC8u;
    // 0x208ecc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3030u, 0x208EC8u, 0x208ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208ED0u;
label_208ed0:
    // 0x208ed0: 0xc07cc0c  jal         func_1F3030
    ctx->pc = 0x208ED0u;
    SET_GPR_U32(ctx, 31, 0x208ED8u);
    ctx->pc = 0x208ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208ED0u;
    // 0x208ed4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3030u, 0x208ED0u, 0x208ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208ED8u;
label_208ed8:
    // 0x208ed8: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x208ED8u;
    SET_GPR_U32(ctx, 31, 0x208EE0u);
    ctx->pc = 0x208EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208ED8u;
    // 0x208edc: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x208ED8u, 0x208EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208EE0u;
label_208ee0:
    // 0x208ee0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x208ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x208ee4: 0xaf809d08  sw          $zero, -0x62F8($gp)
    ctx->pc = 0x208ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941960), GPR_U32(ctx, 0));
    // 0x208ee8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x208EE8u;
    {
        const bool branch_taken_0x208ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208EE8u;
        // 0x208eec: 0xa3839d0c  sb          $v1, -0x62F4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941964), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ee8) {
            ctx->pc = 0x208FC0u;
            goto label_208fc0;
        }
    }
    ctx->pc = 0x208EF0u;
label_208ef0:
    // 0x208ef0: 0xc250b80  jal         func_942E00
    ctx->pc = 0x208EF0u;
    SET_GPR_U32(ctx, 31, 0x208EF8u);
    ctx->pc = 0x942E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x942E00u, 0x208EF0u, 0x208EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208EF8u;
label_208ef8:
    // 0x208ef8: 0x93839d04  lbu         $v1, -0x62FC($gp)
    ctx->pc = 0x208ef8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941956)));
    // 0x208efc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x208efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x208f00: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x208F00u;
    {
        const bool branch_taken_0x208f00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x208f00) {
            ctx->pc = 0x208F74u;
            goto label_208f74;
        }
    }
    ctx->pc = 0x208F08u;
    // 0x208f08: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x208f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x208f0c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x208F0Cu;
    {
        const bool branch_taken_0x208f0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x208f0c) {
            ctx->pc = 0x208F54u;
            goto label_208f54;
        }
    }
    ctx->pc = 0x208F14u;
    // 0x208f14: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x208f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x208f18: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x208F18u;
    {
        const bool branch_taken_0x208f18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x208f18) {
            ctx->pc = 0x208F40u;
            goto label_208f40;
        }
    }
    ctx->pc = 0x208F20u;
    // 0x208f20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x208f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208f24: 0x10620001  beq         $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x208F24u;
    {
        const bool branch_taken_0x208f24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x208f24) {
            ctx->pc = 0x208F2Cu;
            goto label_208f2c;
        }
    }
    ctx->pc = 0x208F2Cu;
label_208f2c:
    // 0x208f2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x208f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208f30: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x208F30u;
    SET_GPR_U32(ctx, 31, 0x208F38u);
    ctx->pc = 0x208F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208F30u;
    // 0x208f34: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x208F30u, 0x208F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208F38u;
label_208f38:
    // 0x208f38: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x208F38u;
    {
        const bool branch_taken_0x208f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208f38) {
            ctx->pc = 0x208F9Cu;
            goto label_208f9c;
        }
    }
    ctx->pc = 0x208F40u;
label_208f40:
    // 0x208f40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x208f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208f44: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x208F44u;
    SET_GPR_U32(ctx, 31, 0x208F4Cu);
    ctx->pc = 0x208F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208F44u;
    // 0x208f48: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x208F44u, 0x208F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208F4Cu;
label_208f4c:
    // 0x208f4c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x208F4Cu;
    {
        const bool branch_taken_0x208f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208f4c) {
            ctx->pc = 0x208F9Cu;
            goto label_208f9c;
        }
    }
    ctx->pc = 0x208F54u;
label_208f54:
    // 0x208f54: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x208f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x208f58: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x208f58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x208f5c: 0xa0431609  sb          $v1, 0x1609($v0)
    ctx->pc = 0x208f5cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x571609u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571609u, _value); } while (0);
    // 0x208f60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x208f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208f64: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x208F64u;
    SET_GPR_U32(ctx, 31, 0x208F6Cu);
    ctx->pc = 0x208F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208F64u;
    // 0x208f68: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x208F64u, 0x208F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208F6Cu;
label_208f6c:
    // 0x208f6c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x208F6Cu;
    {
        const bool branch_taken_0x208f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208f6c) {
            ctx->pc = 0x208F9Cu;
            goto label_208f9c;
        }
    }
    ctx->pc = 0x208F74u;
label_208f74:
    // 0x208f74: 0xc087d74  jal         func_21F5D0
    ctx->pc = 0x208F74u;
    SET_GPR_U32(ctx, 31, 0x208F7Cu);
    ctx->pc = 0x21F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F5D0u, 0x208F74u, 0x208F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208F7Cu;
label_208f7c:
    // 0x208f7c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x208f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x208f80: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x208f80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x208f84: 0xa08215ca  sb          $v0, 0x15CA($a0)
    ctx->pc = 0x208f84u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5715CAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715CAu, _value); } while (0);
    // 0x208f88: 0xc080cdc  jal         func_203370
    ctx->pc = 0x208F88u;
    SET_GPR_U32(ctx, 31, 0x208F90u);
    ctx->pc = 0x208F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208F88u;
    // 0x208f8c: 0x906415ca  lbu         $a0, 0x15CA($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5578)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203370u, 0x208F88u, 0x208F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208F90u;
label_208f90:
    // 0x208f90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x208f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208f94: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x208F94u;
    SET_GPR_U32(ctx, 31, 0x208F9Cu);
    ctx->pc = 0x208F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208F94u;
    // 0x208f98: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x208F94u, 0x208F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208F9Cu;
label_208f9c:
    // 0x208f9c: 0xc089958  jal         func_226560
    ctx->pc = 0x208F9Cu;
    SET_GPR_U32(ctx, 31, 0x208FA4u);
    ctx->pc = 0x226560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226560u, 0x208F9Cu, 0x208FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208FA4u;
label_208fa4:
    // 0x208fa4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x208FA4u;
    {
        const bool branch_taken_0x208fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x208fa4) {
            ctx->pc = 0x208FB8u;
            goto label_208fb8;
        }
    }
    ctx->pc = 0x208FACu;
    // 0x208fac: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x208facu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x208fb0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x208fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x208fb4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x208fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_208fb8:
    // 0x208fb8: 0xa3809d04  sb          $zero, -0x62FC($gp)
    ctx->pc = 0x208fb8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941956), (uint8_t)GPR_U32(ctx, 0));
    // 0x208fbc: 0xa3809d0c  sb          $zero, -0x62F4($gp)
    ctx->pc = 0x208fbcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941964), (uint8_t)GPR_U32(ctx, 0));
label_208fc0:
    // 0x208fc0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x208FC0u;
    {
        const bool branch_taken_0x208fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FC0u;
        // 0x208fc4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fc0) {
            ctx->pc = 0x20900Cu;
            goto label_20900c;
        }
    }
    ctx->pc = 0x208FC8u;
label_208fc8:
    // 0x208fc8: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x208FC8u;
    SET_GPR_U32(ctx, 31, 0x208FD0u);
    ctx->pc = 0x208FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208FC8u;
    // 0x208fcc: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x208FC8u, 0x208FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208FD0u;
label_208fd0:
    // 0x208fd0: 0x1000ff6f  b           . + 4 + (-0x91 << 2)
    ctx->pc = 0x208FD0u;
    {
        const bool branch_taken_0x208fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208fd0) {
            ctx->pc = 0x208D90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208d90;
        }
    }
    ctx->pc = 0x208FD8u;
label_208fd8:
    // 0x208fd8: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x208FD8u;
    SET_GPR_U32(ctx, 31, 0x208FE0u);
    ctx->pc = 0x208FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208FD8u;
    // 0x208fdc: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x208FD8u, 0x208FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208FE0u;
label_208fe0:
    // 0x208fe0: 0x1000ff84  b           . + 4 + (-0x7C << 2)
    ctx->pc = 0x208FE0u;
    {
        const bool branch_taken_0x208fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FE0u;
        // 0x208fe4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fe0) {
            ctx->pc = 0x208DF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208df4;
        }
    }
    ctx->pc = 0x208FE8u;
label_208fe8:
    // 0x208fe8: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x208FE8u;
    SET_GPR_U32(ctx, 31, 0x208FF0u);
    ctx->pc = 0x208FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208FE8u;
    // 0x208fec: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x208FE8u, 0x208FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208FF0u;
label_208ff0:
    // 0x208ff0: 0x1000ff8b  b           . + 4 + (-0x75 << 2)
    ctx->pc = 0x208FF0u;
    {
        const bool branch_taken_0x208ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FF0u;
        // 0x208ff4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ff0) {
            ctx->pc = 0x208E20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208e20;
        }
    }
    ctx->pc = 0x208FF8u;
label_208ff8:
    // 0x208ff8: 0xc242e28  jal         func_90B8A0
    ctx->pc = 0x208FF8u;
    SET_GPR_U32(ctx, 31, 0x209000u);
    ctx->pc = 0x90B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x90B8A0u, 0x208FF8u, 0x209000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209000u;
label_209000:
    // 0x209000: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x209000u;
    {
        const bool branch_taken_0x209000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x209000) {
            ctx->pc = 0x208FC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208fc0;
        }
    }
    ctx->pc = 0x209008u;
label_209008:
    // 0x209008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x209008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_20900c:
    // 0x20900c: 0x3e00008  jr          $ra
    ctx->pc = 0x20900Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20900Cu;
        // 0x209010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20900Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209014u;
    // 0x209014: 0x0  nop
    ctx->pc = 0x209014u;
    // NOP
    // 0x209018: 0x0  nop
    ctx->pc = 0x209018u;
    // NOP
    // 0x20901c: 0x0  nop
    ctx->pc = 0x20901cu;
    // NOP
    ctx->pc = 0x209020u;
}
