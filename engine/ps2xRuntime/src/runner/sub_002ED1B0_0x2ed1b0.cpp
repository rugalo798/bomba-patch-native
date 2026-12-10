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

// Function: sub_002ED1B0
// Address: 0x2ed1b0 - 0x2ed390
void sub_002ED1B0_0x2ed1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ED1B0_0x2ed1b0");
#endif

    switch (ctx->pc) {
        case 0x2ed1f0u: goto label_2ed1f0;
        case 0x2ed1f4u: goto label_2ed1f4;
        case 0x2ed210u: goto label_2ed210;
        case 0x2ed238u: goto label_2ed238;
        case 0x2ed258u: goto label_2ed258;
        case 0x2ed260u: goto label_2ed260;
        case 0x2ed274u: goto label_2ed274;
        case 0x2ed27cu: goto label_2ed27c;
        case 0x2ed284u: goto label_2ed284;
        case 0x2ed298u: goto label_2ed298;
        case 0x2ed2a0u: goto label_2ed2a0;
        case 0x2ed2a8u: goto label_2ed2a8;
        case 0x2ed2bcu: goto label_2ed2bc;
        case 0x2ed2c4u: goto label_2ed2c4;
        case 0x2ed2ccu: goto label_2ed2cc;
        case 0x2ed354u: goto label_2ed354;
        case 0x2ed35cu: goto label_2ed35c;
        case 0x2ed364u: goto label_2ed364;
        case 0x2ed36cu: goto label_2ed36c;
        default: break;
    }

    ctx->pc = 0x2ed1b0u;

    // 0x2ed1b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ed1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ed1b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ed1b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ed1b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ed1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ed1bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ed1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ed1c0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ed1c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed1c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ed1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ed1c8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2ed1c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed1cc: 0x8c820048  lw          $v0, 0x48($a0)
    ctx->pc = 0x2ed1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x2ed1d0: 0x284200f0  slti        $v0, $v0, 0xF0
    ctx->pc = 0x2ed1d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)240) ? 1 : 0);
    // 0x2ed1d4: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2ED1D4u;
    {
        const bool branch_taken_0x2ed1d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED1D4u;
        // 0x2ed1d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed1d4) {
            ctx->pc = 0x2ED258u;
            goto label_2ed258;
        }
    }
    ctx->pc = 0x2ED1DCu;
    // 0x2ed1dc: 0x3c02002f  lui         $v0, 0x2F
    ctx->pc = 0x2ed1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)47 << 16));
    // 0x2ed1e0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2ed1e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ed1e4: 0x2442ce30  addiu       $v0, $v0, -0x31D0
    ctx->pc = 0x2ed1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954544));
    // 0x2ed1e8: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x2ed1e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed1ec: 0xae420058  sw          $v0, 0x58($s2)
    ctx->pc = 0x2ed1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 2));
label_2ed1f0:
    // 0x2ed1f0: 0x8e420048  lw          $v0, 0x48($s2)
    ctx->pc = 0x2ed1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_2ed1f4:
    // 0x2ed1f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ed1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ed1f8: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2ED1F8u;
    {
        const bool branch_taken_0x2ed1f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED1F8u;
        // 0x2ed1fc: 0xae420048  sw          $v0, 0x48($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed1f8) {
            ctx->pc = 0x2ED250u;
            goto label_2ed250;
        }
    }
    ctx->pc = 0x2ED200u;
    // 0x2ed200: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2ed200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
    // 0x2ed204: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ed204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed208: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ed208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed20c: 0x2463d1b0  addiu       $v1, $v1, -0x2E50
    ctx->pc = 0x2ed20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955440));
label_2ed210:
    // 0x2ed210: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2ed210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2ed214: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2ED214u;
    {
        const bool branch_taken_0x2ed214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ed214) {
            ctx->pc = 0x2ED218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED214u;
            // 0x2ed218: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED238u;
            goto label_2ed238;
        }
    }
    ctx->pc = 0x2ED21Cu;
    // 0x2ed21c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2ed21cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2ed220: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2ed220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2ed224: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2ed224u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x2ed228: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2ed228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2ed22c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ed22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2ed230: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2ED230u;
    {
        const bool branch_taken_0x2ed230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED230u;
        // 0x2ed234: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed230) {
            ctx->pc = 0x2ED248u;
            goto label_2ed248;
        }
    }
    ctx->pc = 0x2ED238u;
label_2ed238:
    // 0x2ed238: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x2ed238u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ed23c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2ED23Cu;
    {
        const bool branch_taken_0x2ed23c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED23Cu;
        // 0x2ed240: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed23c) {
            ctx->pc = 0x2ED210u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed210;
        }
    }
    ctx->pc = 0x2ED244u;
    // 0x2ed244: 0x0  nop
    ctx->pc = 0x2ed244u;
    // NOP
label_2ed248:
    // 0x2ed248: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ed248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ed24c: 0xa2420054  sb          $v0, 0x54($s2)
    ctx->pc = 0x2ed24cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 84), (uint8_t)GPR_U32(ctx, 2));
label_2ed250:
    // 0x2ed250: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x2ED250u;
    {
        const bool branch_taken_0x2ed250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED250u;
        // 0x2ed254: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed250) {
            ctx->pc = 0x2ED36Cu;
            goto label_2ed36c;
        }
    }
    ctx->pc = 0x2ED258u;
label_2ed258:
    // 0x2ed258: 0xc2e939c  jal         func_BA4E70
    ctx->pc = 0x2ED258u;
    SET_GPR_U32(ctx, 31, 0x2ED260u);
    ctx->pc = 0xBA4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4E70u, 0x2ED258u, 0x2ED260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED260u;
label_2ed260:
    // 0x2ed260: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2ED260u;
    {
        const bool branch_taken_0x2ed260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed260) {
            ctx->pc = 0x2ED27Cu;
            goto label_2ed27c;
        }
    }
    ctx->pc = 0x2ED268u;
    // 0x2ed268: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ed268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed26c: 0xc0bb4e4  jal         func_2ED390
    ctx->pc = 0x2ED26Cu;
    SET_GPR_U32(ctx, 31, 0x2ED274u);
    ctx->pc = 0x2ED270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED26Cu;
    // 0x2ed270: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ED390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ED390u, 0x2ED26Cu, 0x2ED274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED274u;
label_2ed274:
    // 0x2ed274: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x2ED274u;
    {
        const bool branch_taken_0x2ed274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED274u;
        // 0x2ed278: 0x8e420048  lw          $v0, 0x48($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed274) {
            ctx->pc = 0x2ED1F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed1f4;
        }
    }
    ctx->pc = 0x2ED27Cu;
label_2ed27c:
    // 0x2ed27c: 0xc2e924c  jal         func_BA4930
    ctx->pc = 0x2ED27Cu;
    SET_GPR_U32(ctx, 31, 0x2ED284u);
    ctx->pc = 0xBA4930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4930u, 0x2ED27Cu, 0x2ED284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED284u;
label_2ed284:
    // 0x2ed284: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2ED284u;
    {
        const bool branch_taken_0x2ed284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed284) {
            ctx->pc = 0x2ED2A0u;
            goto label_2ed2a0;
        }
    }
    ctx->pc = 0x2ED28Cu;
    // 0x2ed28c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ed28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed290: 0xc0bb4e4  jal         func_2ED390
    ctx->pc = 0x2ED290u;
    SET_GPR_U32(ctx, 31, 0x2ED298u);
    ctx->pc = 0x2ED294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED290u;
    // 0x2ed294: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ED390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ED390u, 0x2ED290u, 0x2ED298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED298u;
label_2ed298:
    // 0x2ed298: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x2ED298u;
    {
        const bool branch_taken_0x2ed298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed298) {
            ctx->pc = 0x2ED1F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed1f0;
        }
    }
    ctx->pc = 0x2ED2A0u;
label_2ed2a0:
    // 0x2ed2a0: 0xc2e922c  jal         func_BA48B0
    ctx->pc = 0x2ED2A0u;
    SET_GPR_U32(ctx, 31, 0x2ED2A8u);
    ctx->pc = 0xBA48B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA48B0u, 0x2ED2A0u, 0x2ED2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED2A8u;
label_2ed2a8:
    // 0x2ed2a8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2ED2A8u;
    {
        const bool branch_taken_0x2ed2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed2a8) {
            ctx->pc = 0x2ED2C4u;
            goto label_2ed2c4;
        }
    }
    ctx->pc = 0x2ED2B0u;
    // 0x2ed2b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ed2b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed2b4: 0xc0bb4e4  jal         func_2ED390
    ctx->pc = 0x2ED2B4u;
    SET_GPR_U32(ctx, 31, 0x2ED2BCu);
    ctx->pc = 0x2ED2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED2B4u;
    // 0x2ed2b8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ED390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ED390u, 0x2ED2B4u, 0x2ED2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED2BCu;
label_2ed2bc:
    // 0x2ed2bc: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x2ED2BCu;
    {
        const bool branch_taken_0x2ed2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed2bc) {
            ctx->pc = 0x2ED1F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed1f0;
        }
    }
    ctx->pc = 0x2ED2C4u;
label_2ed2c4:
    // 0x2ed2c4: 0xc2e91d8  jal         func_BA4760
    ctx->pc = 0x2ED2C4u;
    SET_GPR_U32(ctx, 31, 0x2ED2CCu);
    ctx->pc = 0xBA4760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4760u, 0x2ED2C4u, 0x2ED2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED2CCu;
label_2ed2cc:
    // 0x2ed2cc: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x2ED2CCu;
    {
        const bool branch_taken_0x2ed2cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed2cc) {
            ctx->pc = 0x2ED2D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED2CCu;
            // 0x2ed2d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED35Cu;
            goto label_2ed35c;
        }
    }
    ctx->pc = 0x2ED2D4u;
    // 0x2ed2d4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ed2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ed2d8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2ed2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ed2dc: 0x90441819  lbu         $a0, 0x1819($v0)
    ctx->pc = 0x2ed2dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571819u));
    // 0x2ed2e0: 0x50830022  beql        $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2ED2E0u;
    {
        const bool branch_taken_0x2ed2e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ed2e0) {
            ctx->pc = 0x2ED2E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED2E0u;
            // 0x2ed2e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED36Cu;
            goto label_2ed36c;
        }
    }
    ctx->pc = 0x2ED2E8u;
    // 0x2ed2e8: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2ED2E8u;
    {
        const bool branch_taken_0x2ed2e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ed2e8) {
            ctx->pc = 0x2ED2ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED2E8u;
            // 0x2ed2ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED2FCu;
            goto label_2ed2fc;
        }
    }
    ctx->pc = 0x2ED2F0u;
    // 0x2ed2f0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2ed2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2ed2f4: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2ed2f4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ed2f8: 0x2010  mfhi        $a0
    ctx->pc = 0x2ed2f8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2ed2fc:
    // 0x2ed2fc: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2ed2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2ed300: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2ed300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2ed304: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2ed304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ed308: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x2ed308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x2ed30c: 0x3c024610  lui         $v0, 0x4610
    ctx->pc = 0x2ed30cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17936 << 16));
    // 0x2ed310: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x2ed310u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2ed314: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2ed314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2ed318: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ed318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ed31c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ed31cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ed320: 0xc46100e0  lwc1        $f1, 0xE0($v1)
    ctx->pc = 0x2ed320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ed324: 0x84620014  lh          $v0, 0x14($v1)
    ctx->pc = 0x2ed324u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2ed328: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2ed328u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2ed32c: 0x0  nop
    ctx->pc = 0x2ed32cu;
    // NOP
    // 0x2ed330: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2ed330u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2ed334: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2ed334u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2ed338: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2ed338u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2ed33c: 0x4501ffac  bc1t        . + 4 + (-0x54 << 2)
    ctx->pc = 0x2ED33Cu;
    {
        const bool branch_taken_0x2ed33c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2ed33c) {
            ctx->pc = 0x2ED1F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed1f0;
        }
    }
    ctx->pc = 0x2ED344u;
    // 0x2ed344: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ed344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed348: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2ed348u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ed34c: 0xc0bb4e4  jal         func_2ED390
    ctx->pc = 0x2ED34Cu;
    SET_GPR_U32(ctx, 31, 0x2ED354u);
    ctx->pc = 0x2ED350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED34Cu;
    // 0x2ed350: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ED390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ED390u, 0x2ED34Cu, 0x2ED354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED354u;
label_2ed354:
    // 0x2ed354: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x2ED354u;
    {
        const bool branch_taken_0x2ed354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed354) {
            ctx->pc = 0x2ED1F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed1f0;
        }
    }
    ctx->pc = 0x2ED35Cu;
label_2ed35c:
    // 0x2ed35c: 0xc0bb4e4  jal         func_2ED390
    ctx->pc = 0x2ED35Cu;
    SET_GPR_U32(ctx, 31, 0x2ED364u);
    ctx->pc = 0x2ED360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED35Cu;
    // 0x2ed360: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ED390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ED390u, 0x2ED35Cu, 0x2ED364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED364u;
label_2ed364:
    // 0x2ed364: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x2ED364u;
    {
        const bool branch_taken_0x2ed364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed364) {
            ctx->pc = 0x2ED1F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed1f0;
        }
    }
    ctx->pc = 0x2ED36Cu;
label_2ed36c:
    // 0x2ed36c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ed36cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ed370: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ed370u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ed374: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ed374u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ed378: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ed378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ed37c: 0x3e00008  jr          $ra
    ctx->pc = 0x2ED37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ED380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED37Cu;
        // 0x2ed380: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ED384u;
    // 0x2ed384: 0x0  nop
    ctx->pc = 0x2ed384u;
    // NOP
    // 0x2ed388: 0x0  nop
    ctx->pc = 0x2ed388u;
    // NOP
    // 0x2ed38c: 0x0  nop
    ctx->pc = 0x2ed38cu;
    // NOP
    ctx->pc = 0x2ed390u;
}
