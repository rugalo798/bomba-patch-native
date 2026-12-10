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

// Function: sub_002C8C20
// Address: 0x2c8c20 - 0x2c8e10
void sub_002C8C20_0x2c8c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C8C20_0x2c8c20");
#endif

    switch (ctx->pc) {
        case 0x2c8c94u: goto label_2c8c94;
        case 0x2c8ca8u: goto label_2c8ca8;
        case 0x2c8cb0u: goto label_2c8cb0;
        case 0x2c8cf0u: goto label_2c8cf0;
        case 0x2c8d00u: goto label_2c8d00;
        case 0x2c8d34u: goto label_2c8d34;
        case 0x2c8d50u: goto label_2c8d50;
        case 0x2c8d60u: goto label_2c8d60;
        case 0x2c8d68u: goto label_2c8d68;
        case 0x2c8d8cu: goto label_2c8d8c;
        case 0x2c8d94u: goto label_2c8d94;
        case 0x2c8d9cu: goto label_2c8d9c;
        case 0x2c8da8u: goto label_2c8da8;
        case 0x2c8db8u: goto label_2c8db8;
        case 0x2c8dc4u: goto label_2c8dc4;
        case 0x2c8dd8u: goto label_2c8dd8;
        case 0x2c8de4u: goto label_2c8de4;
        case 0x2c8decu: goto label_2c8dec;
        default: break;
    }

    ctx->pc = 0x2c8c20u;

    // 0x2c8c20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2c8c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2c8c24: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2c8c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2c8c28: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2c8c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2c8c2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c8c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c8c30: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2c8c30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8c34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c8c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c8c38: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2c8c38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8c3c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2c8c3cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2c8c40: 0x4a10002  bgez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C8C40u;
    {
        const bool branch_taken_0x2c8c40 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x2C8C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8C40u;
        // 0x2c8c44: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8c40) {
            ctx->pc = 0x2C8C4Cu;
            goto label_2c8c4c;
        }
    }
    ctx->pc = 0x2C8C48u;
    // 0x2c8c48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c8c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c8c4c:
    // 0x2c8c4c: 0x1cc00002  bgtz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C8C4Cu;
    {
        const bool branch_taken_0x2c8c4c = (GPR_S64(ctx, 6) > 0);
        if (branch_taken_0x2c8c4c) {
            ctx->pc = 0x2C8C58u;
            goto label_2c8c58;
        }
    }
    ctx->pc = 0x2C8C54u;
    // 0x2c8c54: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2c8c54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c8c58:
    // 0x2c8c58: 0xa7a50050  sh          $a1, 0x50($sp)
    ctx->pc = 0x2c8c58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 5));
    // 0x2c8c5c: 0x3c04002d  lui         $a0, 0x2D
    ctx->pc = 0x2c8c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
    // 0x2c8c60: 0xa7a60052  sh          $a2, 0x52($sp)
    ctx->pc = 0x2c8c60u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 82), (uint16_t)GPR_U32(ctx, 6));
    // 0x2c8c64: 0x3c05002d  lui         $a1, 0x2D
    ctx->pc = 0x2c8c64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)45 << 16));
    // 0x2c8c68: 0x3c06002d  lui         $a2, 0x2D
    ctx->pc = 0x2c8c68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)45 << 16));
    // 0x2c8c6c: 0x3c09003c  lui         $t1, 0x3C
    ctx->pc = 0x2c8c6cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)60 << 16));
    // 0x2c8c70: 0xe7ad0058  swc1        $f13, 0x58($sp)
    ctx->pc = 0x2c8c70u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x2c8c74: 0x24848e20  addiu       $a0, $a0, -0x71E0
    ctx->pc = 0x2c8c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938144));
    // 0x2c8c78: 0x24070044  addiu       $a3, $zero, 0x44
    ctx->pc = 0x2c8c78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x2c8c7c: 0x24a58fa0  addiu       $a1, $a1, -0x7060
    ctx->pc = 0x2c8c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938528));
    // 0x2c8c80: 0x24c68e10  addiu       $a2, $a2, -0x71F0
    ctx->pc = 0x2c8c80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938128));
    // 0x2c8c84: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2c8c84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8c88: 0x2529cce8  addiu       $t1, $t1, -0x3318
    ctx->pc = 0x2c8c88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294954216));
    // 0x2c8c8c: 0xc06dde0  jal         func_1B7780
    ctx->pc = 0x2C8C8Cu;
    SET_GPR_U32(ctx, 31, 0x2C8C94u);
    ctx->pc = 0x2C8C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8C8Cu;
    // 0x2c8c90: 0xe7b40054  swc1        $f20, 0x54($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7780u, 0x2C8C8Cu, 0x2C8C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8C94u;
label_2c8c94:
    // 0x2c8c94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c8c94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8c98: 0x52000054  beql        $s0, $zero, . + 4 + (0x54 << 2)
    ctx->pc = 0x2C8C98u;
    {
        const bool branch_taken_0x2c8c98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8c98) {
            ctx->pc = 0x2C8C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C8C98u;
            // 0x2c8c9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C8DECu;
            goto label_2c8dec;
        }
    }
    ctx->pc = 0x2C8CA0u;
    // 0x2c8ca0: 0xc06dd3c  jal         func_1B74F0
    ctx->pc = 0x2C8CA0u;
    SET_GPR_U32(ctx, 31, 0x2C8CA8u);
    ctx->pc = 0x2C8CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8CA0u;
    // 0x2c8ca4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74F0u, 0x2C8CA0u, 0x2C8CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8CA8u;
label_2c8ca8:
    // 0x2c8ca8: 0xc06de48  jal         func_1B7920
    ctx->pc = 0x2C8CA8u;
    SET_GPR_U32(ctx, 31, 0x2C8CB0u);
    ctx->pc = 0x2C8CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8CA8u;
    // 0x2c8cac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7920u, 0x2C8CA8u, 0x2C8CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8CB0u;
label_2c8cb0:
    // 0x2c8cb0: 0xc7a20050  lwc1        $f2, 0x50($sp)
    ctx->pc = 0x2c8cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c8cb4: 0xac500040  sw          $s0, 0x40($v0)
    ctx->pc = 0x2c8cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 16));
    // 0x2c8cb8: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x2c8cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c8cbc: 0xac40003c  sw          $zero, 0x3C($v0)
    ctx->pc = 0x2c8cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 0));
    // 0x2c8cc0: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x2c8cc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c8cc4: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x2c8cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
    // 0x2c8cc8: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x2c8cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
    // 0x2c8ccc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c8cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8cd0: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x2c8cd0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2c8cd4: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x2c8cd4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x2c8cd8: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x2c8cd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x2c8cdc: 0xe454001c  swc1        $f20, 0x1C($v0)
    ctx->pc = 0x2c8cdcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x2c8ce0: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C8CE0u;
    {
        const bool branch_taken_0x2c8ce0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C8CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8CE0u;
        // 0x2c8ce4: 0xe4540020  swc1        $f20, 0x20($v0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8ce0) {
            ctx->pc = 0x2C8CF0u;
            goto label_2c8cf0;
        }
    }
    ctx->pc = 0x2C8CE8u;
    // 0x2c8ce8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C8CE8u;
    {
        const bool branch_taken_0x2c8ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8CE8u;
        // 0x2c8cec: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8ce8) {
            ctx->pc = 0x2C8CF8u;
            goto label_2c8cf8;
        }
    }
    ctx->pc = 0x2C8CF0u;
label_2c8cf0:
    // 0x2c8cf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c8cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c8cf4: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x2c8cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_2c8cf8:
    // 0x2c8cf8: 0x56200037  bnel        $s1, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x2C8CF8u;
    {
        const bool branch_taken_0x2c8cf8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c8cf8) {
            ctx->pc = 0x2C8CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C8CF8u;
            // 0x2c8cfc: 0x9202000c  lbu         $v0, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C8DD8u;
            goto label_2c8dd8;
        }
    }
    ctx->pc = 0x2C8D00u;
label_2c8d00:
    // 0x2c8d00: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x2c8d00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2c8d04: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x2c8d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x2c8d08: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x2c8d08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c8d0c: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x2c8d0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2c8d10: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c8d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c8d14: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x2C8D14u;
    {
        const bool branch_taken_0x2c8d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c8d14) {
            ctx->pc = 0x2C8DE4u;
            goto label_2c8de4;
        }
    }
    ctx->pc = 0x2C8D1Cu;
    // 0x2c8d1c: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x2c8d1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c8d20: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x2c8d20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2c8d24: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2c8d24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2c8d28: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x2C8D28u;
    {
        const bool branch_taken_0x2c8d28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8d28) {
            ctx->pc = 0x2C8DE4u;
            goto label_2c8de4;
        }
    }
    ctx->pc = 0x2C8D30u;
    // 0x2c8d30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c8d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c8d34:
    // 0x2c8d34: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2C8D34u;
    {
        const bool branch_taken_0x2c8d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8d34) {
            ctx->pc = 0x2C8DC4u;
            goto label_2c8dc4;
        }
    }
    ctx->pc = 0x2C8D3Cu;
    // 0x2c8d3c: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x2c8d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x2c8d40: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2C8D40u;
    {
        const bool branch_taken_0x2c8d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c8d40) {
            ctx->pc = 0x2C8DC4u;
            goto label_2c8dc4;
        }
    }
    ctx->pc = 0x2C8D48u;
    // 0x2c8d48: 0xc07a170  jal         func_1E85C0
    ctx->pc = 0x2C8D48u;
    SET_GPR_U32(ctx, 31, 0x2C8D50u);
    ctx->pc = 0x1E85C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E85C0u, 0x2C8D48u, 0x2C8D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8D50u;
label_2c8d50:
    // 0x2c8d50: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x2c8d50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x2c8d54: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x2c8d54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x2c8d58: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2C8D58u;
    SET_GPR_U32(ctx, 31, 0x2C8D60u);
    ctx->pc = 0x2C8D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8D58u;
    // 0x2c8d5c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2C8D58u, 0x2C8D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8D60u;
label_2c8d60:
    // 0x2c8d60: 0xc07a1c0  jal         func_1E8700
    ctx->pc = 0x2C8D60u;
    SET_GPR_U32(ctx, 31, 0x2C8D68u);
    ctx->pc = 0x2C8D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8D60u;
    // 0x2c8d64: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8700u, 0x2C8D60u, 0x2C8D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8D68u;
label_2c8d68:
    // 0x2c8d68: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x2c8d68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
    // 0x2c8d6c: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x2c8d6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2c8d70: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x2c8d70u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x2c8d74: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c8d74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c8d78: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C8D78u;
    {
        const bool branch_taken_0x2c8d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8d78) {
            ctx->pc = 0x2C8D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C8D78u;
            // 0x2c8d7c: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C8D94u;
            goto label_2c8d94;
        }
    }
    ctx->pc = 0x2C8D80u;
    // 0x2c8d80: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x2c8d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x2c8d84: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2C8D84u;
    SET_GPR_U32(ctx, 31, 0x2C8D8Cu);
    ctx->pc = 0x2C8D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8D84u;
    // 0x2c8d88: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2C8D84u, 0x2C8D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8D8Cu;
label_2c8d8c:
    // 0x2c8d8c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C8D8Cu;
    {
        const bool branch_taken_0x2c8d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8D8Cu;
        // 0x2c8d90: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8d8c) {
            ctx->pc = 0x2C8DA0u;
            goto label_2c8da0;
        }
    }
    ctx->pc = 0x2C8D94u;
label_2c8d94:
    // 0x2c8d94: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2C8D94u;
    SET_GPR_U32(ctx, 31, 0x2C8D9Cu);
    ctx->pc = 0x2C8D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8D94u;
    // 0x2c8d98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2C8D94u, 0x2C8D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8D9Cu;
label_2c8d9c:
    // 0x2c8d9c: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x2c8d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_2c8da0:
    // 0x2c8da0: 0xc07a3cc  jal         func_1E8F30
    ctx->pc = 0x2C8DA0u;
    SET_GPR_U32(ctx, 31, 0x2C8DA8u);
    ctx->pc = 0x1E8F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8F30u, 0x2C8DA0u, 0x2C8DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8DA8u;
label_2c8da8:
    // 0x2c8da8: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x2c8da8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x2c8dac: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x2c8dacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x2c8db0: 0xc07a3a0  jal         func_1E8E80
    ctx->pc = 0x2C8DB0u;
    SET_GPR_U32(ctx, 31, 0x2C8DB8u);
    ctx->pc = 0x2C8DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8DB0u;
    // 0x2c8db4: 0x92050010  lbu         $a1, 0x10($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8E80u, 0x2C8DB0u, 0x2C8DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8DB8u;
label_2c8db8:
    // 0x2c8db8: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x2c8db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x2c8dbc: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2C8DBCu;
    SET_GPR_U32(ctx, 31, 0x2C8DC4u);
    ctx->pc = 0x2C8DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8DBCu;
    // 0x2c8dc0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2C8DBCu, 0x2C8DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8DC4u;
label_2c8dc4:
    // 0x2c8dc4: 0x9203000c  lbu         $v1, 0xC($s0)
    ctx->pc = 0x2c8dc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2c8dc8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2c8dc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8dcc: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x2c8dccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x2c8dd0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C8DD0u;
    {
        const bool branch_taken_0x2c8dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8DD0u;
        // 0x2c8dd4: 0xa203000c  sb          $v1, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8dd0) {
            ctx->pc = 0x2C8DECu;
            goto label_2c8dec;
        }
    }
    ctx->pc = 0x2C8DD8u;
label_2c8dd8:
    // 0x2c8dd8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2c8dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2c8ddc: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x2C8DDCu;
    {
        const bool branch_taken_0x2c8ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8DDCu;
        // 0x2c8de0: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8ddc) {
            ctx->pc = 0x2C8D00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c8d00;
        }
    }
    ctx->pc = 0x2C8DE4u;
label_2c8de4:
    // 0x2c8de4: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x2C8DE4u;
    {
        const bool branch_taken_0x2c8de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8DE4u;
        // 0x2c8de8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8de4) {
            ctx->pc = 0x2C8D34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c8d34;
        }
    }
    ctx->pc = 0x2C8DECu;
label_2c8dec:
    // 0x2c8dec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2c8decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c8df0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2c8df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2c8df4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2c8df4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c8df8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c8df8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c8dfc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c8dfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c8e00: 0x3e00008  jr          $ra
    ctx->pc = 0x2C8E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C8E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8E00u;
        // 0x2c8e04: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8E08u;
    // 0x2c8e08: 0x0  nop
    ctx->pc = 0x2c8e08u;
    // NOP
    // 0x2c8e0c: 0x0  nop
    ctx->pc = 0x2c8e0cu;
    // NOP
    ctx->pc = 0x2c8e10u;
}
