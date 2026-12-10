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

// Function: sub_008CBD90
// Address: 0x8cbd90 - 0x8cbfd0
void sub_008CBD90_0x8cbd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CBD90_0x8cbd90");
#endif

    switch (ctx->pc) {
        case 0x8cbdb8u: goto label_8cbdb8;
        case 0x8cbdc0u: goto label_8cbdc0;
        case 0x8cbddcu: goto label_8cbddc;
        case 0x8cbde4u: goto label_8cbde4;
        case 0x8cbdecu: goto label_8cbdec;
        case 0x8cbdf8u: goto label_8cbdf8;
        case 0x8cbe00u: goto label_8cbe00;
        case 0x8cbe08u: goto label_8cbe08;
        case 0x8cbe30u: goto label_8cbe30;
        case 0x8cbe38u: goto label_8cbe38;
        case 0x8cbe40u: goto label_8cbe40;
        case 0x8cbe48u: goto label_8cbe48;
        case 0x8cbe50u: goto label_8cbe50;
        case 0x8cbe58u: goto label_8cbe58;
        case 0x8cbe64u: goto label_8cbe64;
        case 0x8cbea0u: goto label_8cbea0;
        case 0x8cbea8u: goto label_8cbea8;
        case 0x8cbee8u: goto label_8cbee8;
        case 0x8cbef0u: goto label_8cbef0;
        case 0x8cbf70u: goto label_8cbf70;
        case 0x8cbf94u: goto label_8cbf94;
        case 0x8cbf9cu: goto label_8cbf9c;
        case 0x8cbfa4u: goto label_8cbfa4;
        default: break;
    }

    ctx->pc = 0x8cbd90u;

    // 0x8cbd90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x8cbd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x8cbd94: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cbd94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cbd98: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x8cbd98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x8cbd9c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x8cbd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x8cbda0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x8cbda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x8cbda4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x8cbda4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x8cbda8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8cbda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x8cbdac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8cbdacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8cbdb0: 0xc23308c  jal         func_8CC230
    ctx->pc = 0x8CBDB0u;
    SET_GPR_U32(ctx, 31, 0x8CBDB8u);
    ctx->pc = 0x8CBDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBDB0u;
    // 0x8cbdb4: 0x8c44ec20  lw          $a0, -0x13E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC230u, 0x8CBDB0u, 0x8CBDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBDB8u;
label_8cbdb8:
    // 0x8cbdb8: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CBDB8u;
    SET_GPR_U32(ctx, 31, 0x8CBDC0u);
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CBDB8u, 0x8CBDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBDC0u;
label_8cbdc0:
    // 0x8cbdc0: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x8cbdc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x8cbdc4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8cbdc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cbdc8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x8cbdc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x8cbdcc: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CBDCCu;
    {
        const bool branch_taken_0x8cbdcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x8cbdcc) {
            ctx->pc = 0x8CBDE4u;
            goto label_8cbde4;
        }
    }
    ctx->pc = 0x8CBDD4u;
    // 0x8cbdd4: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x8CBDD4u;
    SET_GPR_U32(ctx, 31, 0x8CBDDCu);
    ctx->pc = 0x8CBDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBDD4u;
    // 0x8cbdd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x8CBDD4u, 0x8CBDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBDDCu;
label_8cbddc:
    // 0x8cbddc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8CBDDCu;
    {
        const bool branch_taken_0x8cbddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBDDCu;
        // 0x8cbde0: 0xaf82a678  sw          $v0, -0x5988($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294944376), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbddc) {
            ctx->pc = 0x8CBDF0u;
            goto label_8cbdf0;
        }
    }
    ctx->pc = 0x8CBDE4u;
label_8cbde4:
    // 0x8cbde4: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x8CBDE4u;
    SET_GPR_U32(ctx, 31, 0x8CBDECu);
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x8CBDE4u, 0x8CBDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBDECu;
label_8cbdec:
    // 0x8cbdec: 0xaf82a678  sw          $v0, -0x5988($gp)
    ctx->pc = 0x8cbdecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944376), GPR_U32(ctx, 2));
label_8cbdf0:
    // 0x8cbdf0: 0xc2336f4  jal         func_8CDBD0
    ctx->pc = 0x8CBDF0u;
    SET_GPR_U32(ctx, 31, 0x8CBDF8u);
    ctx->pc = 0x8CDBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDBD0u, 0x8CBDF0u, 0x8CBDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBDF8u;
label_8cbdf8:
    // 0x8cbdf8: 0xc2337e4  jal         func_8CDF90
    ctx->pc = 0x8CBDF8u;
    SET_GPR_U32(ctx, 31, 0x8CBE00u);
    ctx->pc = 0x8CDF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDF90u, 0x8CBDF8u, 0x8CBE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBE00u;
label_8cbe00:
    // 0x8cbe00: 0xc0b1e6a  jal         func_2C79A8
    ctx->pc = 0x8CBE00u;
    SET_GPR_U32(ctx, 31, 0x8CBE08u);
    ctx->pc = 0x2C79A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C79A8u, 0x8CBE00u, 0x8CBE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBE08u;
label_8cbe08:
    // 0x8cbe08: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x8cbe08u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x8cbe0c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CBE0Cu;
    {
        const bool branch_taken_0x8cbe0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cbe0c) {
            ctx->pc = 0x8CBE30u;
            goto label_8cbe30;
        }
    }
    ctx->pc = 0x8CBE14u;
    // 0x8cbe14: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cbe14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cbe18: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8cbe18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cbe1c: 0x2463ea00  addiu       $v1, $v1, -0x1600
    ctx->pc = 0x8cbe1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961664));
    // 0x8cbe20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cbe20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cbe24: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x8cbe24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cbe28: 0x400008  jr          $v0
    ctx->pc = 0x8CBE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x8CBE30u: goto label_8cbe30;
            case 0x8CBE38u: goto label_8cbe38;
            case 0x8CBE40u: goto label_8cbe40;
            case 0x8CBE48u: goto label_8cbe48;
            case 0x8CBE50u: goto label_8cbe50;
            case 0x8CBE58u: goto label_8cbe58;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CBE28u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x8CBE30u;
label_8cbe30:
    // 0x8cbe30: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x8CBE30u;
    {
        const bool branch_taken_0x8cbe30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBE30u;
        // 0x8cbe34: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbe30) {
            ctx->pc = 0x8CBE5Cu;
            goto label_8cbe5c;
        }
    }
    ctx->pc = 0x8CBE38u;
label_8cbe38:
    // 0x8cbe38: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x8CBE38u;
    {
        const bool branch_taken_0x8cbe38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBE38u;
        // 0x8cbe3c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbe38) {
            ctx->pc = 0x8CBE5Cu;
            goto label_8cbe5c;
        }
    }
    ctx->pc = 0x8CBE40u;
label_8cbe40:
    // 0x8cbe40: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8CBE40u;
    {
        const bool branch_taken_0x8cbe40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBE40u;
        // 0x8cbe44: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbe40) {
            ctx->pc = 0x8CBE5Cu;
            goto label_8cbe5c;
        }
    }
    ctx->pc = 0x8CBE48u;
label_8cbe48:
    // 0x8cbe48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8CBE48u;
    {
        const bool branch_taken_0x8cbe48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBE48u;
        // 0x8cbe4c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbe48) {
            ctx->pc = 0x8CBE5Cu;
            goto label_8cbe5c;
        }
    }
    ctx->pc = 0x8CBE50u;
label_8cbe50:
    // 0x8cbe50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CBE50u;
    {
        const bool branch_taken_0x8cbe50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBE50u;
        // 0x8cbe54: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbe50) {
            ctx->pc = 0x8CBE5Cu;
            goto label_8cbe5c;
        }
    }
    ctx->pc = 0x8CBE58u;
label_8cbe58:
    // 0x8cbe58: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x8cbe58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_8cbe5c:
    // 0x8cbe5c: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CBE5Cu;
    SET_GPR_U32(ctx, 31, 0x8CBE64u);
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CBE5Cu, 0x8CBE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBE64u;
label_8cbe64:
    // 0x8cbe64: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cbe64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cbe68: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CBE68u;
    {
        const bool branch_taken_0x8cbe68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cbe68) {
            ctx->pc = 0x8CBE6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CBE68u;
            // 0x8cbe6c: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CBE84u;
            goto label_8cbe84;
        }
    }
    ctx->pc = 0x8CBE70u;
    // 0x8cbe70: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cbe70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cbe74: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CBE74u;
    {
        const bool branch_taken_0x8cbe74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cbe74) {
            ctx->pc = 0x8CBE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CBE74u;
            // 0x8cbe78: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CBE84u;
            goto label_8cbe84;
        }
    }
    ctx->pc = 0x8CBE7Cu;
    // 0x8cbe7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cbe7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cbe80: 0x26020015  addiu       $v0, $s0, 0x15
    ctx->pc = 0x8cbe80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 21));
label_8cbe84:
    // 0x8cbe84: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x8cbe84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cbe88: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cbe88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cbe8c: 0x2442e600  addiu       $v0, $v0, -0x1A00
    ctx->pc = 0x8cbe8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960640));
    // 0x8cbe90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cbe90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cbe94: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x8cbe94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cbe98: 0xc233848  jal         func_8CE120
    ctx->pc = 0x8CBE98u;
    SET_GPR_U32(ctx, 31, 0x8CBEA0u);
    ctx->pc = 0x8CBE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBE98u;
    // 0x8cbe9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE120u, 0x8CBE98u, 0x8CBEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBEA0u;
label_8cbea0:
    // 0x8cbea0: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CBEA0u;
    SET_GPR_U32(ctx, 31, 0x8CBEA8u);
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CBEA0u, 0x8CBEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBEA8u;
label_8cbea8:
    // 0x8cbea8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cbea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cbeac: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CBEACu;
    {
        const bool branch_taken_0x8cbeac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cbeac) {
            ctx->pc = 0x8CBEB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CBEACu;
            // 0x8cbeb0: 0x24130009  addiu       $s3, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CBEC8u;
            goto label_8cbec8;
        }
    }
    ctx->pc = 0x8CBEB4u;
    // 0x8cbeb4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cbeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cbeb8: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CBEB8u;
    {
        const bool branch_taken_0x8cbeb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cbeb8) {
            ctx->pc = 0x8CBEBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CBEB8u;
            // 0x8cbebc: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CBEC8u;
            goto label_8cbec8;
        }
    }
    ctx->pc = 0x8CBEC0u;
    // 0x8cbec0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cbec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cbec4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x8cbec4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8cbec8:
    // 0x8cbec8: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x8cbec8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x8cbecc: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x8CBECCu;
    {
        const bool branch_taken_0x8cbecc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBECCu;
        // 0x8cbed0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbecc) {
            ctx->pc = 0x8CBF88u;
            goto label_8cbf88;
        }
    }
    ctx->pc = 0x8CBED4u;
    // 0x8cbed4: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x8cbed4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
    // 0x8cbed8: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x8cbed8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x8cbedc: 0x27928510  addiu       $s2, $gp, -0x7AF0
    ctx->pc = 0x8cbedcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935824));
    // 0x8cbee0: 0x2631e680  addiu       $s1, $s1, -0x1980
    ctx->pc = 0x8cbee0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294960768));
    // 0x8cbee4: 0x2610e6a0  addiu       $s0, $s0, -0x1960
    ctx->pc = 0x8cbee4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960800));
label_8cbee8:
    // 0x8cbee8: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CBEE8u;
    SET_GPR_U32(ctx, 31, 0x8CBEF0u);
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CBEE8u, 0x8CBEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBEF0u;
label_8cbef0:
    // 0x8cbef0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cbef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cbef4: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x8CBEF4u;
    {
        const bool branch_taken_0x8cbef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cbef4) {
            ctx->pc = 0x8CBF50u;
            goto label_8cbf50;
        }
    }
    ctx->pc = 0x8CBEFCu;
    // 0x8cbefc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cbefcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cbf00: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x8CBF00u;
    {
        const bool branch_taken_0x8cbf00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cbf00) {
            ctx->pc = 0x8CBF30u;
            goto label_8cbf30;
        }
    }
    ctx->pc = 0x8CBF08u;
    // 0x8cbf08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cbf08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cbf0c: 0x0  nop
    ctx->pc = 0x8cbf0cu;
    // NOP
    // 0x8cbf10: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x8cbf10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8cbf14: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cbf14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cbf18: 0x2442e600  addiu       $v0, $v0, -0x1A00
    ctx->pc = 0x8cbf18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960640));
    // 0x8cbf1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x8cbf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x8cbf20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cbf20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cbf24: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x8CBF24u;
    {
        const bool branch_taken_0x8cbf24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBF24u;
        // 0x8cbf28: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbf24) {
            ctx->pc = 0x8CBF68u;
            goto label_8cbf68;
        }
    }
    ctx->pc = 0x8CBF2Cu;
    // 0x8cbf2c: 0x0  nop
    ctx->pc = 0x8cbf2cu;
    // NOP
label_8cbf30:
    // 0x8cbf30: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x8cbf30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x8cbf34: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cbf34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cbf38: 0x2442e600  addiu       $v0, $v0, -0x1A00
    ctx->pc = 0x8cbf38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960640));
    // 0x8cbf3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x8cbf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x8cbf40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cbf40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cbf44: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x8CBF44u;
    {
        const bool branch_taken_0x8cbf44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBF44u;
        // 0x8cbf48: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbf44) {
            ctx->pc = 0x8CBF68u;
            goto label_8cbf68;
        }
    }
    ctx->pc = 0x8CBF4Cu;
    // 0x8cbf4c: 0x0  nop
    ctx->pc = 0x8cbf4cu;
    // NOP
label_8cbf50:
    // 0x8cbf50: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x8cbf50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8cbf54: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cbf54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cbf58: 0x2442e600  addiu       $v0, $v0, -0x1A00
    ctx->pc = 0x8cbf58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960640));
    // 0x8cbf5c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x8cbf5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x8cbf60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cbf60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cbf64: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x8cbf64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_8cbf68:
    // 0x8cbf68: 0xc233828  jal         func_8CE0A0
    ctx->pc = 0x8CBF68u;
    SET_GPR_U32(ctx, 31, 0x8CBF70u);
    ctx->pc = 0x8CBF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBF68u;
    // 0x8cbf6c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE0A0u, 0x8CBF68u, 0x8CBF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBF70u;
label_8cbf70:
    // 0x8cbf70: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x8cbf70u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x8cbf74: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x8cbf74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x8cbf78: 0x293102a  slt         $v0, $s4, $s3
    ctx->pc = 0x8cbf78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x8cbf7c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x8cbf7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x8cbf80: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x8CBF80u;
    {
        const bool branch_taken_0x8cbf80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CBF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBF80u;
        // 0x8cbf84: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbf80) {
            ctx->pc = 0x8CBEE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cbee8;
        }
    }
    ctx->pc = 0x8CBF88u;
label_8cbf88:
    // 0x8cbf88: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cbf88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cbf8c: 0xc233744  jal         func_8CDD10
    ctx->pc = 0x8CBF8Cu;
    SET_GPR_U32(ctx, 31, 0x8CBF94u);
    ctx->pc = 0x8CBF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBF8Cu;
    // 0x8cbf90: 0x8c44ec20  lw          $a0, -0x13E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDD10u, 0x8CBF8Cu, 0x8CBF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBF94u;
label_8cbf94:
    // 0x8cbf94: 0xc2337e0  jal         func_8CDF80
    ctx->pc = 0x8CBF94u;
    SET_GPR_U32(ctx, 31, 0x8CBF9Cu);
    ctx->pc = 0x8CDF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDF80u, 0x8CBF94u, 0x8CBF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBF9Cu;
label_8cbf9c:
    // 0x8cbf9c: 0xc2337c4  jal         func_8CDF10
    ctx->pc = 0x8CBF9Cu;
    SET_GPR_U32(ctx, 31, 0x8CBFA4u);
    ctx->pc = 0x8CDF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDF10u, 0x8CBF9Cu, 0x8CBFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBFA4u;
label_8cbfa4:
    // 0x8cbfa4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x8cbfa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8cbfa8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x8cbfa8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8cbfac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x8cbfacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8cbfb0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x8cbfb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cbfb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8cbfb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cbfb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cbfb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cbfbc: 0x3e00008  jr          $ra
    ctx->pc = 0x8CBFBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CBFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBFBCu;
        // 0x8cbfc0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CBFBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CBFC4u;
    // 0x8cbfc4: 0x0  nop
    ctx->pc = 0x8cbfc4u;
    // NOP
    // 0x8cbfc8: 0x0  nop
    ctx->pc = 0x8cbfc8u;
    // NOP
    // 0x8cbfcc: 0x0  nop
    ctx->pc = 0x8cbfccu;
    // NOP
    ctx->pc = 0x8cbfd0u;
}
