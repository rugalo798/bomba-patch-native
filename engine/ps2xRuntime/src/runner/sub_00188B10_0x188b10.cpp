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

// Function: sub_00188B10
// Address: 0x188b10 - 0x188d40
void sub_00188B10_0x188b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188B10_0x188b10");
#endif

    switch (ctx->pc) {
        case 0x188b74u: goto label_188b74;
        case 0x188b98u: goto label_188b98;
        case 0x188ba4u: goto label_188ba4;
        case 0x188c08u: goto label_188c08;
        case 0x188c18u: goto label_188c18;
        case 0x188c50u: goto label_188c50;
        case 0x188c60u: goto label_188c60;
        case 0x188c74u: goto label_188c74;
        case 0x188c7cu: goto label_188c7c;
        case 0x188c88u: goto label_188c88;
        case 0x188c90u: goto label_188c90;
        case 0x188c98u: goto label_188c98;
        case 0x188cccu: goto label_188ccc;
        case 0x188cd8u: goto label_188cd8;
        case 0x188d00u: goto label_188d00;
        default: break;
    }

    ctx->pc = 0x188b10u;

    // 0x188b10: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x188b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x188b14: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x188b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x188b18: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x188b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x188b1c: 0x27a300d8  addiu       $v1, $sp, 0xD8
    ctx->pc = 0x188b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x188b20: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x188b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x188b24: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x188b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x188b28: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x188b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x188b2c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x188b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x188b30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x188b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x188b34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x188b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x188b38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x188b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x188b3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x188b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x188b40: 0xc4439cd8  lwc1        $f3, -0x6328($v0)
    ctx->pc = 0x188b40u;
    { uint32_t bits = FAST_READ32(0x379CD8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x188b44: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x188b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x188b48: 0xc4429cdc  lwc1        $f2, -0x6324($v0)
    ctx->pc = 0x188b48u;
    { uint32_t bits = FAST_READ32(0x379CDCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x188b4c: 0xe7a300e8  swc1        $f3, 0xE8($sp)
    ctx->pc = 0x188b4cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x188b50: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x188b50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x188b54: 0xc4419ce0  lwc1        $f1, -0x6320($v0)
    ctx->pc = 0x188b54u;
    { uint32_t bits = FAST_READ32(0x379CE0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x188b58: 0xe7a200ec  swc1        $f2, 0xEC($sp)
    ctx->pc = 0x188b58u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x188b5c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x188b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x188b60: 0xc4409ce4  lwc1        $f0, -0x631C($v0)
    ctx->pc = 0x188b60u;
    { uint32_t bits = FAST_READ32(0x379CE4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x188b64: 0xe7a100e0  swc1        $f1, 0xE0($sp)
    ctx->pc = 0x188b64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x188b68: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x188b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x188b6c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x188B6Cu;
    {
        const bool branch_taken_0x188b6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x188B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188B6Cu;
        // 0x188b70: 0xe7a000e4  swc1        $f0, 0xE4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x188b6c) {
            ctx->pc = 0x188B90u;
            goto label_188b90;
        }
    }
    ctx->pc = 0x188B74u;
label_188b74:
    // 0x188b74: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x188b74u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x188b78: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x188b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x188b7c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x188b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x188b80: 0x0  nop
    ctx->pc = 0x188b80u;
    // NOP
    // 0x188b84: 0x0  nop
    ctx->pc = 0x188b84u;
    // NOP
    // 0x188b88: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x188B88u;
    {
        const bool branch_taken_0x188b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x188b88) {
            ctx->pc = 0x188B74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188b74;
        }
    }
    ctx->pc = 0x188B90u;
label_188b90:
    // 0x188b90: 0xc066dbc  jal         func_19B6F0
    ctx->pc = 0x188B90u;
    SET_GPR_U32(ctx, 31, 0x188B98u);
    ctx->pc = 0x188B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188B90u;
    // 0x188b94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B6F0u, 0x188B90u, 0x188B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188B98u;
label_188b98:
    // 0x188b98: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x188b98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    // 0x188b9c: 0xc066dbc  jal         func_19B6F0
    ctx->pc = 0x188B9Cu;
    SET_GPR_U32(ctx, 31, 0x188BA4u);
    ctx->pc = 0x188BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188B9Cu;
    // 0x188ba0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B6F0u, 0x188B9Cu, 0x188BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188BA4u;
label_188ba4:
    // 0x188ba4: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x188ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x188ba8: 0x3c130050  lui         $s3, 0x50
    ctx->pc = 0x188ba8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)80 << 16));
    // 0x188bac: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x188bacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x188bb0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x188bb0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188bb4: 0x78478250  lq          $a3, -0x7DB0($v0)
    ctx->pc = 0x188bb4u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x358250u));
    // 0x188bb8: 0x2673fbd0  addiu       $s3, $s3, -0x430
    ctx->pc = 0x188bb8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966224));
    // 0x188bbc: 0x27b600e8  addiu       $s6, $sp, 0xE8
    ctx->pc = 0x188bbcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x188bc0: 0x27b700e0  addiu       $s7, $sp, 0xE0
    ctx->pc = 0x188bc0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x188bc4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x188bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x188bc8: 0x7fa70090  sq          $a3, 0x90($sp)
    ctx->pc = 0x188bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 7));
    // 0x188bcc: 0x78468260  lq          $a2, -0x7DA0($v0)
    ctx->pc = 0x188bccu;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x358260u));
    // 0x188bd0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x188bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x188bd4: 0x7fa600a0  sq          $a2, 0xA0($sp)
    ctx->pc = 0x188bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 6));
    // 0x188bd8: 0x78458270  lq          $a1, -0x7D90($v0)
    ctx->pc = 0x188bd8u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x358270u));
    // 0x188bdc: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x188bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x188be0: 0x7fa500b0  sq          $a1, 0xB0($sp)
    ctx->pc = 0x188be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 5));
    // 0x188be4: 0x78448280  lq          $a0, -0x7D80($v0)
    ctx->pc = 0x188be4u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x358280u));
    // 0x188be8: 0x3c02be4c  lui         $v0, 0xBE4C
    ctx->pc = 0x188be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48716 << 16));
    // 0x188bec: 0x7fa400c0  sq          $a0, 0xC0($sp)
    ctx->pc = 0x188becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 4));
    // 0x188bf0: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x188bf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x188bf4: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x188bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x188bf8: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x188bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x188bfc: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x188bfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x188c00: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x188c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
    // 0x188c04: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x188c04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
label_188c08:
    // 0x188c08: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x188c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188c0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x188c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188c10: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x188C10u;
    SET_GPR_U32(ctx, 31, 0x188C18u);
    ctx->pc = 0x188C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188C10u;
    // 0x188c14: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x188C10u, 0x188C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188C18u;
label_188c18:
    // 0x188c18: 0x8ec70000  lw          $a3, 0x0($s6)
    ctx->pc = 0x188c18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x188c1c: 0x8ee60000  lw          $a2, 0x0($s7)
    ctx->pc = 0x188c1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x188c20: 0x7ba50090  lq          $a1, 0x90($sp)
    ctx->pc = 0x188c20u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x188c24: 0x7ba400a0  lq          $a0, 0xA0($sp)
    ctx->pc = 0x188c24u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x188c28: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x188c28u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x188c2c: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x188c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x188c30: 0xae670014  sw          $a3, 0x14($s3)
    ctx->pc = 0x188c30u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 7));
    // 0x188c34: 0xae660018  sw          $a2, 0x18($s3)
    ctx->pc = 0x188c34u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 6));
    // 0x188c38: 0x7e650020  sq          $a1, 0x20($s3)
    ctx->pc = 0x188c38u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 32), GPR_VEC(ctx, 5));
    // 0x188c3c: 0x7e640030  sq          $a0, 0x30($s3)
    ctx->pc = 0x188c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 19), 48), GPR_VEC(ctx, 4));
    // 0x188c40: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x188c40u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x188c44: 0x7e630040  sq          $v1, 0x40($s3)
    ctx->pc = 0x188c44u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 64), GPR_VEC(ctx, 3));
    // 0x188c48: 0x12a00023  beqz        $s5, . + 4 + (0x23 << 2)
    ctx->pc = 0x188C48u;
    {
        const bool branch_taken_0x188c48 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x188C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188C48u;
        // 0x188c4c: 0x7e620050  sq          $v0, 0x50($s3) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 19), 80), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188c48) {
            ctx->pc = 0x188CD8u;
            goto label_188cd8;
        }
    }
    ctx->pc = 0x188C50u;
label_188c50:
    // 0x188c50: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x188c50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188c54: 0x27b200d8  addiu       $s2, $sp, 0xD8
    ctx->pc = 0x188c54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x188c58: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x188c58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188c5c: 0x0  nop
    ctx->pc = 0x188c5cu;
    // NOP
label_188c60:
    // 0x188c60: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x188c60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x188c64: 0x10800026  beqz        $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x188C64u;
    {
        const bool branch_taken_0x188c64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x188c64) {
            ctx->pc = 0x188D00u;
            goto label_188d00;
        }
    }
    ctx->pc = 0x188C6Cu;
    // 0x188c6c: 0xc066c14  jal         func_19B050
    ctx->pc = 0x188C6Cu;
    SET_GPR_U32(ctx, 31, 0x188C74u);
    ctx->pc = 0x188C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188C6Cu;
    // 0x188c70: 0xae240004  sw          $a0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B050u, 0x188C6Cu, 0x188C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188C74u;
label_188c74:
    // 0x188c74: 0xc07152c  jal         func_1C54B0
    ctx->pc = 0x188C74u;
    SET_GPR_U32(ctx, 31, 0x188C7Cu);
    ctx->pc = 0x188C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188C74u;
    // 0x188c78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C54B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C54B0u, 0x188C74u, 0x188C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188C7Cu;
label_188c7c:
    // 0x188c7c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x188c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x188c80: 0xc066c10  jal         func_19B040
    ctx->pc = 0x188C80u;
    SET_GPR_U32(ctx, 31, 0x188C88u);
    ctx->pc = 0x188C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188C80u;
    // 0x188c84: 0x245003b0  addiu       $s0, $v0, 0x3B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B040u, 0x188C80u, 0x188C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188C88u;
label_188c88:
    // 0x188c88: 0xc07253c  jal         func_1C94F0
    ctx->pc = 0x188C88u;
    SET_GPR_U32(ctx, 31, 0x188C90u);
    ctx->pc = 0x188C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188C88u;
    // 0x188c8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C94F0u, 0x188C88u, 0x188C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188C90u;
label_188c90:
    // 0x188c90: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x188c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x188c94: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x188c94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_188c98:
    // 0x188c98: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x188c98u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x188c9c: 0x2a820002  slti        $v0, $s4, 0x2
    ctx->pc = 0x188c9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x188ca0: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x188ca0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x188ca4: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x188CA4u;
    {
        const bool branch_taken_0x188ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x188CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188CA4u;
        // 0x188ca8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188ca4) {
            ctx->pc = 0x188C60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188c60;
        }
    }
    ctx->pc = 0x188CACu;
    // 0x188cac: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x188cacu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x188cb0: 0x26730060  addiu       $s3, $s3, 0x60
    ctx->pc = 0x188cb0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
    // 0x188cb4: 0x2aa20002  slti        $v0, $s5, 0x2
    ctx->pc = 0x188cb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x188cb8: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x188cb8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x188cbc: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x188CBCu;
    {
        const bool branch_taken_0x188cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x188CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188CBCu;
        // 0x188cc0: 0x26f70004  addiu       $s7, $s7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188cbc) {
            ctx->pc = 0x188C08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188c08;
        }
    }
    ctx->pc = 0x188CC4u;
    // 0x188cc4: 0xc066888  jal         func_19A220
    ctx->pc = 0x188CC4u;
    SET_GPR_U32(ctx, 31, 0x188CCCu);
    ctx->pc = 0x19A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A220u, 0x188CC4u, 0x188CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188CCCu;
label_188ccc:
    // 0x188ccc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x188cccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x188cd0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x188CD0u;
    {
        const bool branch_taken_0x188cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188CD0u;
        // 0x188cd4: 0xac60fbc0  sw          $zero, -0x440($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294966208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188cd0) {
            ctx->pc = 0x188D10u;
            goto label_188d10;
        }
    }
    ctx->pc = 0x188CD8u;
label_188cd8:
    // 0x188cd8: 0xc6600020  lwc1        $f0, 0x20($s3)
    ctx->pc = 0x188cd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x188cdc: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x188cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x188ce0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x188ce0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x188ce4: 0x0  nop
    ctx->pc = 0x188ce4u;
    // NOP
    // 0x188ce8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x188ce8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x188cec: 0xe6600020  swc1        $f0, 0x20($s3)
    ctx->pc = 0x188cecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 32), bits); }
    // 0x188cf0: 0xc6600048  lwc1        $f0, 0x48($s3)
    ctx->pc = 0x188cf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x188cf4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x188cf4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x188cf8: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x188CF8u;
    {
        const bool branch_taken_0x188cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188CF8u;
        // 0x188cfc: 0xe6600048  swc1        $f0, 0x48($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x188cf8) {
            ctx->pc = 0x188C50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188c50;
        }
    }
    ctx->pc = 0x188D00u;
label_188d00:
    // 0x188d00: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x188d00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x188d04: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x188D04u;
    {
        const bool branch_taken_0x188d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188D04u;
        // 0x188d08: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188d04) {
            ctx->pc = 0x188C98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188c98;
        }
    }
    ctx->pc = 0x188D0Cu;
    // 0x188d0c: 0x0  nop
    ctx->pc = 0x188d0cu;
    // NOP
label_188d10:
    // 0x188d10: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x188d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x188d14: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x188d14u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x188d18: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x188d18u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x188d1c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x188d1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x188d20: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x188d20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x188d24: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x188d24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x188d28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x188d28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x188d2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x188d2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x188d30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x188d30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x188d34: 0x3e00008  jr          $ra
    ctx->pc = 0x188D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188D34u;
        // 0x188d38: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188D3Cu;
    // 0x188d3c: 0x0  nop
    ctx->pc = 0x188d3cu;
    // NOP
    ctx->pc = 0x188d40u;
}
