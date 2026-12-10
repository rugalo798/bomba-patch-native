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

// Function: sub_00235C90
// Address: 0x235c90 - 0x235eb0
void sub_00235C90_0x235c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235C90_0x235c90");
#endif

    switch (ctx->pc) {
        case 0x235cb4u: goto label_235cb4;
        case 0x235cbcu: goto label_235cbc;
        case 0x235ce8u: goto label_235ce8;
        case 0x235cf0u: goto label_235cf0;
        case 0x235d04u: goto label_235d04;
        case 0x235d08u: goto label_235d08;
        case 0x235d14u: goto label_235d14;
        case 0x235d1cu: goto label_235d1c;
        case 0x235d2cu: goto label_235d2c;
        case 0x235d40u: goto label_235d40;
        case 0x235d74u: goto label_235d74;
        case 0x235d7cu: goto label_235d7c;
        case 0x235d84u: goto label_235d84;
        case 0x235d90u: goto label_235d90;
        case 0x235d98u: goto label_235d98;
        case 0x235da0u: goto label_235da0;
        case 0x235da8u: goto label_235da8;
        case 0x235db4u: goto label_235db4;
        case 0x235dbcu: goto label_235dbc;
        case 0x235dc4u: goto label_235dc4;
        case 0x235dccu: goto label_235dcc;
        case 0x235dd8u: goto label_235dd8;
        case 0x235de0u: goto label_235de0;
        case 0x235de8u: goto label_235de8;
        case 0x235df8u: goto label_235df8;
        case 0x235e04u: goto label_235e04;
        case 0x235e0cu: goto label_235e0c;
        case 0x235e14u: goto label_235e14;
        case 0x235e1cu: goto label_235e1c;
        case 0x235e24u: goto label_235e24;
        case 0x235e2cu: goto label_235e2c;
        case 0x235e54u: goto label_235e54;
        case 0x235e64u: goto label_235e64;
        case 0x235e8cu: goto label_235e8c;
        case 0x235e9cu: goto label_235e9c;
        case 0x235ea4u: goto label_235ea4;
        default: break;
    }

    ctx->pc = 0x235c90u;

    // 0x235c90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x235c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x235c94: 0x8f839d94  lw          $v1, -0x626C($gp)
    ctx->pc = 0x235c94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942100)));
    // 0x235c98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x235c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235c9c: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x235C9Cu;
    {
        const bool branch_taken_0x235c9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x235CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235C9Cu;
        // 0x235ca0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235c9c) {
            ctx->pc = 0x235D14u;
            goto label_235d14;
        }
    }
    ctx->pc = 0x235CA4u;
    // 0x235ca4: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x235CA4u;
    {
        const bool branch_taken_0x235ca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x235ca4) {
            ctx->pc = 0x235CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235CA4u;
            // 0x235ca8: 0x3c029a08  lui         $v0, 0x9A08 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39432 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235CB4u;
            goto label_235cb4;
        }
    }
    ctx->pc = 0x235CACu;
    // 0x235cac: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x235CACu;
    {
        const bool branch_taken_0x235cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235CACu;
        // 0x235cb0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235cac) {
            ctx->pc = 0x235DFCu;
            goto label_235dfc;
        }
    }
    ctx->pc = 0x235CB4u;
label_235cb4:
    // 0x235cb4: 0xc098ef8  jal         func_263BE0
    ctx->pc = 0x235CB4u;
    SET_GPR_U32(ctx, 31, 0x235CBCu);
    ctx->pc = 0x235CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235CB4u;
    // 0x235cb8: 0x34440400  ori         $a0, $v0, 0x400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263BE0u, 0x235CB4u, 0x235CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235CBCu;
label_235cbc:
    // 0x235cbc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x235cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x235cc0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x235cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x235cc4: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x235cc4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x235cc8: 0x1083004e  beq         $a0, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x235CC8u;
    {
        const bool branch_taken_0x235cc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x235cc8) {
            ctx->pc = 0x235E04u;
            goto label_235e04;
        }
    }
    ctx->pc = 0x235CD0u;
    // 0x235cd0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x235cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x235cd4: 0x1082004b  beq         $a0, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x235CD4u;
    {
        const bool branch_taken_0x235cd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x235cd4) {
            ctx->pc = 0x235E04u;
            goto label_235e04;
        }
    }
    ctx->pc = 0x235CDCu;
    // 0x235cdc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x235cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x235ce0: 0x10820048  beq         $a0, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x235CE0u;
    {
        const bool branch_taken_0x235ce0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x235ce0) {
            ctx->pc = 0x235E04u;
            goto label_235e04;
        }
    }
    ctx->pc = 0x235CE8u;
label_235ce8:
    // 0x235ce8: 0xc0a18cc  jal         func_286330
    ctx->pc = 0x235CE8u;
    SET_GPR_U32(ctx, 31, 0x235CF0u);
    ctx->pc = 0x235CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235CE8u;
    // 0x235cec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286330u, 0x235CE8u, 0x235CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235CF0u;
label_235cf0:
    // 0x235cf0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x235cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x235cf4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x235cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x235cf8: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x235cf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x235cfc: 0x14430045  bne         $v0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x235CFCu;
    {
        const bool branch_taken_0x235cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x235cfc) {
            ctx->pc = 0x235E14u;
            goto label_235e14;
        }
    }
    ctx->pc = 0x235D04u;
label_235d04:
    // 0x235d04: 0x8f829d94  lw          $v0, -0x626C($gp)
    ctx->pc = 0x235d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942100)));
label_235d08:
    // 0x235d08: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x235d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x235d0c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x235D0Cu;
    {
        const bool branch_taken_0x235d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235D0Cu;
        // 0x235d10: 0xaf829d94  sw          $v0, -0x626C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942100), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235d0c) {
            ctx->pc = 0x235DF8u;
            goto label_235df8;
        }
    }
    ctx->pc = 0x235D14u;
label_235d14:
    // 0x235d14: 0xc08db9c  jal         func_236E70
    ctx->pc = 0x235D14u;
    SET_GPR_U32(ctx, 31, 0x235D1Cu);
    ctx->pc = 0x236E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236E70u, 0x235D14u, 0x235D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235D1Cu;
label_235d1c:
    // 0x235d1c: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x235D1Cu;
    {
        const bool branch_taken_0x235d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x235d1c) {
            ctx->pc = 0x235DF8u;
            goto label_235df8;
        }
    }
    ctx->pc = 0x235D24u;
    // 0x235d24: 0xc227960  jal         func_89E580
    ctx->pc = 0x235D24u;
    SET_GPR_U32(ctx, 31, 0x235D2Cu);
    ctx->pc = 0x89E580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89E580u, 0x235D24u, 0x235D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235D2Cu;
label_235d2c:
    // 0x235d2c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x235d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x235d30: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x235d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x235d34: 0xa440bd00  sh          $zero, -0x4300($v0)
    ctx->pc = 0x235d34u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x51BD00u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x51BD00u, _value); } while (0);
    // 0x235d38: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x235D38u;
    SET_GPR_U32(ctx, 31, 0x235D40u);
    ctx->pc = 0x235D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235D38u;
    // 0x235d3c: 0xaf809d94  sw          $zero, -0x626C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x235D38u, 0x235D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235D40u;
label_235d40:
    // 0x235d40: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x235d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x235d44: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x235d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x235d48: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x235d48u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x235d4c: 0x5083001b  beql        $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x235D4Cu;
    {
        const bool branch_taken_0x235d4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x235d4c) {
            ctx->pc = 0x235D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235D4Cu;
            // 0x235d50: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235DBCu;
            goto label_235dbc;
        }
    }
    ctx->pc = 0x235D54u;
    // 0x235d54: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x235d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x235d58: 0x5082000f  beql        $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x235D58u;
    {
        const bool branch_taken_0x235d58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x235d58) {
            ctx->pc = 0x235D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235D58u;
            // 0x235d5c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235D98u;
            goto label_235d98;
        }
    }
    ctx->pc = 0x235D60u;
    // 0x235d60: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x235d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x235d64: 0x50850003  beql        $a0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x235D64u;
    {
        const bool branch_taken_0x235d64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x235d64) {
            ctx->pc = 0x235D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235D64u;
            // 0x235d68: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235D74u;
            goto label_235d74;
        }
    }
    ctx->pc = 0x235D6Cu;
    // 0x235d6c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x235D6Cu;
    {
        const bool branch_taken_0x235d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235D6Cu;
        // 0x235d70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235d6c) {
            ctx->pc = 0x235DE0u;
            goto label_235de0;
        }
    }
    ctx->pc = 0x235D74u;
label_235d74:
    // 0x235d74: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x235D74u;
    SET_GPR_U32(ctx, 31, 0x235D7Cu);
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x235D74u, 0x235D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235D7Cu;
label_235d7c:
    // 0x235d7c: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x235D7Cu;
    SET_GPR_U32(ctx, 31, 0x235D84u);
    ctx->pc = 0x235D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235D7Cu;
    // 0x235d80: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x235D7Cu, 0x235D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235D84u;
label_235d84:
    // 0x235d84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x235d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235d88: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x235D88u;
    SET_GPR_U32(ctx, 31, 0x235D90u);
    ctx->pc = 0x235D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235D88u;
    // 0x235d8c: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x235D88u, 0x235D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235D90u;
label_235d90:
    // 0x235d90: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x235D90u;
    {
        const bool branch_taken_0x235d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235d90) {
            ctx->pc = 0x235DE8u;
            goto label_235de8;
        }
    }
    ctx->pc = 0x235D98u;
label_235d98:
    // 0x235d98: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x235D98u;
    SET_GPR_U32(ctx, 31, 0x235DA0u);
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x235D98u, 0x235DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235DA0u;
label_235da0:
    // 0x235da0: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x235DA0u;
    SET_GPR_U32(ctx, 31, 0x235DA8u);
    ctx->pc = 0x235DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235DA0u;
    // 0x235da4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x235DA0u, 0x235DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235DA8u;
label_235da8:
    // 0x235da8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x235da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235dac: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x235DACu;
    SET_GPR_U32(ctx, 31, 0x235DB4u);
    ctx->pc = 0x235DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235DACu;
    // 0x235db0: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x235DACu, 0x235DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235DB4u;
label_235db4:
    // 0x235db4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x235DB4u;
    {
        const bool branch_taken_0x235db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235db4) {
            ctx->pc = 0x235DE8u;
            goto label_235de8;
        }
    }
    ctx->pc = 0x235DBCu;
label_235dbc:
    // 0x235dbc: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x235DBCu;
    SET_GPR_U32(ctx, 31, 0x235DC4u);
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x235DBCu, 0x235DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235DC4u;
label_235dc4:
    // 0x235dc4: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x235DC4u;
    SET_GPR_U32(ctx, 31, 0x235DCCu);
    ctx->pc = 0x235DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235DC4u;
    // 0x235dc8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x235DC4u, 0x235DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235DCCu;
label_235dcc:
    // 0x235dcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x235dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235dd0: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x235DD0u;
    SET_GPR_U32(ctx, 31, 0x235DD8u);
    ctx->pc = 0x235DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235DD0u;
    // 0x235dd4: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x235DD0u, 0x235DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235DD8u;
label_235dd8:
    // 0x235dd8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x235DD8u;
    {
        const bool branch_taken_0x235dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235dd8) {
            ctx->pc = 0x235DE8u;
            goto label_235de8;
        }
    }
    ctx->pc = 0x235DE0u;
label_235de0:
    // 0x235de0: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x235DE0u;
    SET_GPR_U32(ctx, 31, 0x235DE8u);
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x235DE0u, 0x235DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235DE8u;
label_235de8:
    // 0x235de8: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x235de8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x235dec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x235decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235df0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x235DF0u;
    {
        const bool branch_taken_0x235df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235DF0u;
        // 0x235df4: 0xa460bd00  sh          $zero, -0x4300($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294950144), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235df0) {
            ctx->pc = 0x235EA4u;
            goto label_235ea4;
        }
    }
    ctx->pc = 0x235DF8u;
label_235df8:
    // 0x235df8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x235df8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_235dfc:
    // 0x235dfc: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x235DFCu;
    {
        const bool branch_taken_0x235dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235DFCu;
        // 0x235e00: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235dfc) {
            ctx->pc = 0x235EA8u;
            goto label_235ea8;
        }
    }
    ctx->pc = 0x235E04u;
label_235e04:
    // 0x235e04: 0xc06e750  jal         func_1B9D40
    ctx->pc = 0x235E04u;
    SET_GPR_U32(ctx, 31, 0x235E0Cu);
    ctx->pc = 0x235E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235E04u;
    // 0x235e08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9D40u, 0x235E04u, 0x235E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E0Cu;
label_235e0c:
    // 0x235e0c: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x235E0Cu;
    {
        const bool branch_taken_0x235e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235e0c) {
            ctx->pc = 0x235CE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235ce8;
        }
    }
    ctx->pc = 0x235E14u;
label_235e14:
    // 0x235e14: 0xc0b03dc  jal         func_2C0F70
    ctx->pc = 0x235E14u;
    SET_GPR_U32(ctx, 31, 0x235E1Cu);
    ctx->pc = 0x2C0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0F70u, 0x235E14u, 0x235E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E1Cu;
label_235e1c:
    // 0x235e1c: 0xc08dd64  jal         func_237590
    ctx->pc = 0x235E1Cu;
    SET_GPR_U32(ctx, 31, 0x235E24u);
    ctx->pc = 0x237590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237590u, 0x235E1Cu, 0x235E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E24u;
label_235e24:
    // 0x235e24: 0xc0d1dec  jal         func_3477B0
    ctx->pc = 0x235E24u;
    SET_GPR_U32(ctx, 31, 0x235E2Cu);
    ctx->pc = 0x235E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235E24u;
    // 0x235e28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3477B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3477B0u, 0x235E24u, 0x235E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E2Cu;
label_235e2c:
    // 0x235e2c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x235e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x235e30: 0x2403010f  addiu       $v1, $zero, 0x10F
    ctx->pc = 0x235e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x235e34: 0x944415b0  lhu         $a0, 0x15B0($v0)
    ctx->pc = 0x235e34u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x235e38: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x235E38u;
    {
        const bool branch_taken_0x235e38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x235e38) {
            ctx->pc = 0x235E64u;
            goto label_235e64;
        }
    }
    ctx->pc = 0x235E40u;
    // 0x235e40: 0x2402010e  addiu       $v0, $zero, 0x10E
    ctx->pc = 0x235e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
    // 0x235e44: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x235E44u;
    {
        const bool branch_taken_0x235e44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x235e44) {
            ctx->pc = 0x235E64u;
            goto label_235e64;
        }
    }
    ctx->pc = 0x235E4Cu;
    // 0x235e4c: 0xc085e28  jal         func_2178A0
    ctx->pc = 0x235E4Cu;
    SET_GPR_U32(ctx, 31, 0x235E54u);
    ctx->pc = 0x2178A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2178A0u, 0x235E4Cu, 0x235E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E54u;
label_235e54:
    // 0x235e54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x235e54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235e58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x235e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235e5c: 0xc0d1090  jal         func_344240
    ctx->pc = 0x235E5Cu;
    SET_GPR_U32(ctx, 31, 0x235E64u);
    ctx->pc = 0x235E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235E5Cu;
    // 0x235e60: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344240u, 0x235E5Cu, 0x235E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E64u;
label_235e64:
    // 0x235e64: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x235e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x235e68: 0x2403010f  addiu       $v1, $zero, 0x10F
    ctx->pc = 0x235e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x235e6c: 0x944415b2  lhu         $a0, 0x15B2($v0)
    ctx->pc = 0x235e6cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x235e70: 0x1083ffa4  beq         $a0, $v1, . + 4 + (-0x5C << 2)
    ctx->pc = 0x235E70u;
    {
        const bool branch_taken_0x235e70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x235e70) {
            ctx->pc = 0x235D04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235d04;
        }
    }
    ctx->pc = 0x235E78u;
    // 0x235e78: 0x2402010e  addiu       $v0, $zero, 0x10E
    ctx->pc = 0x235e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
    // 0x235e7c: 0x1082ffa1  beq         $a0, $v0, . + 4 + (-0x5F << 2)
    ctx->pc = 0x235E7Cu;
    {
        const bool branch_taken_0x235e7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x235e7c) {
            ctx->pc = 0x235D04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235d04;
        }
    }
    ctx->pc = 0x235E84u;
    // 0x235e84: 0xc085e28  jal         func_2178A0
    ctx->pc = 0x235E84u;
    SET_GPR_U32(ctx, 31, 0x235E8Cu);
    ctx->pc = 0x2178A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2178A0u, 0x235E84u, 0x235E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E8Cu;
label_235e8c:
    // 0x235e8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x235e8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235e90: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x235e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235e94: 0xc0d1090  jal         func_344240
    ctx->pc = 0x235E94u;
    SET_GPR_U32(ctx, 31, 0x235E9Cu);
    ctx->pc = 0x235E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235E94u;
    // 0x235e98: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344240u, 0x235E94u, 0x235E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E9Cu;
label_235e9c:
    // 0x235e9c: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x235E9Cu;
    {
        const bool branch_taken_0x235e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235E9Cu;
        // 0x235ea0: 0x8f829d94  lw          $v0, -0x626C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235e9c) {
            ctx->pc = 0x235D08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235d08;
        }
    }
    ctx->pc = 0x235EA4u;
label_235ea4:
    // 0x235ea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x235ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_235ea8:
    // 0x235ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x235EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x235EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235EA8u;
        // 0x235eac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235EB0u;
}
