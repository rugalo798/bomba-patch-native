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

// Function: sub_00232AC0
// Address: 0x232ac0 - 0x232f40
void sub_00232AC0_0x232ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232AC0_0x232ac0");
#endif

    switch (ctx->pc) {
        case 0x232b34u: goto label_232b34;
        case 0x232b50u: goto label_232b50;
        case 0x232b60u: goto label_232b60;
        case 0x232b68u: goto label_232b68;
        case 0x232b78u: goto label_232b78;
        case 0x232b88u: goto label_232b88;
        case 0x232b90u: goto label_232b90;
        case 0x232b98u: goto label_232b98;
        case 0x232bacu: goto label_232bac;
        case 0x232bc0u: goto label_232bc0;
        case 0x232bccu: goto label_232bcc;
        case 0x232bd4u: goto label_232bd4;
        case 0x232be0u: goto label_232be0;
        case 0x232bf0u: goto label_232bf0;
        case 0x232bf8u: goto label_232bf8;
        case 0x232c0cu: goto label_232c0c;
        case 0x232c1cu: goto label_232c1c;
        case 0x232c28u: goto label_232c28;
        case 0x232c34u: goto label_232c34;
        case 0x232c40u: goto label_232c40;
        case 0x232c48u: goto label_232c48;
        case 0x232c5cu: goto label_232c5c;
        case 0x232c6cu: goto label_232c6c;
        case 0x232c74u: goto label_232c74;
        case 0x232c90u: goto label_232c90;
        case 0x232c98u: goto label_232c98;
        case 0x232ca0u: goto label_232ca0;
        case 0x232ca8u: goto label_232ca8;
        case 0x232cb0u: goto label_232cb0;
        case 0x232cbcu: goto label_232cbc;
        case 0x232cc8u: goto label_232cc8;
        case 0x232cd0u: goto label_232cd0;
        case 0x232ce0u: goto label_232ce0;
        case 0x232ce8u: goto label_232ce8;
        case 0x232cf8u: goto label_232cf8;
        case 0x232d00u: goto label_232d00;
        case 0x232d20u: goto label_232d20;
        case 0x232d30u: goto label_232d30;
        case 0x232d38u: goto label_232d38;
        case 0x232d44u: goto label_232d44;
        case 0x232d4cu: goto label_232d4c;
        case 0x232d54u: goto label_232d54;
        case 0x232d5cu: goto label_232d5c;
        case 0x232d80u: goto label_232d80;
        case 0x232d8cu: goto label_232d8c;
        case 0x232d9cu: goto label_232d9c;
        case 0x232db0u: goto label_232db0;
        case 0x232dc0u: goto label_232dc0;
        case 0x232de8u: goto label_232de8;
        case 0x232df8u: goto label_232df8;
        case 0x232e5cu: goto label_232e5c;
        case 0x232ea8u: goto label_232ea8;
        case 0x232eb8u: goto label_232eb8;
        case 0x232f1cu: goto label_232f1c;
        default: break;
    }

    ctx->pc = 0x232ac0u;

    // 0x232ac0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x232ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x232ac4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x232ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x232ac8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x232ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x232acc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x232accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x232ad0: 0xc444c310  lwc1        $f4, -0x3CF0($v0)
    ctx->pc = 0x232ad0u;
    { uint32_t bits = FAST_READ32(0x38C310u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x232ad4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x232ad4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232ad8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x232ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x232adc: 0xc443c314  lwc1        $f3, -0x3CEC($v0)
    ctx->pc = 0x232adcu;
    { uint32_t bits = FAST_READ32(0x38C314u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x232ae0: 0xe7a40030  swc1        $f4, 0x30($sp)
    ctx->pc = 0x232ae0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x232ae4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x232ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x232ae8: 0xc442c318  lwc1        $f2, -0x3CE8($v0)
    ctx->pc = 0x232ae8u;
    { uint32_t bits = FAST_READ32(0x38C318u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x232aec: 0xe7a30034  swc1        $f3, 0x34($sp)
    ctx->pc = 0x232aecu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x232af0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x232af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x232af4: 0xc441c320  lwc1        $f1, -0x3CE0($v0)
    ctx->pc = 0x232af4u;
    { uint32_t bits = FAST_READ32(0x38C320u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x232af8: 0xe7a20038  swc1        $f2, 0x38($sp)
    ctx->pc = 0x232af8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x232afc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x232afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x232b00: 0xc440c324  lwc1        $f0, -0x3CDC($v0)
    ctx->pc = 0x232b00u;
    { uint32_t bits = FAST_READ32(0x38C324u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x232b04: 0xe7a10028  swc1        $f1, 0x28($sp)
    ctx->pc = 0x232b04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x232b08: 0x8f829d50  lw          $v0, -0x62B0($gp)
    ctx->pc = 0x232b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942032)));
    // 0x232b0c: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x232b0cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x232b10: 0x10200084  beqz        $at, . + 4 + (0x84 << 2)
    ctx->pc = 0x232B10u;
    {
        const bool branch_taken_0x232b10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x232B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232B10u;
        // 0x232b14: 0xe7a0002c  swc1        $f0, 0x2C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x232b10) {
            ctx->pc = 0x232D24u;
            goto label_232d24;
        }
    }
    ctx->pc = 0x232B18u;
    // 0x232b18: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x232b18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x232b1c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x232b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x232b20: 0x246397a0  addiu       $v1, $v1, -0x6860
    ctx->pc = 0x232b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940576));
    // 0x232b24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x232b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x232b28: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x232b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x232b2c: 0x400008  jr          $v0
    ctx->pc = 0x232B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x232B34u: goto label_232b34;
            case 0x232B88u: goto label_232b88;
            case 0x232BB8u: goto label_232bb8;
            case 0x232BF0u: goto label_232bf0;
            case 0x232C40u: goto label_232c40;
            case 0x232C6Cu: goto label_232c6c;
            case 0x232C90u: goto label_232c90;
            case 0x232CE0u: goto label_232ce0;
            case 0x232CF8u: goto label_232cf8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232B2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x232B34u;
label_232b34:
    // 0x232b34: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x232b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x232b38: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x232b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x232b3c: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x232b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x232b40: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x232B40u;
    {
        const bool branch_taken_0x232b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x232b40) {
            ctx->pc = 0x232B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232B40u;
            // 0x232b44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232B60u;
            goto label_232b60;
        }
    }
    ctx->pc = 0x232B48u;
    // 0x232b48: 0xc06c884  jal         func_1B2210
    ctx->pc = 0x232B48u;
    SET_GPR_U32(ctx, 31, 0x232B50u);
    ctx->pc = 0x232B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232B48u;
    // 0x232b4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2210u, 0x232B48u, 0x232B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232B50u;
label_232b50:
    // 0x232b50: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x232B50u;
    {
        const bool branch_taken_0x232b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232b50) {
            ctx->pc = 0x232B78u;
            goto label_232b78;
        }
    }
    ctx->pc = 0x232B58u;
    // 0x232b58: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x232B58u;
    {
        const bool branch_taken_0x232b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232B58u;
        // 0x232b5c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232b58) {
            ctx->pc = 0x232D28u;
            goto label_232d28;
        }
    }
    ctx->pc = 0x232B60u;
label_232b60:
    // 0x232b60: 0xc06c884  jal         func_1B2210
    ctx->pc = 0x232B60u;
    SET_GPR_U32(ctx, 31, 0x232B68u);
    ctx->pc = 0x1B2210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2210u, 0x232B60u, 0x232B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232B68u;
label_232b68:
    // 0x232b68: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x232B68u;
    {
        const bool branch_taken_0x232b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x232b68) {
            ctx->pc = 0x232D24u;
            goto label_232d24;
        }
    }
    ctx->pc = 0x232B70u;
    // 0x232b70: 0xc0d177c  jal         func_345DF0
    ctx->pc = 0x232B70u;
    SET_GPR_U32(ctx, 31, 0x232B78u);
    ctx->pc = 0x345DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345DF0u, 0x232B70u, 0x232B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232B78u;
label_232b78:
    // 0x232b78: 0x8f829d50  lw          $v0, -0x62B0($gp)
    ctx->pc = 0x232b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942032)));
    // 0x232b7c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x232b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x232b80: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x232B80u;
    {
        const bool branch_taken_0x232b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232B80u;
        // 0x232b84: 0xaf829d50  sw          $v0, -0x62B0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942032), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232b80) {
            ctx->pc = 0x232D24u;
            goto label_232d24;
        }
    }
    ctx->pc = 0x232B88u;
label_232b88:
    // 0x232b88: 0xc2339fc  jal         func_8CE7F0
    ctx->pc = 0x232B88u;
    SET_GPR_U32(ctx, 31, 0x232B90u);
    ctx->pc = 0x232B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232B88u;
    // 0x232b8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE7F0u, 0x232B88u, 0x232B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232B90u;
label_232b90:
    // 0x232b90: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x232B90u;
    SET_GPR_U32(ctx, 31, 0x232B98u);
    ctx->pc = 0x232B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232B90u;
    // 0x232b94: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x232B90u, 0x232B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232B98u;
label_232b98:
    // 0x232b98: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x232b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x232b9c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x232b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x232ba0: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x232ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x232ba4: 0x50430062  beql        $v0, $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x232BA4u;
    {
        const bool branch_taken_0x232ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x232ba4) {
            ctx->pc = 0x232BA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232BA4u;
            // 0x232ba8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232D30u;
            goto label_232d30;
        }
    }
    ctx->pc = 0x232BACu;
label_232bac:
    // 0x232bac: 0x8f829d50  lw          $v0, -0x62B0($gp)
    ctx->pc = 0x232bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942032)));
    // 0x232bb0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x232bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x232bb4: 0xaf829d50  sw          $v0, -0x62B0($gp)
    ctx->pc = 0x232bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942032), GPR_U32(ctx, 2));
label_232bb8:
    // 0x232bb8: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x232BB8u;
    SET_GPR_U32(ctx, 31, 0x232BC0u);
    ctx->pc = 0x232BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232BB8u;
    // 0x232bbc: 0x24040131  addiu       $a0, $zero, 0x131 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 305));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x232BB8u, 0x232BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232BC0u;
label_232bc0:
    // 0x232bc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x232bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232bc4: 0xc07765c  jal         func_1DD970
    ctx->pc = 0x232BC4u;
    SET_GPR_U32(ctx, 31, 0x232BCCu);
    ctx->pc = 0x232BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232BC4u;
    // 0x232bc8: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD970u, 0x232BC4u, 0x232BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232BCCu;
label_232bcc:
    // 0x232bcc: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x232BCCu;
    SET_GPR_U32(ctx, 31, 0x232BD4u);
    ctx->pc = 0x232BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232BCCu;
    // 0x232bd0: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x232BCCu, 0x232BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232BD4u;
label_232bd4:
    // 0x232bd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x232bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232bd8: 0xc079ae8  jal         func_1E6BA0
    ctx->pc = 0x232BD8u;
    SET_GPR_U32(ctx, 31, 0x232BE0u);
    ctx->pc = 0x232BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232BD8u;
    // 0x232bdc: 0x27a50028  addiu       $a1, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6BA0u, 0x232BD8u, 0x232BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232BE0u;
label_232be0:
    // 0x232be0: 0x8f829d50  lw          $v0, -0x62B0($gp)
    ctx->pc = 0x232be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942032)));
    // 0x232be4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x232be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x232be8: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x232BE8u;
    {
        const bool branch_taken_0x232be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232BE8u;
        // 0x232bec: 0xaf829d50  sw          $v0, -0x62B0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942032), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232be8) {
            ctx->pc = 0x232D24u;
            goto label_232d24;
        }
    }
    ctx->pc = 0x232BF0u;
label_232bf0:
    // 0x232bf0: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x232BF0u;
    SET_GPR_U32(ctx, 31, 0x232BF8u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x232BF0u, 0x232BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232BF8u;
label_232bf8:
    // 0x232bf8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x232bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232bfc: 0x14430049  bne         $v0, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x232BFCu;
    {
        const bool branch_taken_0x232bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x232bfc) {
            ctx->pc = 0x232D24u;
            goto label_232d24;
        }
    }
    ctx->pc = 0x232C04u;
    // 0x232c04: 0xc222934  jal         func_88A4D0
    ctx->pc = 0x232C04u;
    SET_GPR_U32(ctx, 31, 0x232C0Cu);
    ctx->pc = 0x88A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A4D0u, 0x232C04u, 0x232C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232C0Cu;
label_232c0c:
    // 0x232c0c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x232c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x232c10: 0x27a50028  addiu       $a1, $sp, 0x28
    ctx->pc = 0x232c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x232c14: 0xc0730d0  jal         func_1CC340
    ctx->pc = 0x232C14u;
    SET_GPR_U32(ctx, 31, 0x232C1Cu);
    ctx->pc = 0x232C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232C14u;
    // 0x232c18: 0x344403d6  ori         $a0, $v0, 0x3D6 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)982);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC340u, 0x232C14u, 0x232C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232C1Cu;
label_232c1c:
    // 0x232c1c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x232c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x232c20: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x232C20u;
    SET_GPR_U32(ctx, 31, 0x232C28u);
    ctx->pc = 0x232C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232C20u;
    // 0x232c24: 0x3444002b  ori         $a0, $v0, 0x2B (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x232C20u, 0x232C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232C28u;
label_232c28:
    // 0x232c28: 0x50400043  beql        $v0, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x232C28u;
    {
        const bool branch_taken_0x232c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x232c28) {
            ctx->pc = 0x232C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232C28u;
            // 0x232c2c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232D38u;
            goto label_232d38;
        }
    }
    ctx->pc = 0x232C30u;
    // 0x232c30: 0x8f829d50  lw          $v0, -0x62B0($gp)
    ctx->pc = 0x232c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942032)));
label_232c34:
    // 0x232c34: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x232c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x232c38: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x232C38u;
    {
        const bool branch_taken_0x232c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C38u;
        // 0x232c3c: 0xaf829d50  sw          $v0, -0x62B0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942032), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232c38) {
            ctx->pc = 0x232D24u;
            goto label_232d24;
        }
    }
    ctx->pc = 0x232C40u;
label_232c40:
    // 0x232c40: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x232C40u;
    SET_GPR_U32(ctx, 31, 0x232C48u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x232C40u, 0x232C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232C48u;
label_232c48:
    // 0x232c48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x232c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232c4c: 0x14430035  bne         $v0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x232C4Cu;
    {
        const bool branch_taken_0x232c4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x232c4c) {
            ctx->pc = 0x232D24u;
            goto label_232d24;
        }
    }
    ctx->pc = 0x232C54u;
    // 0x232c54: 0xc2229c0  jal         func_88A700
    ctx->pc = 0x232C54u;
    SET_GPR_U32(ctx, 31, 0x232C5Cu);
    ctx->pc = 0x88A700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A700u, 0x232C54u, 0x232C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232C5Cu;
label_232c5c:
    // 0x232c5c: 0x8f829d50  lw          $v0, -0x62B0($gp)
    ctx->pc = 0x232c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942032)));
    // 0x232c60: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x232c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x232c64: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x232C64u;
    {
        const bool branch_taken_0x232c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C64u;
        // 0x232c68: 0xaf829d50  sw          $v0, -0x62B0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942032), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232c64) {
            ctx->pc = 0x232D24u;
            goto label_232d24;
        }
    }
    ctx->pc = 0x232C6Cu;
label_232c6c:
    // 0x232c6c: 0xc08ee80  jal         func_23BA00
    ctx->pc = 0x232C6Cu;
    SET_GPR_U32(ctx, 31, 0x232C74u);
    ctx->pc = 0x23BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BA00u, 0x232C6Cu, 0x232C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232C74u;
label_232c74:
    // 0x232c74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x232c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232c78: 0x1443002a  bne         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x232C78u;
    {
        const bool branch_taken_0x232c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x232c78) {
            ctx->pc = 0x232D24u;
            goto label_232d24;
        }
    }
    ctx->pc = 0x232C80u;
    // 0x232c80: 0x8f829d50  lw          $v0, -0x62B0($gp)
    ctx->pc = 0x232c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942032)));
    // 0x232c84: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x232c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x232c88: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x232C88u;
    {
        const bool branch_taken_0x232c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C88u;
        // 0x232c8c: 0xaf829d50  sw          $v0, -0x62B0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942032), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232c88) {
            ctx->pc = 0x232D24u;
            goto label_232d24;
        }
    }
    ctx->pc = 0x232C90u;
label_232c90:
    // 0x232c90: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x232C90u;
    SET_GPR_U32(ctx, 31, 0x232C98u);
    ctx->pc = 0x232C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232C90u;
    // 0x232c94: 0x24040131  addiu       $a0, $zero, 0x131 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 305));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x232C90u, 0x232C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232C98u;
label_232c98:
    // 0x232c98: 0xc077588  jal         func_1DD620
    ctx->pc = 0x232C98u;
    SET_GPR_U32(ctx, 31, 0x232CA0u);
    ctx->pc = 0x232C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232C98u;
    // 0x232c9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD620u, 0x232C98u, 0x232CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232CA0u;
label_232ca0:
    // 0x232ca0: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x232CA0u;
    SET_GPR_U32(ctx, 31, 0x232CA8u);
    ctx->pc = 0x232CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232CA0u;
    // 0x232ca4: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x232CA0u, 0x232CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232CA8u;
label_232ca8:
    // 0x232ca8: 0xc0799fc  jal         func_1E67F0
    ctx->pc = 0x232CA8u;
    SET_GPR_U32(ctx, 31, 0x232CB0u);
    ctx->pc = 0x232CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232CA8u;
    // 0x232cac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67F0u, 0x232CA8u, 0x232CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232CB0u;
label_232cb0:
    // 0x232cb0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x232cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x232cb4: 0xc222900  jal         func_88A400
    ctx->pc = 0x232CB4u;
    SET_GPR_U32(ctx, 31, 0x232CBCu);
    ctx->pc = 0x232CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232CB4u;
    // 0x232cb8: 0x344403d6  ori         $a0, $v0, 0x3D6 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)982);
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A400u, 0x232CB4u, 0x232CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232CBCu;
label_232cbc:
    // 0x232cbc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x232cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x232cc0: 0xc222900  jal         func_88A400
    ctx->pc = 0x232CC0u;
    SET_GPR_U32(ctx, 31, 0x232CC8u);
    ctx->pc = 0x232CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232CC0u;
    // 0x232cc4: 0x3444002b  ori         $a0, $v0, 0x2B (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43);
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A400u, 0x232CC0u, 0x232CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232CC8u;
label_232cc8:
    // 0x232cc8: 0xc222934  jal         func_88A4D0
    ctx->pc = 0x232CC8u;
    SET_GPR_U32(ctx, 31, 0x232CD0u);
    ctx->pc = 0x88A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A4D0u, 0x232CC8u, 0x232CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232CD0u;
label_232cd0:
    // 0x232cd0: 0x8f829d50  lw          $v0, -0x62B0($gp)
    ctx->pc = 0x232cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942032)));
    // 0x232cd4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x232cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x232cd8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x232CD8u;
    {
        const bool branch_taken_0x232cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232CD8u;
        // 0x232cdc: 0xaf829d50  sw          $v0, -0x62B0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942032), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232cd8) {
            ctx->pc = 0x232D24u;
            goto label_232d24;
        }
    }
    ctx->pc = 0x232CE0u;
label_232ce0:
    // 0x232ce0: 0xc2339fc  jal         func_8CE7F0
    ctx->pc = 0x232CE0u;
    SET_GPR_U32(ctx, 31, 0x232CE8u);
    ctx->pc = 0x232CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232CE0u;
    // 0x232ce4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE7F0u, 0x232CE0u, 0x232CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232CE8u;
label_232ce8:
    // 0x232ce8: 0x8f829d50  lw          $v0, -0x62B0($gp)
    ctx->pc = 0x232ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942032)));
    // 0x232cec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x232cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x232cf0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x232CF0u;
    {
        const bool branch_taken_0x232cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232CF0u;
        // 0x232cf4: 0xaf829d50  sw          $v0, -0x62B0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942032), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232cf0) {
            ctx->pc = 0x232D24u;
            goto label_232d24;
        }
    }
    ctx->pc = 0x232CF8u;
label_232cf8:
    // 0x232cf8: 0xc06c824  jal         func_1B2090
    ctx->pc = 0x232CF8u;
    SET_GPR_U32(ctx, 31, 0x232D00u);
    ctx->pc = 0x1B2090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2090u, 0x232CF8u, 0x232D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232D00u;
label_232d00:
    // 0x232d00: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x232D00u;
    {
        const bool branch_taken_0x232d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x232d00) {
            ctx->pc = 0x232D24u;
            goto label_232d24;
        }
    }
    ctx->pc = 0x232D08u;
    // 0x232d08: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x232d08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x232d0c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x232d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x232d10: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x232d10u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x232d14: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x232D14u;
    {
        const bool branch_taken_0x232d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x232d14) {
            ctx->pc = 0x232D4Cu;
            goto label_232d4c;
        }
    }
    ctx->pc = 0x232D1Cu;
    // 0x232d1c: 0xaf809d50  sw          $zero, -0x62B0($gp)
    ctx->pc = 0x232d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942032), GPR_U32(ctx, 0));
label_232d20:
    // 0x232d20: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x232d20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_232d24:
    // 0x232d24: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x232d24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_232d28:
    // 0x232d28: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x232D28u;
    {
        const bool branch_taken_0x232d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D28u;
        // 0x232d2c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232d28) {
            ctx->pc = 0x232D5Cu;
            goto label_232d5c;
        }
    }
    ctx->pc = 0x232D30u;
label_232d30:
    // 0x232d30: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x232D30u;
    {
        const bool branch_taken_0x232d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D30u;
        // 0x232d34: 0xaf829d64  sw          $v0, -0x629C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942052), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232d30) {
            ctx->pc = 0x232BACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232bac;
        }
    }
    ctx->pc = 0x232D38u;
label_232d38:
    // 0x232d38: 0x27a50028  addiu       $a1, $sp, 0x28
    ctx->pc = 0x232d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x232d3c: 0xc0730d0  jal         func_1CC340
    ctx->pc = 0x232D3Cu;
    SET_GPR_U32(ctx, 31, 0x232D44u);
    ctx->pc = 0x232D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232D3Cu;
    // 0x232d40: 0x3444002b  ori         $a0, $v0, 0x2B (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC340u, 0x232D3Cu, 0x232D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232D44u;
label_232d44:
    // 0x232d44: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x232D44u;
    {
        const bool branch_taken_0x232d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D44u;
        // 0x232d48: 0x8f829d50  lw          $v0, -0x62B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942032)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232d44) {
            ctx->pc = 0x232C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232c34;
        }
    }
    ctx->pc = 0x232D4Cu;
label_232d4c:
    // 0x232d4c: 0xc0d1760  jal         func_345D80
    ctx->pc = 0x232D4Cu;
    SET_GPR_U32(ctx, 31, 0x232D54u);
    ctx->pc = 0x345D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345D80u, 0x232D4Cu, 0x232D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232D54u;
label_232d54:
    // 0x232d54: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x232D54u;
    {
        const bool branch_taken_0x232d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D54u;
        // 0x232d58: 0xaf809d50  sw          $zero, -0x62B0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942032), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232d54) {
            ctx->pc = 0x232D20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232d20;
        }
    }
    ctx->pc = 0x232D5Cu;
label_232d5c:
    // 0x232d5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x232d5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232d60: 0x3e00008  jr          $ra
    ctx->pc = 0x232D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D60u;
        // 0x232d64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232D68u;
    // 0x232d68: 0x0  nop
    ctx->pc = 0x232d68u;
    // NOP
    // 0x232d6c: 0x0  nop
    ctx->pc = 0x232d6cu;
    // NOP
    // 0x232d70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x232d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x232d74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x232d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x232d78: 0xc0863e4  jal         func_218F90
    ctx->pc = 0x232D78u;
    SET_GPR_U32(ctx, 31, 0x232D80u);
    ctx->pc = 0x232D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232D78u;
    // 0x232d7c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F90u, 0x232D78u, 0x232D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232D80u;
label_232d80:
    // 0x232d80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x232d80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232d84: 0xc0a9d7c  jal         func_2A75F0
    ctx->pc = 0x232D84u;
    SET_GPR_U32(ctx, 31, 0x232D8Cu);
    ctx->pc = 0x232D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232D84u;
    // 0x232d88: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A75F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A75F0u, 0x232D84u, 0x232D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232D8Cu;
label_232d8c:
    // 0x232d8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x232d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232d90: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x232d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x232d94: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x232D94u;
    SET_GPR_U32(ctx, 31, 0x232D9Cu);
    ctx->pc = 0x232D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232D94u;
    // 0x232d98: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x232D94u, 0x232D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232D9Cu;
label_232d9c:
    // 0x232d9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x232d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232da0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x232da0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x232da4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x232da4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232da8: 0x3e00008  jr          $ra
    ctx->pc = 0x232DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232DA8u;
        // 0x232dac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232DB0u;
label_232db0:
    // 0x232db0: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x232db0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x232db4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x232db4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232db8: 0x808cbd0  j           func_232F40
    ctx->pc = 0x232DB8u;
    ctx->pc = 0x232DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232DB8u;
    // 0x232dbc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232F40u;
    sub_00232F40_0x232f40(rdram, ctx, runtime); return;
    ctx->pc = 0x232DC0u;
label_232dc0:
    // 0x232dc0: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x232dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x232dc4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x232dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x232dc8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x232dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x232dcc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x232dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x232dd0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x232dd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232dd4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x232dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x232dd8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x232dd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232ddc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x232ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x232de0: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x232de0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x232de4: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x232de4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_232de8:
    // 0x232de8: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x232de8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x232dec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x232decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232df0: 0xc086784  jal         func_219E10
    ctx->pc = 0x232DF0u;
    SET_GPR_U32(ctx, 31, 0x232DF8u);
    ctx->pc = 0x232DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232DF0u;
    // 0x232df4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219E10u, 0x232DF0u, 0x232DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232DF8u;
label_232df8:
    // 0x232df8: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x232df8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x232dfc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x232dfcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x232e00: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x232e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x232e04: 0x2a43000b  slti        $v1, $s2, 0xB
    ctx->pc = 0x232e04u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x232e08: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x232e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x232e0c: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x232e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x232e10: 0xe6230000  swc1        $f3, 0x0($s1)
    ctx->pc = 0x232e10u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x232e14: 0xe6220004  swc1        $f2, 0x4($s1)
    ctx->pc = 0x232e14u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x232e18: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x232e18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x232e1c: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x232e1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x232e20: 0xc4430010  lwc1        $f3, 0x10($v0)
    ctx->pc = 0x232e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x232e24: 0xc4420014  lwc1        $f2, 0x14($v0)
    ctx->pc = 0x232e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x232e28: 0xc4410018  lwc1        $f1, 0x18($v0)
    ctx->pc = 0x232e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x232e2c: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x232e2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x232e30: 0xe6230010  swc1        $f3, 0x10($s1)
    ctx->pc = 0x232e30u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x232e34: 0xe6220014  swc1        $f2, 0x14($s1)
    ctx->pc = 0x232e34u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x232e38: 0xe6210018  swc1        $f1, 0x18($s1)
    ctx->pc = 0x232e38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x232e3c: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x232e3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x232e40: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x232e40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x232e44: 0xe6200020  swc1        $f0, 0x20($s1)
    ctx->pc = 0x232e44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x232e48: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x232E48u;
    {
        const bool branch_taken_0x232e48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x232E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E48u;
        // 0x232e4c: 0x26310024  addiu       $s1, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232e48) {
            ctx->pc = 0x232DE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232de8;
        }
    }
    ctx->pc = 0x232E50u;
    // 0x232e50: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x232e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232e54: 0xc08cc5c  jal         func_233170
    ctx->pc = 0x232E54u;
    SET_GPR_U32(ctx, 31, 0x232E5Cu);
    ctx->pc = 0x232E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232E54u;
    // 0x232e58: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233170u, 0x232E54u, 0x232E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232E5Cu;
label_232e5c:
    // 0x232e5c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x232e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x232e60: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x232e60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x232e64: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x232e64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x232e68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x232e68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232e6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x232e6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232e70: 0x3e00008  jr          $ra
    ctx->pc = 0x232E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E70u;
        // 0x232e74: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232E78u;
    // 0x232e78: 0x0  nop
    ctx->pc = 0x232e78u;
    // NOP
    // 0x232e7c: 0x0  nop
    ctx->pc = 0x232e7cu;
    // NOP
    // 0x232e80: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x232e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x232e84: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x232e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x232e88: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x232e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x232e8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x232e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x232e90: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x232e90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232e94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x232e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x232e98: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x232e98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232e9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x232e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x232ea0: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x232ea0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x232ea4: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x232ea4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_232ea8:
    // 0x232ea8: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x232ea8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x232eac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x232eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232eb0: 0xc086784  jal         func_219E10
    ctx->pc = 0x232EB0u;
    SET_GPR_U32(ctx, 31, 0x232EB8u);
    ctx->pc = 0x232EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232EB0u;
    // 0x232eb4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219E10u, 0x232EB0u, 0x232EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232EB8u;
label_232eb8:
    // 0x232eb8: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x232eb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x232ebc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x232ebcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x232ec0: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x232ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x232ec4: 0x2a43000b  slti        $v1, $s2, 0xB
    ctx->pc = 0x232ec4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x232ec8: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x232ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x232ecc: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x232eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x232ed0: 0xe6230000  swc1        $f3, 0x0($s1)
    ctx->pc = 0x232ed0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x232ed4: 0xe6220004  swc1        $f2, 0x4($s1)
    ctx->pc = 0x232ed4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x232ed8: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x232ed8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x232edc: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x232edcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x232ee0: 0xc4430010  lwc1        $f3, 0x10($v0)
    ctx->pc = 0x232ee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x232ee4: 0xc4420014  lwc1        $f2, 0x14($v0)
    ctx->pc = 0x232ee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x232ee8: 0xc4410018  lwc1        $f1, 0x18($v0)
    ctx->pc = 0x232ee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x232eec: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x232eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x232ef0: 0xe6230010  swc1        $f3, 0x10($s1)
    ctx->pc = 0x232ef0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x232ef4: 0xe6220014  swc1        $f2, 0x14($s1)
    ctx->pc = 0x232ef4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x232ef8: 0xe6210018  swc1        $f1, 0x18($s1)
    ctx->pc = 0x232ef8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x232efc: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x232efcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x232f00: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x232f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x232f04: 0xe6200020  swc1        $f0, 0x20($s1)
    ctx->pc = 0x232f04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x232f08: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x232F08u;
    {
        const bool branch_taken_0x232f08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x232F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232F08u;
        // 0x232f0c: 0x26310024  addiu       $s1, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232f08) {
            ctx->pc = 0x232EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232ea8;
        }
    }
    ctx->pc = 0x232F10u;
    // 0x232f10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x232f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232f14: 0xc08cc5c  jal         func_233170
    ctx->pc = 0x232F14u;
    SET_GPR_U32(ctx, 31, 0x232F1Cu);
    ctx->pc = 0x232F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232F14u;
    // 0x232f18: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233170u, 0x232F14u, 0x232F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232F1Cu;
label_232f1c:
    // 0x232f1c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x232f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x232f20: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x232f20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x232f24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x232f24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x232f28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x232f28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232f2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x232f2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232f30: 0x3e00008  jr          $ra
    ctx->pc = 0x232F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232F30u;
        // 0x232f34: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232F38u;
    // 0x232f38: 0x0  nop
    ctx->pc = 0x232f38u;
    // NOP
    // 0x232f3c: 0x0  nop
    ctx->pc = 0x232f3cu;
    // NOP
    ctx->pc = 0x232f40u;
}
