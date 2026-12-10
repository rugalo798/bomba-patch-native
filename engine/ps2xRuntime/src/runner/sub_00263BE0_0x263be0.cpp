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

// Function: sub_00263BE0
// Address: 0x263be0 - 0x263dd0
void sub_00263BE0_0x263be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263BE0_0x263be0");
#endif

    switch (ctx->pc) {
        case 0x263c04u: goto label_263c04;
        case 0x263c0cu: goto label_263c0c;
        case 0x263c4cu: goto label_263c4c;
        case 0x263c54u: goto label_263c54;
        case 0x263c5cu: goto label_263c5c;
        case 0x263c64u: goto label_263c64;
        case 0x263c68u: goto label_263c68;
        case 0x263c88u: goto label_263c88;
        case 0x263c9cu: goto label_263c9c;
        case 0x263ca4u: goto label_263ca4;
        case 0x263cd0u: goto label_263cd0;
        case 0x263ce0u: goto label_263ce0;
        case 0x263ce8u: goto label_263ce8;
        case 0x263cf0u: goto label_263cf0;
        case 0x263d2cu: goto label_263d2c;
        case 0x263d34u: goto label_263d34;
        case 0x263d78u: goto label_263d78;
        case 0x263d80u: goto label_263d80;
        case 0x263d88u: goto label_263d88;
        case 0x263d90u: goto label_263d90;
        case 0x263d94u: goto label_263d94;
        case 0x263da0u: goto label_263da0;
        case 0x263da8u: goto label_263da8;
        case 0x263db0u: goto label_263db0;
        case 0x263db8u: goto label_263db8;
        case 0x263dc0u: goto label_263dc0;
        default: break;
    }

    ctx->pc = 0x263be0u;

    // 0x263be0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x263be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x263be4: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x263be4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x263be8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x263be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x263bec: 0x24a5a888  addiu       $a1, $a1, -0x5778
    ctx->pc = 0x263becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944904));
    // 0x263bf0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x263bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x263bf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x263bf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263bf8: 0x8f849f70  lw          $a0, -0x6090($gp)
    ctx->pc = 0x263bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942576)));
    // 0x263bfc: 0xc0b9524  jal         func_2E5490
    ctx->pc = 0x263BFCu;
    SET_GPR_U32(ctx, 31, 0x263C04u);
    ctx->pc = 0x263C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263BFCu;
    // 0x263c00: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E5490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5490u, 0x263BFCu, 0x263C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263C04u;
label_263c04:
    // 0x263c04: 0xc0bbfc0  jal         func_2EFF00
    ctx->pc = 0x263C04u;
    SET_GPR_U32(ctx, 31, 0x263C0Cu);
    ctx->pc = 0x263C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263C04u;
    // 0x263c08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EFF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EFF00u, 0x263C04u, 0x263C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263C0Cu;
label_263c0c:
    // 0x263c0c: 0x12000036  beqz        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x263C0Cu;
    {
        const bool branch_taken_0x263c0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x263c0c) {
            ctx->pc = 0x263CE8u;
            goto label_263ce8;
        }
    }
    ctx->pc = 0x263C14u;
    // 0x263c14: 0x101e42  srl         $v1, $s0, 25
    ctx->pc = 0x263c14u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 25));
    // 0x263c18: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x263c18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x263c1c: 0x10600032  beqz        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x263C1Cu;
    {
        const bool branch_taken_0x263c1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x263c1c) {
            ctx->pc = 0x263CE8u;
            goto label_263ce8;
        }
    }
    ctx->pc = 0x263C24u;
    // 0x263c24: 0x2c610010  sltiu       $at, $v1, 0x10
    ctx->pc = 0x263c24u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x263c28: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x263C28u;
    {
        const bool branch_taken_0x263c28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x263c28) {
            ctx->pc = 0x263C64u;
            goto label_263c64;
        }
    }
    ctx->pc = 0x263C30u;
    // 0x263c30: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x263c30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x263c34: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x263c34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x263c38: 0x2484a890  addiu       $a0, $a0, -0x5770
    ctx->pc = 0x263c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944912));
    // 0x263c3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x263c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x263c40: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x263c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x263c44: 0x600008  jr          $v1
    ctx->pc = 0x263C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x263C4Cu: goto label_263c4c;
            case 0x263C54u: goto label_263c54;
            case 0x263C5Cu: goto label_263c5c;
            case 0x263C64u: goto label_263c64;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263C44u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x263C4Cu;
label_263c4c:
    // 0x263c4c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x263C4Cu;
    {
        const bool branch_taken_0x263c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C4Cu;
        // 0x263c50: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263c4c) {
            ctx->pc = 0x263C68u;
            goto label_263c68;
        }
    }
    ctx->pc = 0x263C54u;
label_263c54:
    // 0x263c54: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x263C54u;
    {
        const bool branch_taken_0x263c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C54u;
        // 0x263c58: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263c54) {
            ctx->pc = 0x263C68u;
            goto label_263c68;
        }
    }
    ctx->pc = 0x263C5Cu;
label_263c5c:
    // 0x263c5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x263C5Cu;
    {
        const bool branch_taken_0x263c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C5Cu;
        // 0x263c60: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263c5c) {
            ctx->pc = 0x263C68u;
            goto label_263c68;
        }
    }
    ctx->pc = 0x263C64u;
label_263c64:
    // 0x263c64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x263c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_263c68:
    // 0x263c68: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x263c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x263c6c: 0x50a4000d  beql        $a1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x263C6Cu;
    {
        const bool branch_taken_0x263c6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x263c6c) {
            ctx->pc = 0x263C70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263C6Cu;
            // 0x263c70: 0x1013c2  srl         $v0, $s0, 15 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263CA4u;
            goto label_263ca4;
        }
    }
    ctx->pc = 0x263C74u;
    // 0x263c74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x263c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x263c78: 0x50a30003  beql        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x263C78u;
    {
        const bool branch_taken_0x263c78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x263c78) {
            ctx->pc = 0x263C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263C78u;
            // 0x263c7c: 0x3c028200  lui         $v0, 0x8200 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33280 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263C88u;
            goto label_263c88;
        }
    }
    ctx->pc = 0x263C80u;
    // 0x263c80: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x263C80u;
    {
        const bool branch_taken_0x263c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x263c80) {
            ctx->pc = 0x263CE0u;
            goto label_263ce0;
        }
    }
    ctx->pc = 0x263C88u;
label_263c88:
    // 0x263c88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x263c88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263c8c: 0x34440008  ori         $a0, $v0, 0x8
    ctx->pc = 0x263c8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x263c90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x263c90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263c94: 0xc091520  jal         func_245480
    ctx->pc = 0x263C94u;
    SET_GPR_U32(ctx, 31, 0x263C9Cu);
    ctx->pc = 0x263C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263C94u;
    // 0x263c98: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x263C94u, 0x263C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263C9Cu;
label_263c9c:
    // 0x263c9c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x263C9Cu;
    {
        const bool branch_taken_0x263c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x263c9c) {
            ctx->pc = 0x263CE0u;
            goto label_263ce0;
        }
    }
    ctx->pc = 0x263CA4u;
label_263ca4:
    // 0x263ca4: 0x30430007  andi        $v1, $v0, 0x7
    ctx->pc = 0x263ca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x263ca8: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x263CA8u;
    {
        const bool branch_taken_0x263ca8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x263ca8) {
            ctx->pc = 0x263CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263CA8u;
            // 0x263cac: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263CC8u;
            goto label_263cc8;
        }
    }
    ctx->pc = 0x263CB0u;
    // 0x263cb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x263cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x263cb4: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x263CB4u;
    {
        const bool branch_taken_0x263cb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x263cb4) {
            ctx->pc = 0x263CB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263CB4u;
            // 0x263cb8: 0x240401f4  addiu       $a0, $zero, 0x1F4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263CC8u;
            goto label_263cc8;
        }
    }
    ctx->pc = 0x263CBCu;
    // 0x263cbc: 0x54640002  bnel        $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x263CBCu;
    {
        const bool branch_taken_0x263cbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x263cbc) {
            ctx->pc = 0x263CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263CBCu;
            // 0x263cc0: 0x240401f4  addiu       $a0, $zero, 0x1F4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263CC8u;
            goto label_263cc8;
        }
    }
    ctx->pc = 0x263CC4u;
    // 0x263cc4: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x263cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_263cc8:
    // 0x263cc8: 0xc0bbc08  jal         func_2EF020
    ctx->pc = 0x263CC8u;
    SET_GPR_U32(ctx, 31, 0x263CD0u);
    ctx->pc = 0x2EF020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF020u, 0x263CC8u, 0x263CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263CD0u;
label_263cd0:
    // 0x263cd0: 0x101a82  srl         $v1, $s0, 10
    ctx->pc = 0x263cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 10));
    // 0x263cd4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x263cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263cd8: 0xc091c28  jal         func_2470A0
    ctx->pc = 0x263CD8u;
    SET_GPR_U32(ctx, 31, 0x263CE0u);
    ctx->pc = 0x263CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263CD8u;
    // 0x263cdc: 0x3064001f  andi        $a0, $v1, 0x1F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2470A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2470A0u, 0x263CD8u, 0x263CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263CE0u;
label_263ce0:
    // 0x263ce0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x263CE0u;
    {
        const bool branch_taken_0x263ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263CE0u;
        // 0x263ce4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263ce0) {
            ctx->pc = 0x263CF0u;
            goto label_263cf0;
        }
    }
    ctx->pc = 0x263CE8u;
label_263ce8:
    // 0x263ce8: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x263CE8u;
    {
        const bool branch_taken_0x263ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263CE8u;
        // 0x263cec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263ce8) {
            ctx->pc = 0x263C68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_263c68;
        }
    }
    ctx->pc = 0x263CF0u;
label_263cf0:
    // 0x263cf0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x263cf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x263CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263CF4u;
        // 0x263cf8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263CFCu;
    // 0x263cfc: 0x0  nop
    ctx->pc = 0x263cfcu;
    // NOP
    // 0x263d00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x263d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x263d04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x263d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x263d08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x263d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x263d0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x263d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x263d10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x263d10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263d14: 0x8f849f70  lw          $a0, -0x6090($gp)
    ctx->pc = 0x263d14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942576)));
    // 0x263d18: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x263d18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263d1c: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x263d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x263d20: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x263d20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263d24: 0xc0b9524  jal         func_2E5490
    ctx->pc = 0x263D24u;
    SET_GPR_U32(ctx, 31, 0x263D2Cu);
    ctx->pc = 0x263D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263D24u;
    // 0x263d28: 0x24a5a8d0  addiu       $a1, $a1, -0x5730 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E5490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5490u, 0x263D24u, 0x263D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263D2Cu;
label_263d2c:
    // 0x263d2c: 0xc0bc0c4  jal         func_2F0310
    ctx->pc = 0x263D2Cu;
    SET_GPR_U32(ctx, 31, 0x263D34u);
    ctx->pc = 0x263D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263D2Cu;
    // 0x263d30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0310u, 0x263D2Cu, 0x263D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263D34u;
label_263d34:
    // 0x263d34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x263d34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263d38: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x263D38u;
    {
        const bool branch_taken_0x263d38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x263d38) {
            ctx->pc = 0x263DA8u;
            goto label_263da8;
        }
    }
    ctx->pc = 0x263D40u;
    // 0x263d40: 0x111e42  srl         $v1, $s1, 25
    ctx->pc = 0x263d40u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 25));
    // 0x263d44: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x263d44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x263d48: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x263D48u;
    {
        const bool branch_taken_0x263d48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x263d48) {
            ctx->pc = 0x263DA8u;
            goto label_263da8;
        }
    }
    ctx->pc = 0x263D50u;
    // 0x263d50: 0x2c610010  sltiu       $at, $v1, 0x10
    ctx->pc = 0x263d50u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x263d54: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x263D54u;
    {
        const bool branch_taken_0x263d54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x263d54) {
            ctx->pc = 0x263D90u;
            goto label_263d90;
        }
    }
    ctx->pc = 0x263D5Cu;
    // 0x263d5c: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x263d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x263d60: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x263d60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x263d64: 0x2484a8e0  addiu       $a0, $a0, -0x5720
    ctx->pc = 0x263d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944992));
    // 0x263d68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x263d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x263d6c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x263d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x263d70: 0x600008  jr          $v1
    ctx->pc = 0x263D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x263D78u: goto label_263d78;
            case 0x263D80u: goto label_263d80;
            case 0x263D88u: goto label_263d88;
            case 0x263D90u: goto label_263d90;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263D70u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x263D78u;
label_263d78:
    // 0x263d78: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x263D78u;
    {
        const bool branch_taken_0x263d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263D78u;
        // 0x263d7c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263d78) {
            ctx->pc = 0x263D94u;
            goto label_263d94;
        }
    }
    ctx->pc = 0x263D80u;
label_263d80:
    // 0x263d80: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x263D80u;
    {
        const bool branch_taken_0x263d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263D80u;
        // 0x263d84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263d80) {
            ctx->pc = 0x263D94u;
            goto label_263d94;
        }
    }
    ctx->pc = 0x263D88u;
label_263d88:
    // 0x263d88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x263D88u;
    {
        const bool branch_taken_0x263d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263D88u;
        // 0x263d8c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263d88) {
            ctx->pc = 0x263D94u;
            goto label_263d94;
        }
    }
    ctx->pc = 0x263D90u;
label_263d90:
    // 0x263d90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x263d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_263d94:
    // 0x263d94: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x263d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x263d98: 0x50830005  beql        $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x263D98u;
    {
        const bool branch_taken_0x263d98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x263d98) {
            ctx->pc = 0x263D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263D98u;
            // 0x263d9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263DB0u;
            goto label_263db0;
        }
    }
    ctx->pc = 0x263DA0u;
label_263da0:
    // 0x263da0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x263DA0u;
    {
        const bool branch_taken_0x263da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263DA0u;
        // 0x263da4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263da0) {
            ctx->pc = 0x263DC0u;
            goto label_263dc0;
        }
    }
    ctx->pc = 0x263DA8u;
label_263da8:
    // 0x263da8: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x263DA8u;
    {
        const bool branch_taken_0x263da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263DA8u;
        // 0x263dac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263da8) {
            ctx->pc = 0x263D94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_263d94;
        }
    }
    ctx->pc = 0x263DB0u;
label_263db0:
    // 0x263db0: 0xc098c84  jal         func_263210
    ctx->pc = 0x263DB0u;
    SET_GPR_U32(ctx, 31, 0x263DB8u);
    ctx->pc = 0x263DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263DB0u;
    // 0x263db4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263210u, 0x263DB0u, 0x263DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263DB8u;
label_263db8:
    // 0x263db8: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x263DB8u;
    {
        const bool branch_taken_0x263db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x263db8) {
            ctx->pc = 0x263DA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_263da0;
        }
    }
    ctx->pc = 0x263DC0u;
label_263dc0:
    // 0x263dc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x263dc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x263dc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x263dc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x263DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263DC8u;
        // 0x263dcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263DD0u;
}
