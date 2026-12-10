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

// Function: sub_001DD970
// Address: 0x1dd970 - 0x1ddba0
void sub_001DD970_0x1dd970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD970_0x1dd970");
#endif

    switch (ctx->pc) {
        case 0x1dd990u: goto label_1dd990;
        case 0x1dd9e0u: goto label_1dd9e0;
        case 0x1dd9e8u: goto label_1dd9e8;
        case 0x1dd9f0u: goto label_1dd9f0;
        case 0x1dda10u: goto label_1dda10;
        case 0x1dda60u: goto label_1dda60;
        case 0x1dda68u: goto label_1dda68;
        case 0x1dda70u: goto label_1dda70;
        case 0x1dda90u: goto label_1dda90;
        case 0x1ddae0u: goto label_1ddae0;
        case 0x1ddae8u: goto label_1ddae8;
        case 0x1ddaf0u: goto label_1ddaf0;
        case 0x1ddb10u: goto label_1ddb10;
        case 0x1ddb60u: goto label_1ddb60;
        case 0x1ddb68u: goto label_1ddb68;
        case 0x1ddb70u: goto label_1ddb70;
        case 0x1ddb88u: goto label_1ddb88;
        case 0x1ddb90u: goto label_1ddb90;
        default: break;
    }

    ctx->pc = 0x1dd970u;

label_1dd970:
    // 0x1dd970: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1dd970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1dd974: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x1dd974u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd978: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dd978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dd97c: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x1dd97cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1dd980: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dd980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dd984: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1dd984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1dd988: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DD988u;
    {
        const bool branch_taken_0x1dd988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD988u;
        // 0x1dd98c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd988) {
            ctx->pc = 0x1DD9ACu;
            goto label_1dd9ac;
        }
    }
    ctx->pc = 0x1DD990u;
label_1dd990:
    // 0x1dd990: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1dd990u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1dd994: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1dd994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1dd998: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1dd998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1dd99c: 0x0  nop
    ctx->pc = 0x1dd99cu;
    // NOP
    // 0x1dd9a0: 0x0  nop
    ctx->pc = 0x1dd9a0u;
    // NOP
    // 0x1dd9a4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DD9A4u;
    {
        const bool branch_taken_0x1dd9a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd9a4) {
            ctx->pc = 0x1DD990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd990;
        }
    }
    ctx->pc = 0x1DD9ACu;
label_1dd9ac:
    // 0x1dd9ac: 0x1120000e  beqz        $t1, . + 4 + (0xE << 2)
    ctx->pc = 0x1DD9ACu;
    {
        const bool branch_taken_0x1dd9ac = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd9ac) {
            ctx->pc = 0x1DD9E8u;
            goto label_1dd9e8;
        }
    }
    ctx->pc = 0x1DD9B4u;
    // 0x1dd9b4: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x1dd9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1dd9b8: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1dd9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1dd9bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dd9bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd9c0: 0x24a5df80  addiu       $a1, $a1, -0x2080
    ctx->pc = 0x1dd9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958976));
    // 0x1dd9c4: 0x25260008  addiu       $a2, $t1, 0x8
    ctx->pc = 0x1dd9c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x1dd9c8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1dd9c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dd9cc: 0x27a80080  addiu       $t0, $sp, 0x80
    ctx->pc = 0x1dd9ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1dd9d0: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x1dd9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x1dd9d4: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x1dd9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x1dd9d8: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1DD9D8u;
    SET_GPR_U32(ctx, 31, 0x1DD9E0u);
    ctx->pc = 0x1DD9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD9D8u;
    // 0x1dd9dc: 0xafa20090  sw          $v0, 0x90($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1DD9D8u, 0x1DD9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD9E0u;
label_1dd9e0:
    // 0x1dd9e0: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x1DD9E0u;
    {
        const bool branch_taken_0x1dd9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD9E0u;
        // 0x1dd9e4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd9e0) {
            ctx->pc = 0x1DDB94u;
            goto label_1ddb94;
        }
    }
    ctx->pc = 0x1DD9E8u;
label_1dd9e8:
    // 0x1dd9e8: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1DD9E8u;
    SET_GPR_U32(ctx, 31, 0x1DD9F0u);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1DD9E8u, 0x1DD9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD9F0u;
label_1dd9f0:
    // 0x1dd9f0: 0x27a400d4  addiu       $a0, $sp, 0xD4
    ctx->pc = 0x1dd9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1dd9f4: 0x27a600d8  addiu       $a2, $sp, 0xD8
    ctx->pc = 0x1dd9f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1dd9f8: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1dd9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x1dd9fc: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x1dd9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1dda00: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1dda00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1dda04: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1dda04u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1dda08: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DDA08u;
    {
        const bool branch_taken_0x1dda08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDA08u;
        // 0x1dda0c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dda08) {
            ctx->pc = 0x1DDA2Cu;
            goto label_1dda2c;
        }
    }
    ctx->pc = 0x1DDA10u;
label_1dda10:
    // 0x1dda10: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1dda10u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1dda14: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1dda14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1dda18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1dda18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1dda1c: 0x0  nop
    ctx->pc = 0x1dda1cu;
    // NOP
    // 0x1dda20: 0x0  nop
    ctx->pc = 0x1dda20u;
    // NOP
    // 0x1dda24: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DDA24u;
    {
        const bool branch_taken_0x1dda24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dda24) {
            ctx->pc = 0x1DDA10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dda10;
        }
    }
    ctx->pc = 0x1DDA2Cu;
label_1dda2c:
    // 0x1dda2c: 0x27a200d0  addiu       $v0, $sp, 0xD0
    ctx->pc = 0x1dda2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1dda30: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DDA30u;
    {
        const bool branch_taken_0x1dda30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dda30) {
            ctx->pc = 0x1DDA68u;
            goto label_1dda68;
        }
    }
    ctx->pc = 0x1DDA38u;
    // 0x1dda38: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1dda38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1dda3c: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1dda3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1dda40: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x1dda40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1dda44: 0x24a5df80  addiu       $a1, $a1, -0x2080
    ctx->pc = 0x1dda44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958976));
    // 0x1dda48: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1dda48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dda4c: 0x27a80060  addiu       $t0, $sp, 0x60
    ctx->pc = 0x1dda4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1dda50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dda50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dda54: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x1dda54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x1dda58: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1DDA58u;
    SET_GPR_U32(ctx, 31, 0x1DDA60u);
    ctx->pc = 0x1DDA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDA58u;
    // 0x1dda5c: 0xafa3006c  sw          $v1, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1DDA58u, 0x1DDA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDA60u;
label_1dda60:
    // 0x1dda60: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x1DDA60u;
    {
        const bool branch_taken_0x1dda60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dda60) {
            ctx->pc = 0x1DDB90u;
            goto label_1ddb90;
        }
    }
    ctx->pc = 0x1DDA68u;
label_1dda68:
    // 0x1dda68: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1DDA68u;
    SET_GPR_U32(ctx, 31, 0x1DDA70u);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1DDA68u, 0x1DDA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDA70u;
label_1dda70:
    // 0x1dda70: 0x27a400c4  addiu       $a0, $sp, 0xC4
    ctx->pc = 0x1dda70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1dda74: 0x27a600c8  addiu       $a2, $sp, 0xC8
    ctx->pc = 0x1dda74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1dda78: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1dda78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1dda7c: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1dda7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1dda80: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1dda80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1dda84: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1dda84u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1dda88: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DDA88u;
    {
        const bool branch_taken_0x1dda88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDA88u;
        // 0x1dda8c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dda88) {
            ctx->pc = 0x1DDAACu;
            goto label_1ddaac;
        }
    }
    ctx->pc = 0x1DDA90u;
label_1dda90:
    // 0x1dda90: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1dda90u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1dda94: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1dda94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1dda98: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1dda98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1dda9c: 0x0  nop
    ctx->pc = 0x1dda9cu;
    // NOP
    // 0x1ddaa0: 0x0  nop
    ctx->pc = 0x1ddaa0u;
    // NOP
    // 0x1ddaa4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DDAA4u;
    {
        const bool branch_taken_0x1ddaa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ddaa4) {
            ctx->pc = 0x1DDA90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dda90;
        }
    }
    ctx->pc = 0x1DDAACu;
label_1ddaac:
    // 0x1ddaac: 0x27a200c0  addiu       $v0, $sp, 0xC0
    ctx->pc = 0x1ddaacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1ddab0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DDAB0u;
    {
        const bool branch_taken_0x1ddab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddab0) {
            ctx->pc = 0x1DDAE8u;
            goto label_1ddae8;
        }
    }
    ctx->pc = 0x1DDAB8u;
    // 0x1ddab8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1ddab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ddabc: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1ddabcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1ddac0: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x1ddac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1ddac4: 0x24a5df80  addiu       $a1, $a1, -0x2080
    ctx->pc = 0x1ddac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958976));
    // 0x1ddac8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1ddac8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ddacc: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x1ddaccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ddad0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ddad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddad4: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x1ddad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x1ddad8: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1DDAD8u;
    SET_GPR_U32(ctx, 31, 0x1DDAE0u);
    ctx->pc = 0x1DDADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDAD8u;
    // 0x1ddadc: 0xafa3004c  sw          $v1, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1DDAD8u, 0x1DDAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDAE0u;
label_1ddae0:
    // 0x1ddae0: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1DDAE0u;
    {
        const bool branch_taken_0x1ddae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddae0) {
            ctx->pc = 0x1DDA60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dda60;
        }
    }
    ctx->pc = 0x1DDAE8u;
label_1ddae8:
    // 0x1ddae8: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1DDAE8u;
    SET_GPR_U32(ctx, 31, 0x1DDAF0u);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1DDAE8u, 0x1DDAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDAF0u;
label_1ddaf0:
    // 0x1ddaf0: 0x27a400b4  addiu       $a0, $sp, 0xB4
    ctx->pc = 0x1ddaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1ddaf4: 0x27a600b8  addiu       $a2, $sp, 0xB8
    ctx->pc = 0x1ddaf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1ddaf8: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1ddaf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1ddafc: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1ddafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ddb00: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1ddb00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1ddb04: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1ddb04u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1ddb08: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DDB08u;
    {
        const bool branch_taken_0x1ddb08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDB08u;
        // 0x1ddb0c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddb08) {
            ctx->pc = 0x1DDB2Cu;
            goto label_1ddb2c;
        }
    }
    ctx->pc = 0x1DDB10u;
label_1ddb10:
    // 0x1ddb10: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1ddb10u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ddb14: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ddb14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ddb18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ddb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ddb1c: 0x0  nop
    ctx->pc = 0x1ddb1cu;
    // NOP
    // 0x1ddb20: 0x0  nop
    ctx->pc = 0x1ddb20u;
    // NOP
    // 0x1ddb24: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DDB24u;
    {
        const bool branch_taken_0x1ddb24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ddb24) {
            ctx->pc = 0x1DDB10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ddb10;
        }
    }
    ctx->pc = 0x1DDB2Cu;
label_1ddb2c:
    // 0x1ddb2c: 0x27a200b0  addiu       $v0, $sp, 0xB0
    ctx->pc = 0x1ddb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1ddb30: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DDB30u;
    {
        const bool branch_taken_0x1ddb30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddb30) {
            ctx->pc = 0x1DDB68u;
            goto label_1ddb68;
        }
    }
    ctx->pc = 0x1DDB38u;
    // 0x1ddb38: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1ddb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ddb3c: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1ddb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1ddb40: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1ddb40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ddb44: 0x24a5df80  addiu       $a1, $a1, -0x2080
    ctx->pc = 0x1ddb44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958976));
    // 0x1ddb48: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1ddb48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ddb4c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x1ddb4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ddb50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ddb50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb54: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x1ddb54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x1ddb58: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1DDB58u;
    SET_GPR_U32(ctx, 31, 0x1DDB60u);
    ctx->pc = 0x1DDB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDB58u;
    // 0x1ddb5c: 0xafa3002c  sw          $v1, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1DDB58u, 0x1DDB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDB60u;
label_1ddb60:
    // 0x1ddb60: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x1DDB60u;
    {
        const bool branch_taken_0x1ddb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddb60) {
            ctx->pc = 0x1DDA60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dda60;
        }
    }
    ctx->pc = 0x1DDB68u;
label_1ddb68:
    // 0x1ddb68: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1DDB68u;
    SET_GPR_U32(ctx, 31, 0x1DDB70u);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1DDB68u, 0x1DDB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDB70u;
label_1ddb70:
    // 0x1ddb70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ddb70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb74: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1ddb74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1ddb78: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x1ddb78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
    // 0x1ddb7c: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1ddb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1ddb80: 0xc07765c  jal         func_1DD970
    ctx->pc = 0x1DDB80u;
    SET_GPR_U32(ctx, 31, 0x1DDB88u);
    ctx->pc = 0x1DDB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDB80u;
    // 0x1ddb84: 0xafa200a8  sw          $v0, 0xA8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD970u;
    goto label_1dd970;
    ctx->pc = 0x1DDB88u;
label_1ddb88:
    // 0x1ddb88: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x1DDB88u;
    {
        const bool branch_taken_0x1ddb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddb88) {
            ctx->pc = 0x1DDA60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dda60;
        }
    }
    ctx->pc = 0x1DDB90u;
label_1ddb90:
    // 0x1ddb90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ddb90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1ddb94:
    // 0x1ddb94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ddb94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ddb98: 0x3e00008  jr          $ra
    ctx->pc = 0x1DDB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DDB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDB98u;
        // 0x1ddb9c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DDB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DDBA0u;
}
