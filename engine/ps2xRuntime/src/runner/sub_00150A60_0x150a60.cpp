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

// Function: sub_00150A60
// Address: 0x150a60 - 0x150de0
void sub_00150A60_0x150a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150A60_0x150a60");
#endif

    switch (ctx->pc) {
        case 0x150ae4u: goto label_150ae4;
        case 0x150af8u: goto label_150af8;
        case 0x150b08u: goto label_150b08;
        case 0x150b14u: goto label_150b14;
        case 0x150b1cu: goto label_150b1c;
        case 0x150b34u: goto label_150b34;
        case 0x150b40u: goto label_150b40;
        case 0x150b54u: goto label_150b54;
        case 0x150b60u: goto label_150b60;
        case 0x150b6cu: goto label_150b6c;
        case 0x150b80u: goto label_150b80;
        case 0x150b94u: goto label_150b94;
        case 0x150ba0u: goto label_150ba0;
        case 0x150bbcu: goto label_150bbc;
        case 0x150bccu: goto label_150bcc;
        case 0x150be4u: goto label_150be4;
        case 0x150be8u: goto label_150be8;
        case 0x150bf0u: goto label_150bf0;
        case 0x150c04u: goto label_150c04;
        case 0x150c40u: goto label_150c40;
        case 0x150c54u: goto label_150c54;
        case 0x150c5cu: goto label_150c5c;
        case 0x150c68u: goto label_150c68;
        case 0x150c7cu: goto label_150c7c;
        case 0x150c9cu: goto label_150c9c;
        case 0x150ca8u: goto label_150ca8;
        case 0x150cc0u: goto label_150cc0;
        case 0x150cccu: goto label_150ccc;
        case 0x150cd8u: goto label_150cd8;
        case 0x150ce4u: goto label_150ce4;
        case 0x150d68u: goto label_150d68;
        case 0x150d90u: goto label_150d90;
        case 0x150da0u: goto label_150da0;
        case 0x150db8u: goto label_150db8;
        default: break;
    }

    ctx->pc = 0x150a60u;

    // 0x150a60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x150a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x150a64: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x150a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x150a68: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x150a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x150a6c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x150a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x150a70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x150a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x150a74: 0x49883  sra         $s3, $a0, 2
    ctx->pc = 0x150a74u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 4), 2));
    // 0x150a78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x150a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x150a7c: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x150A7Cu;
    {
        const bool branch_taken_0x150a7c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x150A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150A7Cu;
        // 0x150a80: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150a7c) {
            ctx->pc = 0x150A8Cu;
            goto label_150a8c;
        }
    }
    ctx->pc = 0x150A84u;
    // 0x150a84: 0x24830003  addiu       $v1, $a0, 0x3
    ctx->pc = 0x150a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x150a88: 0x39883  sra         $s3, $v1, 2
    ctx->pc = 0x150a88u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 3), 2));
label_150a8c:
    // 0x150a8c: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x150A8Cu;
    {
        const bool branch_taken_0x150a8c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x150A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150A8Cu;
        // 0x150a90: 0x30920003  andi        $s2, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x150a8c) {
            ctx->pc = 0x150AA0u;
            goto label_150aa0;
        }
    }
    ctx->pc = 0x150A94u;
    // 0x150a94: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x150A94u;
    {
        const bool branch_taken_0x150a94 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x150a94) {
            ctx->pc = 0x150AA0u;
            goto label_150aa0;
        }
    }
    ctx->pc = 0x150A9Cu;
    // 0x150a9c: 0x2652fffc  addiu       $s2, $s2, -0x4
    ctx->pc = 0x150a9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
label_150aa0:
    // 0x150aa0: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x150aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x150aa4: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x150aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x150aa8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x150aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x150aac: 0x2463d440  addiu       $v1, $v1, -0x2BC0
    ctx->pc = 0x150aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956096));
    // 0x150ab0: 0x48180  sll         $s0, $a0, 6
    ctx->pc = 0x150ab0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x150ab4: 0x708821  addu        $s1, $v1, $s0
    ctx->pc = 0x150ab4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x150ab8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x150ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x150abc: 0x2c610007  sltiu       $at, $v1, 0x7
    ctx->pc = 0x150abcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x150ac0: 0x10200048  beqz        $at, . + 4 + (0x48 << 2)
    ctx->pc = 0x150AC0u;
    {
        const bool branch_taken_0x150ac0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x150ac0) {
            ctx->pc = 0x150BE4u;
            goto label_150be4;
        }
    }
    ctx->pc = 0x150AC8u;
    // 0x150ac8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x150ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x150acc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x150accu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x150ad0: 0x24849500  addiu       $a0, $a0, -0x6B00
    ctx->pc = 0x150ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939904));
    // 0x150ad4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150ad8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x150ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150adc: 0x600008  jr          $v1
    ctx->pc = 0x150ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x150AE4u: goto label_150ae4;
            case 0x150B08u: goto label_150b08;
            case 0x150B34u: goto label_150b34;
            case 0x150B54u: goto label_150b54;
            case 0x150B6Cu: goto label_150b6c;
            case 0x150B94u: goto label_150b94;
            case 0x150BE8u: goto label_150be8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150ADCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x150AE4u;
label_150ae4:
    // 0x150ae4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x150ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150ae8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x150ae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150aec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x150aecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150af0: 0xc0448e6  jal         func_112398
    ctx->pc = 0x150AF0u;
    SET_GPR_U32(ctx, 31, 0x150AF8u);
    ctx->pc = 0x150AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150AF0u;
    // 0x150af4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112398u, 0x150AF0u, 0x150AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150AF8u;
label_150af8:
    // 0x150af8: 0x1c40003d  bgtz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x150AF8u;
    {
        const bool branch_taken_0x150af8 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x150AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150AF8u;
        // 0x150afc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150af8) {
            ctx->pc = 0x150BF0u;
            goto label_150bf0;
        }
    }
    ctx->pc = 0x150B00u;
    // 0x150b00: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x150B00u;
    {
        const bool branch_taken_0x150b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150B00u;
        // 0x150b04: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150b00) {
            ctx->pc = 0x150DBCu;
            goto label_150dbc;
        }
    }
    ctx->pc = 0x150B08u;
label_150b08:
    // 0x150b08: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x150b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150b0c: 0xc044836  jal         func_1120D8
    ctx->pc = 0x150B0Cu;
    SET_GPR_U32(ctx, 31, 0x150B14u);
    ctx->pc = 0x150B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150B0Cu;
    // 0x150b10: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120D8u, 0x150B0Cu, 0x150B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150B14u;
label_150b14:
    // 0x150b14: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x150B14u;
    {
        const bool branch_taken_0x150b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x150b14) {
            ctx->pc = 0x150CC0u;
            goto label_150cc0;
        }
    }
    ctx->pc = 0x150B1Cu;
label_150b1c:
    // 0x150b1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x150b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150b20: 0x144300a5  bne         $v0, $v1, . + 4 + (0xA5 << 2)
    ctx->pc = 0x150B20u;
    {
        const bool branch_taken_0x150b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x150b20) {
            ctx->pc = 0x150DB8u;
            goto label_150db8;
        }
    }
    ctx->pc = 0x150B28u;
    // 0x150b28: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x150b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x150b2c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x150B2Cu;
    {
        const bool branch_taken_0x150b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150B2Cu;
        // 0x150b30: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150b2c) {
            ctx->pc = 0x150BE8u;
            goto label_150be8;
        }
    }
    ctx->pc = 0x150B34u;
label_150b34:
    // 0x150b34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x150b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150b38: 0xc044a22  jal         func_112888
    ctx->pc = 0x150B38u;
    SET_GPR_U32(ctx, 31, 0x150B40u);
    ctx->pc = 0x150B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150B38u;
    // 0x150b3c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112888u, 0x150B38u, 0x150B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150B40u;
label_150b40:
    // 0x150b40: 0x14400062  bnez        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x150B40u;
    {
        const bool branch_taken_0x150b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x150b40) {
            ctx->pc = 0x150CCCu;
            goto label_150ccc;
        }
    }
    ctx->pc = 0x150B48u;
    // 0x150b48: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x150b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x150b4c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x150B4Cu;
    {
        const bool branch_taken_0x150b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150B4Cu;
        // 0x150b50: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150b4c) {
            ctx->pc = 0x150BE8u;
            goto label_150be8;
        }
    }
    ctx->pc = 0x150B54u;
label_150b54:
    // 0x150b54: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x150b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150b58: 0xc044836  jal         func_1120D8
    ctx->pc = 0x150B58u;
    SET_GPR_U32(ctx, 31, 0x150B60u);
    ctx->pc = 0x150B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150B58u;
    // 0x150b5c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120D8u, 0x150B58u, 0x150B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150B60u;
label_150b60:
    // 0x150b60: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x150b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x150b64: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x150B64u;
    {
        const bool branch_taken_0x150b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150B64u;
        // 0x150b68: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150b64) {
            ctx->pc = 0x150BE8u;
            goto label_150be8;
        }
    }
    ctx->pc = 0x150B6Cu;
label_150b6c:
    // 0x150b6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x150b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150b70: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x150b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150b74: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x150b74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x150b78: 0xc04485a  jal         func_112168
    ctx->pc = 0x150B78u;
    SET_GPR_U32(ctx, 31, 0x150B80u);
    ctx->pc = 0x150B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150B78u;
    // 0x150b7c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112168u, 0x150B78u, 0x150B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150B80u;
label_150b80:
    // 0x150b80: 0x1c400058  bgtz        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x150B80u;
    {
        const bool branch_taken_0x150b80 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x150b80) {
            ctx->pc = 0x150CE4u;
            goto label_150ce4;
        }
    }
    ctx->pc = 0x150B88u;
    // 0x150b88: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x150b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x150b8c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x150B8Cu;
    {
        const bool branch_taken_0x150b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150B8Cu;
        // 0x150b90: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150b8c) {
            ctx->pc = 0x150BE8u;
            goto label_150be8;
        }
    }
    ctx->pc = 0x150B94u;
label_150b94:
    // 0x150b94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x150b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150b98: 0xc044836  jal         func_1120D8
    ctx->pc = 0x150B98u;
    SET_GPR_U32(ctx, 31, 0x150BA0u);
    ctx->pc = 0x150B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150B98u;
    // 0x150b9c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120D8u, 0x150B98u, 0x150BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150BA0u;
label_150ba0:
    // 0x150ba0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x150ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x150ba4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x150ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150ba8: 0x2442d340  addiu       $v0, $v0, -0x2CC0
    ctx->pc = 0x150ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955840));
    // 0x150bac: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x150bacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x150bb0: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x150bb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x150bb4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x150BB4u;
    SET_GPR_U32(ctx, 31, 0x150BBCu);
    ctx->pc = 0x150BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150BB4u;
    // 0x150bb8: 0x2604010a  addiu       $a0, $s0, 0x10A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 266));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x150BB4u, 0x150BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150BBCu;
label_150bbc:
    // 0x150bbc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x150bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150bc0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x150bc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150bc4: 0xc044962  jal         func_112588
    ctx->pc = 0x150BC4u;
    SET_GPR_U32(ctx, 31, 0x150BCCu);
    ctx->pc = 0x150BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150BC4u;
    // 0x150bc8: 0x2606010a  addiu       $a2, $s0, 0x10A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 266));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112588u, 0x150BC4u, 0x150BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150BCCu;
label_150bcc:
    // 0x150bcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x150bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150bd0: 0x14430079  bne         $v0, $v1, . + 4 + (0x79 << 2)
    ctx->pc = 0x150BD0u;
    {
        const bool branch_taken_0x150bd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x150bd0) {
            ctx->pc = 0x150DB8u;
            goto label_150db8;
        }
    }
    ctx->pc = 0x150BD8u;
    // 0x150bd8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x150bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x150bdc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x150BDCu;
    {
        const bool branch_taken_0x150bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150BDCu;
        // 0x150be0: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150bdc) {
            ctx->pc = 0x150BE8u;
            goto label_150be8;
        }
    }
    ctx->pc = 0x150BE4u;
label_150be4:
    // 0x150be4: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x150be4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_150be8:
    // 0x150be8: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x150BE8u;
    {
        const bool branch_taken_0x150be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150be8) {
            ctx->pc = 0x150DB8u;
            goto label_150db8;
        }
    }
    ctx->pc = 0x150BF0u;
label_150bf0:
    // 0x150bf0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x150bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150bf4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x150bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150bf8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x150bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x150bfc: 0xc0448e6  jal         func_112398
    ctx->pc = 0x150BFCu;
    SET_GPR_U32(ctx, 31, 0x150C04u);
    ctx->pc = 0x150C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150BFCu;
    // 0x150c00: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112398u, 0x150BFCu, 0x150C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150C04u;
label_150c04:
    // 0x150c04: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x150C04u;
    {
        const bool branch_taken_0x150c04 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x150c04) {
            ctx->pc = 0x150C10u;
            goto label_150c10;
        }
    }
    ctx->pc = 0x150C0Cu;
    // 0x150c0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x150c0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_150c10:
    // 0x150c10: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x150c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x150c14: 0x12030011  beq         $s0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x150C14u;
    {
        const bool branch_taken_0x150c14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x150c14) {
            ctx->pc = 0x150C5Cu;
            goto label_150c5c;
        }
    }
    ctx->pc = 0x150C1Cu;
    // 0x150c1c: 0x2603fffc  addiu       $v1, $s0, -0x4
    ctx->pc = 0x150c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x150c20: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x150c20u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x150c24: 0x10200064  beqz        $at, . + 4 + (0x64 << 2)
    ctx->pc = 0x150C24u;
    {
        const bool branch_taken_0x150c24 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x150c24) {
            ctx->pc = 0x150DB8u;
            goto label_150db8;
        }
    }
    ctx->pc = 0x150C2Cu;
    // 0x150c2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x150c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150c30: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x150c30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150c34: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x150c34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x150c38: 0xc0448e6  jal         func_112398
    ctx->pc = 0x150C38u;
    SET_GPR_U32(ctx, 31, 0x150C40u);
    ctx->pc = 0x150C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150C38u;
    // 0x150c3c: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112398u, 0x150C38u, 0x150C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150C40u;
label_150c40:
    // 0x150c40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x150c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150c44: 0x10182a  slt         $v1, $zero, $s0
    ctx->pc = 0x150c44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x150c48: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x150C48u;
    {
        const bool branch_taken_0x150c48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x150C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150C48u;
        // 0x150c4c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150c48) {
            ctx->pc = 0x150C68u;
            goto label_150c68;
        }
    }
    ctx->pc = 0x150C50u;
    // 0x150c50: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x150c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_150c54:
    // 0x150c54: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x150C54u;
    {
        const bool branch_taken_0x150c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150C54u;
        // 0x150c58: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150c54) {
            ctx->pc = 0x150BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150be8;
        }
    }
    ctx->pc = 0x150C5Cu;
label_150c5c:
    // 0x150c5c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x150c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x150c60: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x150C60u;
    {
        const bool branch_taken_0x150c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150C60u;
        // 0x150c64: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150c60) {
            ctx->pc = 0x150BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150be8;
        }
    }
    ctx->pc = 0x150C68u;
label_150c68:
    // 0x150c68: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x150c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150c6c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x150c6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150c70: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x150c70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x150c74: 0xc0448e6  jal         func_112398
    ctx->pc = 0x150C74u;
    SET_GPR_U32(ctx, 31, 0x150C7Cu);
    ctx->pc = 0x150C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150C74u;
    // 0x150c78: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112398u, 0x150C74u, 0x150C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150C7Cu;
label_150c7c:
    // 0x150c7c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x150c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x150c80: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x150C80u;
    {
        const bool branch_taken_0x150c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x150c80) {
            ctx->pc = 0x150CA8u;
            goto label_150ca8;
        }
    }
    ctx->pc = 0x150C88u;
    // 0x150c88: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x150c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150c8c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x150c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150c90: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x150c90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150c94: 0xc044934  jal         func_1124D0
    ctx->pc = 0x150C94u;
    SET_GPR_U32(ctx, 31, 0x150C9Cu);
    ctx->pc = 0x150C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150C94u;
    // 0x150c98: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1124D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1124D0u, 0x150C94u, 0x150C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150C9Cu;
label_150c9c:
    // 0x150c9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x150c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150ca0: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x150CA0u;
    {
        const bool branch_taken_0x150ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150CA0u;
        // 0x150ca4: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150ca0) {
            ctx->pc = 0x150DB8u;
            goto label_150db8;
        }
    }
    ctx->pc = 0x150CA8u;
label_150ca8:
    // 0x150ca8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x150ca8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x150cac: 0x290182a  slt         $v1, $s4, $s0
    ctx->pc = 0x150cacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x150cb0: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x150CB0u;
    {
        const bool branch_taken_0x150cb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x150cb0) {
            ctx->pc = 0x150C68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150c68;
        }
    }
    ctx->pc = 0x150CB8u;
    // 0x150cb8: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x150CB8u;
    {
        const bool branch_taken_0x150cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150CB8u;
        // 0x150cbc: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150cb8) {
            ctx->pc = 0x150C54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150c54;
        }
    }
    ctx->pc = 0x150CC0u;
label_150cc0:
    // 0x150cc0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x150cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x150cc4: 0x1000ff95  b           . + 4 + (-0x6B << 2)
    ctx->pc = 0x150CC4u;
    {
        const bool branch_taken_0x150cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150CC4u;
        // 0x150cc8: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150cc4) {
            ctx->pc = 0x150B1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150b1c;
        }
    }
    ctx->pc = 0x150CCCu;
label_150ccc:
    // 0x150ccc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x150cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150cd0: 0xc044a42  jal         func_112908
    ctx->pc = 0x150CD0u;
    SET_GPR_U32(ctx, 31, 0x150CD8u);
    ctx->pc = 0x150CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150CD0u;
    // 0x150cd4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112908u, 0x150CD0u, 0x150CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150CD8u;
label_150cd8:
    // 0x150cd8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x150cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x150cdc: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x150CDCu;
    {
        const bool branch_taken_0x150cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150CDCu;
        // 0x150ce0: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150cdc) {
            ctx->pc = 0x150BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150be8;
        }
    }
    ctx->pc = 0x150CE4u;
label_150ce4:
    // 0x150ce4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x150ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x150ce8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x150ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150cec: 0x2442d444  addiu       $v0, $v0, -0x2BBC
    ctx->pc = 0x150cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956100));
    // 0x150cf0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x150cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x150cf4: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x150cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x150cf8: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x150cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x150cfc: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x150cfcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x150d00: 0x2442d445  addiu       $v0, $v0, -0x2BBB
    ctx->pc = 0x150d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956101));
    // 0x150d04: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x150d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x150d08: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x150d08u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x150d0c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x150d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x150d10: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x150d10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x150d14: 0x2463d446  addiu       $v1, $v1, -0x2BBA
    ctx->pc = 0x150d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956102));
    // 0x150d18: 0x2442d447  addiu       $v0, $v0, -0x2BB9
    ctx->pc = 0x150d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956103));
    // 0x150d1c: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x150d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x150d20: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x150d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x150d24: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x150d24u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x150d28: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x150d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x150d2c: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x150d2cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x150d30: 0x2442d448  addiu       $v0, $v0, -0x2BB8
    ctx->pc = 0x150d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956104));
    // 0x150d34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x150d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150d38: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x150d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x150d3c: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x150d3cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x150d40: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x150d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x150d44: 0x2442d449  addiu       $v0, $v0, -0x2BB7
    ctx->pc = 0x150d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956105));
    // 0x150d48: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x150d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x150d4c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x150d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x150d50: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x150d50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x150d54: 0x2442d340  addiu       $v0, $v0, -0x2CC0
    ctx->pc = 0x150d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955840));
    // 0x150d58: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x150d58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150d5c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x150d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x150d60: 0xc044994  jal         func_112650
    ctx->pc = 0x150D60u;
    SET_GPR_U32(ctx, 31, 0x150D68u);
    ctx->pc = 0x150D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150D60u;
    // 0x150d64: 0x24460104  addiu       $a2, $v0, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112650u, 0x150D60u, 0x150D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150D68u;
label_150d68:
    // 0x150d68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x150d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150d6c: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x150D6Cu;
    {
        const bool branch_taken_0x150d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x150d6c) {
            ctx->pc = 0x150DB8u;
            goto label_150db8;
        }
    }
    ctx->pc = 0x150D74u;
    // 0x150d74: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x150d74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x150d78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x150d78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150d7c: 0x2442d340  addiu       $v0, $v0, -0x2CC0
    ctx->pc = 0x150d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955840));
    // 0x150d80: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x150d80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x150d84: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x150d84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x150d88: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x150D88u;
    SET_GPR_U32(ctx, 31, 0x150D90u);
    ctx->pc = 0x150D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150D88u;
    // 0x150d8c: 0x2604010a  addiu       $a0, $s0, 0x10A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 266));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x150D88u, 0x150D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150D90u;
label_150d90:
    // 0x150d90: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x150d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150d94: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x150d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150d98: 0xc044962  jal         func_112588
    ctx->pc = 0x150D98u;
    SET_GPR_U32(ctx, 31, 0x150DA0u);
    ctx->pc = 0x150D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150D98u;
    // 0x150d9c: 0x2606010a  addiu       $a2, $s0, 0x10A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 266));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112588u, 0x150D98u, 0x150DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150DA0u;
label_150da0:
    // 0x150da0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x150da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150da4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x150DA4u;
    {
        const bool branch_taken_0x150da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x150da4) {
            ctx->pc = 0x150DB8u;
            goto label_150db8;
        }
    }
    ctx->pc = 0x150DACu;
    // 0x150dac: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x150dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x150db0: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
    ctx->pc = 0x150DB0u;
    {
        const bool branch_taken_0x150db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150DB0u;
        // 0x150db4: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150db0) {
            ctx->pc = 0x150BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150be8;
        }
    }
    ctx->pc = 0x150DB8u;
label_150db8:
    // 0x150db8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x150db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_150dbc:
    // 0x150dbc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x150dbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x150dc0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x150dc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x150dc4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x150dc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x150dc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x150dc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x150dcc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x150dccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x150dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x150DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x150DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150DD0u;
        // 0x150dd4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x150DD8u;
    // 0x150dd8: 0x0  nop
    ctx->pc = 0x150dd8u;
    // NOP
    // 0x150ddc: 0x0  nop
    ctx->pc = 0x150ddcu;
    // NOP
    ctx->pc = 0x150de0u;
}
