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

// Function: sub_001D8BF0
// Address: 0x1d8bf0 - 0x1d91f0
void sub_001D8BF0_0x1d8bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8BF0_0x1d8bf0");
#endif

    switch (ctx->pc) {
        case 0x1d8c68u: goto label_1d8c68;
        case 0x1d8c90u: goto label_1d8c90;
        case 0x1d8c9cu: goto label_1d8c9c;
        case 0x1d8ca4u: goto label_1d8ca4;
        case 0x1d8cb0u: goto label_1d8cb0;
        case 0x1d8d68u: goto label_1d8d68;
        case 0x1d8d84u: goto label_1d8d84;
        case 0x1d8d98u: goto label_1d8d98;
        case 0x1d8decu: goto label_1d8dec;
        case 0x1d8e38u: goto label_1d8e38;
        case 0x1d8e78u: goto label_1d8e78;
        case 0x1d8e80u: goto label_1d8e80;
        case 0x1d8eacu: goto label_1d8eac;
        case 0x1d8f1cu: goto label_1d8f1c;
        case 0x1d8f64u: goto label_1d8f64;
        case 0x1d8f90u: goto label_1d8f90;
        case 0x1d8fd8u: goto label_1d8fd8;
        case 0x1d9008u: goto label_1d9008;
        case 0x1d9018u: goto label_1d9018;
        case 0x1d9020u: goto label_1d9020;
        case 0x1d9068u: goto label_1d9068;
        case 0x1d9098u: goto label_1d9098;
        case 0x1d90a8u: goto label_1d90a8;
        case 0x1d90c0u: goto label_1d90c0;
        case 0x1d90f8u: goto label_1d90f8;
        case 0x1d9130u: goto label_1d9130;
        case 0x1d9168u: goto label_1d9168;
        case 0x1d9170u: goto label_1d9170;
        case 0x1d9178u: goto label_1d9178;
        case 0x1d918cu: goto label_1d918c;
        case 0x1d91a4u: goto label_1d91a4;
        default: break;
    }

    ctx->pc = 0x1d8bf0u;

    // 0x1d8bf0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1d8bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1d8bf4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d8bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d8bf8: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x1d8bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x1d8bfc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d8bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d8c00: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x1d8c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x1d8c04: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x1d8c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x1d8c08: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x1d8c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x1d8c0c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1d8c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1d8c10: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1d8c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1d8c14: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1d8c14u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8c18: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1d8c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1d8c1c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1d8c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1d8c20: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1d8c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1d8c24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1d8c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1d8c28: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x1d8c28u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1d8c2c: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1d8c2cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1d8c30: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1d8c30u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1d8c34: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1d8c34u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1d8c38: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d8c38u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d8c3c: 0x8c54a91c  lw          $s4, -0x56E4($v0)
    ctx->pc = 0x1d8c3cu;
    SET_GPR_S32(ctx, 20, (int32_t)FAST_READ32(0x50A91Cu));
    // 0x1d8c40: 0xc477a92c  lwc1        $f23, -0x56D4($v1)
    ctx->pc = 0x1d8c40u;
    { uint32_t bits = FAST_READ32(0x50A92Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1d8c44: 0xc4940024  lwc1        $f20, 0x24($a0)
    ctx->pc = 0x1d8c44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d8c48: 0x4480c000  mtc1        $zero, $f24
    ctx->pc = 0x1d8c48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x1d8c4c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d8c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d8c50: 0x27a300e0  addiu       $v1, $sp, 0xE0
    ctx->pc = 0x1d8c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d8c54: 0x8c53a924  lw          $s3, -0x56DC($v0)
    ctx->pc = 0x1d8c54u;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x50A924u));
    // 0x1d8c58: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d8c58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d8c5c: 0xc456a930  lwc1        $f22, -0x56D0($v0)
    ctx->pc = 0x1d8c5cu;
    { uint32_t bits = FAST_READ32(0x50A930u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1d8c60: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D8C60u;
    {
        const bool branch_taken_0x1d8c60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8C60u;
        // 0x1d8c64: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8c60) {
            ctx->pc = 0x1D8C84u;
            goto label_1d8c84;
        }
    }
    ctx->pc = 0x1D8C68u;
label_1d8c68:
    // 0x1d8c68: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1d8c68u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d8c6c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d8c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d8c70: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d8c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d8c74: 0x0  nop
    ctx->pc = 0x1d8c74u;
    // NOP
    // 0x1d8c78: 0x0  nop
    ctx->pc = 0x1d8c78u;
    // NOP
    // 0x1d8c7c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D8C7Cu;
    {
        const bool branch_taken_0x1d8c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8c7c) {
            ctx->pc = 0x1D8C68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8c68;
        }
    }
    ctx->pc = 0x1D8C84u;
label_1d8c84:
    // 0x1d8c84: 0x8ea50014  lw          $a1, 0x14($s5)
    ctx->pc = 0x1d8c84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1d8c88: 0xc076a60  jal         func_1DA980
    ctx->pc = 0x1D8C88u;
    SET_GPR_U32(ctx, 31, 0x1D8C90u);
    ctx->pc = 0x1D8C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8C88u;
    // 0x1d8c8c: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA980u, 0x1D8C88u, 0x1D8C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8C90u;
label_1d8c90:
    // 0x1d8c90: 0x27b600f0  addiu       $s6, $sp, 0xF0
    ctx->pc = 0x1d8c90u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d8c94: 0x27b70104  addiu       $s7, $sp, 0x104
    ctx->pc = 0x1d8c94u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x1d8c98: 0x27be0108  addiu       $fp, $sp, 0x108
    ctx->pc = 0x1d8c98u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
label_1d8c9c:
    // 0x1d8c9c: 0xc074c54  jal         func_1D3150
    ctx->pc = 0x1D8C9Cu;
    SET_GPR_U32(ctx, 31, 0x1D8CA4u);
    ctx->pc = 0x1D8CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8C9Cu;
    // 0x1d8ca0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3150u, 0x1D8C9Cu, 0x1D8CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8CA4u;
label_1d8ca4:
    // 0x1d8ca4: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d8ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d8ca8: 0xc074c34  jal         func_1D30D0
    ctx->pc = 0x1D8CA8u;
    SET_GPR_U32(ctx, 31, 0x1D8CB0u);
    ctx->pc = 0x1D8CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8CA8u;
    // 0x1d8cac: 0x2484a900  addiu       $a0, $a0, -0x5700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D30D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D30D0u, 0x1D8CA8u, 0x1D8CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8CB0u;
label_1d8cb0:
    // 0x1d8cb0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d8cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d8cb4: 0x14600038  bnez        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x1D8CB4u;
    {
        const bool branch_taken_0x1d8cb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8CB4u;
        // 0x1d8cb8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8cb4) {
            ctx->pc = 0x1D8D98u;
            goto label_1d8d98;
        }
    }
    ctx->pc = 0x1D8CBCu;
    // 0x1d8cbc: 0x9243000c  lbu         $v1, 0xC($s2)
    ctx->pc = 0x1d8cbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1d8cc0: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1d8cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1d8cc4: 0x10800028  beqz        $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1D8CC4u;
    {
        const bool branch_taken_0x1d8cc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8CC4u;
        // 0x1d8cc8: 0x2639821  addu        $s3, $s3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8cc4) {
            ctx->pc = 0x1D8D68u;
            goto label_1d8d68;
        }
    }
    ctx->pc = 0x1D8CCCu;
    // 0x1d8ccc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d8cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8cd0: 0x10830025  beq         $a0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1D8CD0u;
    {
        const bool branch_taken_0x1d8cd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d8cd0) {
            ctx->pc = 0x1D8D68u;
            goto label_1d8d68;
        }
    }
    ctx->pc = 0x1D8CD8u;
    // 0x1d8cd8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d8cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d8cdc: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1D8CDCu;
    {
        const bool branch_taken_0x1d8cdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d8cdc) {
            ctx->pc = 0x1D8D48u;
            goto label_1d8d48;
        }
    }
    ctx->pc = 0x1D8CE4u;
    // 0x1d8ce4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1d8ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d8ce8: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D8CE8u;
    {
        const bool branch_taken_0x1d8ce8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d8ce8) {
            ctx->pc = 0x1D8D28u;
            goto label_1d8d28;
        }
    }
    ctx->pc = 0x1D8CF0u;
    // 0x1d8cf0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1d8cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d8cf4: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D8CF4u;
    {
        const bool branch_taken_0x1d8cf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d8cf4) {
            ctx->pc = 0x1D8D08u;
            goto label_1d8d08;
        }
    }
    ctx->pc = 0x1D8CFCu;
    // 0x1d8cfc: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1D8CFCu;
    {
        const bool branch_taken_0x1d8cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8cfc) {
            ctx->pc = 0x1D8C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8c9c;
        }
    }
    ctx->pc = 0x1D8D04u;
    // 0x1d8d04: 0x0  nop
    ctx->pc = 0x1d8d04u;
    // NOP
label_1d8d08:
    // 0x1d8d08: 0x82430015  lb          $v1, 0x15($s2)
    ctx->pc = 0x1d8d08u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 21)));
    // 0x1d8d0c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d8d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d8d10: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d8d10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8d14: 0x0  nop
    ctx->pc = 0x1d8d14u;
    // NOP
    // 0x1d8d18: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d8d18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d8d1c: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1D8D1Cu;
    {
        const bool branch_taken_0x1d8d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8D1Cu;
        // 0x1d8d20: 0xe440a934  swc1        $f0, -0x56CC($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294945076), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8d1c) {
            ctx->pc = 0x1D8C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8c9c;
        }
    }
    ctx->pc = 0x1D8D24u;
    // 0x1d8d24: 0x0  nop
    ctx->pc = 0x1d8d24u;
    // NOP
label_1d8d28:
    // 0x1d8d28: 0x82430016  lb          $v1, 0x16($s2)
    ctx->pc = 0x1d8d28u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x1d8d2c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d8d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d8d30: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d8d30u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8d34: 0x0  nop
    ctx->pc = 0x1d8d34u;
    // NOP
    // 0x1d8d38: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d8d38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d8d3c: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x1D8D3Cu;
    {
        const bool branch_taken_0x1d8d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8D3Cu;
        // 0x1d8d40: 0xe440a938  swc1        $f0, -0x56C8($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294945080), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8d3c) {
            ctx->pc = 0x1D8C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8c9c;
        }
    }
    ctx->pc = 0x1D8D44u;
    // 0x1d8d44: 0x0  nop
    ctx->pc = 0x1d8d44u;
    // NOP
label_1d8d48:
    // 0x1d8d48: 0x82420014  lb          $v0, 0x14($s2)
    ctx->pc = 0x1d8d48u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1d8d4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8d4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8d50: 0x0  nop
    ctx->pc = 0x1d8d50u;
    // NOP
    // 0x1d8d54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d8d54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d8d58: 0x4600bdc0  add.s       $f23, $f23, $f0
    ctx->pc = 0x1d8d58u;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[0]);
    // 0x1d8d5c: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x1D8D5Cu;
    {
        const bool branch_taken_0x1d8d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8D5Cu;
        // 0x1d8d60: 0x4600c600  add.s       $f24, $f24, $f0 (Delay Slot)
        ctx->f[24] = FPU_ADD_S(ctx->f[24], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8d5c) {
            ctx->pc = 0x1D8C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8c9c;
        }
    }
    ctx->pc = 0x1D8D64u;
    // 0x1d8d64: 0x0  nop
    ctx->pc = 0x1d8d64u;
    // NOP
label_1d8d68:
    // 0x1d8d68: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d8d68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d8d6c: 0xe478a93c  swc1        $f24, -0x56C4($v1)
    ctx->pc = 0x1d8d6cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50A93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A93Cu, _value); } while (0); }
    // 0x1d8d70: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d8d70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d8d74: 0xc460a8f0  lwc1        $f0, -0x5710($v1)
    ctx->pc = 0x1d8d74u;
    { uint32_t bits = FAST_READ32(0x50A8F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8d78: 0x4600c036  c.le.s      $f24, $f0
    ctx->pc = 0x1d8d78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[24], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d8d7c: 0x45000106  bc1f        . + 4 + (0x106 << 2)
    ctx->pc = 0x1D8D7Cu;
    {
        const bool branch_taken_0x1d8d7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d8d7c) {
            ctx->pc = 0x1D9198u;
            goto label_1d9198;
        }
    }
    ctx->pc = 0x1D8D84u;
label_1d8d84:
    // 0x1d8d84: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d8d84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d8d88: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d8d88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d8d8c: 0xac94a920  sw          $s4, -0x56E0($a0)
    ctx->pc = 0x1d8d8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x50A920u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A920u, _value); } while (0);
    // 0x1d8d90: 0x10000104  b           . + 4 + (0x104 << 2)
    ctx->pc = 0x1D8D90u;
    {
        const bool branch_taken_0x1d8d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8D90u;
        // 0x1d8d94: 0xac73a928  sw          $s3, -0x56D8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294945064), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8d90) {
            ctx->pc = 0x1D91A4u;
            goto label_1d91a4;
        }
    }
    ctx->pc = 0x1D8D98u;
label_1d8d98:
    // 0x1d8d98: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x1d8d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1d8d9c: 0xdc640010  ld          $a0, 0x10($v1)
    ctx->pc = 0x1d8d9cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1d8da0: 0xdc670018  ld          $a3, 0x18($v1)
    ctx->pc = 0x1d8da0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1d8da4: 0xdc650020  ld          $a1, 0x20($v1)
    ctx->pc = 0x1d8da4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1d8da8: 0x4313a  dsrl        $a2, $a0, 4
    ctx->pc = 0x1d8da8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) >> 4);
    // 0x1d8dac: 0x4253a  dsrl        $a0, $a0, 20
    ctx->pc = 0x1d8dacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 20);
    // 0x1d8db0: 0x7393a  dsrl        $a3, $a3, 4
    ctx->pc = 0x1d8db0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> 4);
    // 0x1d8db4: 0x90630038  lbu         $v1, 0x38($v1)
    ctx->pc = 0x1d8db4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x1d8db8: 0x52d3a  dsrl        $a1, $a1, 20
    ctx->pc = 0x1d8db8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 20);
    // 0x1d8dbc: 0x30c603ff  andi        $a2, $a2, 0x3FF
    ctx->pc = 0x1d8dbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1023);
    // 0x1d8dc0: 0x30e703ff  andi        $a3, $a3, 0x3FF
    ctx->pc = 0x1d8dc0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1023);
    // 0x1d8dc4: 0x30a503ff  andi        $a1, $a1, 0x3FF
    ctx->pc = 0x1d8dc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1023);
    // 0x1d8dc8: 0x308403ff  andi        $a0, $a0, 0x3FF
    ctx->pc = 0x1d8dc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x1d8dcc: 0xe6302f  dsubu       $a2, $a3, $a2
    ctx->pc = 0x1d8dccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) - GPR_U64(ctx, 6));
    // 0x1d8dd0: 0xa4202f  dsubu       $a0, $a1, $a0
    ctx->pc = 0x1d8dd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) - GPR_U64(ctx, 4));
    // 0x1d8dd4: 0x30d1ffff  andi        $s1, $a2, 0xFFFF
    ctx->pc = 0x1d8dd4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1d8dd8: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D8DD8u;
    {
        const bool branch_taken_0x1d8dd8 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x1D8DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8DD8u;
        // 0x1d8ddc: 0x3090ffff  andi        $s0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8dd8) {
            ctx->pc = 0x1D8DECu;
            goto label_1d8dec;
        }
    }
    ctx->pc = 0x1D8DE0u;
    // 0x1d8de0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d8de0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8de4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D8DE4u;
    {
        const bool branch_taken_0x1d8de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8DE4u;
        // 0x1d8de8: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8de4) {
            ctx->pc = 0x1D8E08u;
            goto label_1d8e08;
        }
    }
    ctx->pc = 0x1D8DECu;
label_1d8dec:
    // 0x1d8dec: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1d8decu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1d8df0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1d8df0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1d8df4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1d8df4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1d8df8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1d8df8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8dfc: 0x0  nop
    ctx->pc = 0x1d8dfcu;
    // NOP
    // 0x1d8e00: 0x46800560  cvt.s.w     $f21, $f0
    ctx->pc = 0x1d8e00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x1d8e04: 0x4615ad40  add.s       $f21, $f21, $f21
    ctx->pc = 0x1d8e04u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[21]);
label_1d8e08:
    // 0x1d8e08: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x1d8e08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1d8e0c: 0x10800043  beqz        $a0, . + 4 + (0x43 << 2)
    ctx->pc = 0x1D8E0Cu;
    {
        const bool branch_taken_0x1d8e0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8e0c) {
            ctx->pc = 0x1D8F1Cu;
            goto label_1d8f1c;
        }
    }
    ctx->pc = 0x1D8E14u;
    // 0x1d8e14: 0x92a3007b  lbu         $v1, 0x7B($s5)
    ctx->pc = 0x1d8e14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 123)));
    // 0x1d8e18: 0x10600040  beqz        $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x1D8E18u;
    {
        const bool branch_taken_0x1d8e18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8e18) {
            ctx->pc = 0x1D8F1Cu;
            goto label_1d8f1c;
        }
    }
    ctx->pc = 0x1D8E20u;
    // 0x1d8e20: 0x8c8500a0  lw          $a1, 0xA0($a0)
    ctx->pc = 0x1d8e20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 160)));
    // 0x1d8e24: 0x3c06003b  lui         $a2, 0x3B
    ctx->pc = 0x1d8e24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)59 << 16));
    // 0x1d8e28: 0x9243000c  lbu         $v1, 0xC($s2)
    ctx->pc = 0x1d8e28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1d8e2c: 0x24c64730  addiu       $a2, $a2, 0x4730
    ctx->pc = 0x1d8e2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18224));
    // 0x1d8e30: 0x2632021  addu        $a0, $s3, $v1
    ctx->pc = 0x1d8e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x1d8e34: 0x0  nop
    ctx->pc = 0x1d8e34u;
    // NOP
label_1d8e38:
    // 0x1d8e38: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1d8e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1d8e3c: 0x14a30004  bne         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D8E3Cu;
    {
        const bool branch_taken_0x1d8e3c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d8e3c) {
            ctx->pc = 0x1D8E50u;
            goto label_1d8e50;
        }
    }
    ctx->pc = 0x1D8E44u;
    // 0x1d8e44: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D8E44u;
    {
        const bool branch_taken_0x1d8e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8E44u;
        // 0x1d8e48: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8e44) {
            ctx->pc = 0x1D8E68u;
            goto label_1d8e68;
        }
    }
    ctx->pc = 0x1D8E4Cu;
    // 0x1d8e4c: 0x0  nop
    ctx->pc = 0x1d8e4cu;
    // NOP
label_1d8e50:
    // 0x1d8e50: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1d8e50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1d8e54: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1d8e54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1d8e58: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1D8E58u;
    {
        const bool branch_taken_0x1d8e58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8e58) {
            ctx->pc = 0x1D8E38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8e38;
        }
    }
    ctx->pc = 0x1D8E60u;
    // 0x1d8e60: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d8e60u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8e64: 0x0  nop
    ctx->pc = 0x1d8e64u;
    // NOP
label_1d8e68:
    // 0x1d8e68: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x1D8E68u;
    {
        const bool branch_taken_0x1d8e68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8e68) {
            ctx->pc = 0x1D8F1Cu;
            goto label_1d8f1c;
        }
    }
    ctx->pc = 0x1D8E70u;
    // 0x1d8e70: 0xc074c54  jal         func_1D3150
    ctx->pc = 0x1D8E70u;
    SET_GPR_U32(ctx, 31, 0x1D8E78u);
    ctx->pc = 0x1D3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3150u, 0x1D8E70u, 0x1D8E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8E78u;
label_1d8e78:
    // 0x1d8e78: 0xc074c34  jal         func_1D30D0
    ctx->pc = 0x1D8E78u;
    SET_GPR_U32(ctx, 31, 0x1D8E80u);
    ctx->pc = 0x1D8E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8E78u;
    // 0x1d8e7c: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D30D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D30D0u, 0x1D8E78u, 0x1D8E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8E80u;
label_1d8e80:
    // 0x1d8e80: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d8e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d8e84: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1D8E84u;
    {
        const bool branch_taken_0x1d8e84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8e84) {
            ctx->pc = 0x1D8F1Cu;
            goto label_1d8f1c;
        }
    }
    ctx->pc = 0x1D8E8Cu;
    // 0x1d8e8c: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1d8e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1d8e90: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x1d8e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1d8e94: 0x90630038  lbu         $v1, 0x38($v1)
    ctx->pc = 0x1d8e94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x1d8e98: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D8E98u;
    {
        const bool branch_taken_0x1d8e98 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1d8e98) {
            ctx->pc = 0x1D8E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D8E98u;
            // 0x1d8e9c: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D8EACu;
            goto label_1d8eac;
        }
    }
    ctx->pc = 0x1D8EA0u;
    // 0x1d8ea0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d8ea0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8ea4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D8EA4u;
    {
        const bool branch_taken_0x1d8ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8EA4u;
        // 0x1d8ea8: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8ea4) {
            ctx->pc = 0x1D8EC4u;
            goto label_1d8ec4;
        }
    }
    ctx->pc = 0x1D8EACu;
label_1d8eac:
    // 0x1d8eac: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1d8eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1d8eb0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1d8eb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1d8eb4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1d8eb4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8eb8: 0x0  nop
    ctx->pc = 0x1d8eb8u;
    // NOP
    // 0x1d8ebc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d8ebcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d8ec0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1d8ec0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1d8ec4:
    // 0x1d8ec4: 0x92a30075  lbu         $v1, 0x75($s5)
    ctx->pc = 0x1d8ec4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 117)));
    // 0x1d8ec8: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x1d8ec8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x1d8ecc: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D8ECCu;
    {
        const bool branch_taken_0x1d8ecc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8ecc) {
            ctx->pc = 0x1D8F1Cu;
            goto label_1d8f1c;
        }
    }
    ctx->pc = 0x1D8ED4u;
    // 0x1d8ed4: 0x4600a840  add.s       $f1, $f21, $f0
    ctx->pc = 0x1d8ed4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x1d8ed8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d8ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d8edc: 0x3c044000  lui         $a0, 0x4000
    ctx->pc = 0x1d8edcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
    // 0x1d8ee0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d8ee0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8ee4: 0xc462a934  lwc1        $f2, -0x56CC($v1)
    ctx->pc = 0x1d8ee4u;
    { uint32_t bits = FAST_READ32(0x50A934u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d8ee8: 0xc6a40034  lwc1        $f4, 0x34($s5)
    ctx->pc = 0x1d8ee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1d8eec: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x1d8eecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1d8ef0: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1d8ef0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x1d8ef4: 0x4602185c  madd.s      $f1, $f3, $f2
    ctx->pc = 0x1d8ef4u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x1d8ef8: 0x46180018  adda.s      $f0, $f24
    ctx->pc = 0x1d8ef8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[24]));
    // 0x1d8efc: 0x4601201c  madd.s      $f0, $f4, $f1
    ctx->pc = 0x1d8efcu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[1]));
    // 0x1d8f00: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1d8f00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d8f04: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1D8F04u;
    {
        const bool branch_taken_0x1d8f04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d8f04) {
            ctx->pc = 0x1D8F1Cu;
            goto label_1d8f1c;
        }
    }
    ctx->pc = 0x1D8F0Cu;
    // 0x1d8f0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d8f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8f10: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d8f10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d8f14: 0x1000ff94  b           . + 4 + (-0x6C << 2)
    ctx->pc = 0x1D8F14u;
    {
        const bool branch_taken_0x1d8f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F14u;
        // 0x1d8f18: 0xa064a944  sb          $a0, -0x56BC($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294945092), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8f14) {
            ctx->pc = 0x1D8D68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8d68;
        }
    }
    ctx->pc = 0x1D8F1Cu;
label_1d8f1c:
    // 0x1d8f1c: 0x92a30075  lbu         $v1, 0x75($s5)
    ctx->pc = 0x1d8f1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 117)));
    // 0x1d8f20: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x1d8f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x1d8f24: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1D8F24u;
    {
        const bool branch_taken_0x1d8f24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8f24) {
            ctx->pc = 0x1D8F64u;
            goto label_1d8f64;
        }
    }
    ctx->pc = 0x1D8F2Cu;
    // 0x1d8f2c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d8f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d8f30: 0xc461a934  lwc1        $f1, -0x56CC($v1)
    ctx->pc = 0x1d8f30u;
    { uint32_t bits = FAST_READ32(0x50A934u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8f34: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d8f34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8f38: 0xc6a20034  lwc1        $f2, 0x34($s5)
    ctx->pc = 0x1d8f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d8f3c: 0x46180018  adda.s      $f0, $f24
    ctx->pc = 0x1d8f3cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[24]));
    // 0x1d8f40: 0x46150800  add.s       $f0, $f1, $f21
    ctx->pc = 0x1d8f40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[21]);
    // 0x1d8f44: 0x4600101c  madd.s      $f0, $f2, $f0
    ctx->pc = 0x1d8f44u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x1d8f48: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1d8f48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d8f4c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1D8F4Cu;
    {
        const bool branch_taken_0x1d8f4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d8f4c) {
            ctx->pc = 0x1D8F64u;
            goto label_1d8f64;
        }
    }
    ctx->pc = 0x1D8F54u;
    // 0x1d8f54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d8f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8f58: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d8f58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d8f5c: 0x1000ff82  b           . + 4 + (-0x7E << 2)
    ctx->pc = 0x1D8F5Cu;
    {
        const bool branch_taken_0x1d8f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F5Cu;
        // 0x1d8f60: 0xa064a944  sb          $a0, -0x56BC($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294945092), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8f5c) {
            ctx->pc = 0x1D8D68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8d68;
        }
    }
    ctx->pc = 0x1D8F64u;
label_1d8f64:
    // 0x1d8f64: 0x92c30000  lbu         $v1, 0x0($s6)
    ctx->pc = 0x1d8f64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1d8f68: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d8f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d8f6c: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1D8F6Cu;
    {
        const bool branch_taken_0x1d8f6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d8f6c) {
            ctx->pc = 0x1D9020u;
            goto label_1d9020;
        }
    }
    ctx->pc = 0x1D8F74u;
    // 0x1d8f74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d8f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8f78: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D8F78u;
    {
        const bool branch_taken_0x1d8f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d8f78) {
            ctx->pc = 0x1D8F90u;
            goto label_1d8f90;
        }
    }
    ctx->pc = 0x1D8F80u;
    // 0x1d8f80: 0x10600049  beqz        $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x1D8F80u;
    {
        const bool branch_taken_0x1d8f80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8f80) {
            ctx->pc = 0x1D90A8u;
            goto label_1d90a8;
        }
    }
    ctx->pc = 0x1D8F88u;
    // 0x1d8f88: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1D8F88u;
    {
        const bool branch_taken_0x1d8f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8f88) {
            ctx->pc = 0x1D90A8u;
            goto label_1d90a8;
        }
    }
    ctx->pc = 0x1D8F90u;
label_1d8f90:
    // 0x1d8f90: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x1d8f90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1d8f94: 0x2ca20041  sltiu       $v0, $a1, 0x41
    ctx->pc = 0x1d8f94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x1d8f98: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x1d8f98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1d8f9c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D8F9Cu;
    {
        const bool branch_taken_0x1d8f9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8f9c) {
            ctx->pc = 0x1D8FA8u;
            goto label_1d8fa8;
        }
    }
    ctx->pc = 0x1D8FA4u;
    // 0x1d8fa4: 0x2ca3005b  sltiu       $v1, $a1, 0x5B
    ctx->pc = 0x1d8fa4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)91) ? 1 : 0);
label_1d8fa8:
    // 0x1d8fa8: 0x2ca20061  sltiu       $v0, $a1, 0x61
    ctx->pc = 0x1d8fa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)97) ? 1 : 0);
    // 0x1d8fac: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1d8facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1d8fb0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D8FB0u;
    {
        const bool branch_taken_0x1d8fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8fb0) {
            ctx->pc = 0x1D8FBCu;
            goto label_1d8fbc;
        }
    }
    ctx->pc = 0x1D8FB8u;
    // 0x1d8fb8: 0x2ca2007b  sltiu       $v0, $a1, 0x7B
    ctx->pc = 0x1d8fb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)123) ? 1 : 0);
label_1d8fbc:
    // 0x1d8fbc: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1d8fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d8fc0: 0x14400067  bnez        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x1D8FC0u;
    {
        const bool branch_taken_0x1d8fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8fc0) {
            ctx->pc = 0x1D9160u;
            goto label_1d9160;
        }
    }
    ctx->pc = 0x1D8FC8u;
    // 0x1d8fc8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1d8fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1d8fcc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1d8fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d8fd0: 0x248447a0  addiu       $a0, $a0, 0x47A0
    ctx->pc = 0x1d8fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18336));
    // 0x1d8fd4: 0x0  nop
    ctx->pc = 0x1d8fd4u;
    // NOP
label_1d8fd8:
    // 0x1d8fd8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1d8fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d8fdc: 0x14a30004  bne         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D8FDCu;
    {
        const bool branch_taken_0x1d8fdc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d8fdc) {
            ctx->pc = 0x1D8FF0u;
            goto label_1d8ff0;
        }
    }
    ctx->pc = 0x1D8FE4u;
    // 0x1d8fe4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D8FE4u;
    {
        const bool branch_taken_0x1d8fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8FE4u;
        // 0x1d8fe8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8fe4) {
            ctx->pc = 0x1D9008u;
            goto label_1d9008;
        }
    }
    ctx->pc = 0x1D8FECu;
    // 0x1d8fec: 0x0  nop
    ctx->pc = 0x1d8fecu;
    // NOP
label_1d8ff0:
    // 0x1d8ff0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1d8ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1d8ff4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1d8ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d8ff8: 0x1462fff7  bne         $v1, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1D8FF8u;
    {
        const bool branch_taken_0x1d8ff8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d8ff8) {
            ctx->pc = 0x1D8FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8fd8;
        }
    }
    ctx->pc = 0x1D9000u;
    // 0x1d9000: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d9000u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9004: 0x0  nop
    ctx->pc = 0x1d9004u;
    // NOP
label_1d9008:
    // 0x1d9008: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1D9008u;
    {
        const bool branch_taken_0x1d9008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9008) {
            ctx->pc = 0x1D90A8u;
            goto label_1d90a8;
        }
    }
    ctx->pc = 0x1D9010u;
    // 0x1d9010: 0xc076a24  jal         func_1DA890
    ctx->pc = 0x1D9010u;
    SET_GPR_U32(ctx, 31, 0x1D9018u);
    ctx->pc = 0x1D9014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9010u;
    // 0x1d9014: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA890u, 0x1D9010u, 0x1D9018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9018u;
label_1d9018:
    // 0x1d9018: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1D9018u;
    {
        const bool branch_taken_0x1d9018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9018) {
            ctx->pc = 0x1D90A8u;
            goto label_1d90a8;
        }
    }
    ctx->pc = 0x1D9020u;
label_1d9020:
    // 0x1d9020: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x1d9020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1d9024: 0x2ca20041  sltiu       $v0, $a1, 0x41
    ctx->pc = 0x1d9024u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x1d9028: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x1d9028u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1d902c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D902Cu;
    {
        const bool branch_taken_0x1d902c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d902c) {
            ctx->pc = 0x1D9038u;
            goto label_1d9038;
        }
    }
    ctx->pc = 0x1D9034u;
    // 0x1d9034: 0x2ca3005b  sltiu       $v1, $a1, 0x5B
    ctx->pc = 0x1d9034u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)91) ? 1 : 0);
label_1d9038:
    // 0x1d9038: 0x2ca20061  sltiu       $v0, $a1, 0x61
    ctx->pc = 0x1d9038u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)97) ? 1 : 0);
    // 0x1d903c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1d903cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1d9040: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D9040u;
    {
        const bool branch_taken_0x1d9040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9040) {
            ctx->pc = 0x1D904Cu;
            goto label_1d904c;
        }
    }
    ctx->pc = 0x1D9048u;
    // 0x1d9048: 0x2ca2007b  sltiu       $v0, $a1, 0x7B
    ctx->pc = 0x1d9048u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)123) ? 1 : 0);
label_1d904c:
    // 0x1d904c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1d904cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d9050: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x1D9050u;
    {
        const bool branch_taken_0x1d9050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9050) {
            ctx->pc = 0x1D9168u;
            goto label_1d9168;
        }
    }
    ctx->pc = 0x1D9058u;
    // 0x1d9058: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1d9058u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1d905c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1d905cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d9060: 0x248447a0  addiu       $a0, $a0, 0x47A0
    ctx->pc = 0x1d9060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18336));
    // 0x1d9064: 0x0  nop
    ctx->pc = 0x1d9064u;
    // NOP
label_1d9068:
    // 0x1d9068: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1d9068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d906c: 0x14a30004  bne         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D906Cu;
    {
        const bool branch_taken_0x1d906c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d906c) {
            ctx->pc = 0x1D9080u;
            goto label_1d9080;
        }
    }
    ctx->pc = 0x1D9074u;
    // 0x1d9074: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D9074u;
    {
        const bool branch_taken_0x1d9074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9074u;
        // 0x1d9078: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9074) {
            ctx->pc = 0x1D9098u;
            goto label_1d9098;
        }
    }
    ctx->pc = 0x1D907Cu;
    // 0x1d907c: 0x0  nop
    ctx->pc = 0x1d907cu;
    // NOP
label_1d9080:
    // 0x1d9080: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1d9080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1d9084: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1d9084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d9088: 0x1462fff7  bne         $v1, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1D9088u;
    {
        const bool branch_taken_0x1d9088 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d9088) {
            ctx->pc = 0x1D9068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9068;
        }
    }
    ctx->pc = 0x1D9090u;
    // 0x1d9090: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d9090u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9094: 0x0  nop
    ctx->pc = 0x1d9094u;
    // NOP
label_1d9098:
    // 0x1d9098: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1D9098u;
    {
        const bool branch_taken_0x1d9098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9098) {
            ctx->pc = 0x1D9170u;
            goto label_1d9170;
        }
    }
    ctx->pc = 0x1D90A0u;
    // 0x1d90a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d90a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d90a4: 0xa2c20000  sb          $v0, 0x0($s6)
    ctx->pc = 0x1d90a4u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
label_1d90a8:
    // 0x1d90a8: 0xe7b70100  swc1        $f23, 0x100($sp)
    ctx->pc = 0x1d90a8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x1d90ac: 0x6200004  bltz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D90ACu;
    {
        const bool branch_taken_0x1d90ac = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x1D90B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D90ACu;
        // 0x1d90b0: 0xe6f60000  swc1        $f22, 0x0($s7) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d90ac) {
            ctx->pc = 0x1D90C0u;
            goto label_1d90c0;
        }
    }
    ctx->pc = 0x1D90B4u;
    // 0x1d90b4: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1d90b4u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d90b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D90B8u;
    {
        const bool branch_taken_0x1d90b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D90BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D90B8u;
        // 0x1d90bc: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d90b8) {
            ctx->pc = 0x1D90DCu;
            goto label_1d90dc;
        }
    }
    ctx->pc = 0x1D90C0u;
label_1d90c0:
    // 0x1d90c0: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x1d90c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x1d90c4: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x1d90c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x1d90c8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d90c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d90cc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d90ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d90d0: 0x0  nop
    ctx->pc = 0x1d90d0u;
    // NOP
    // 0x1d90d4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d90d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d90d8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d90d8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d90dc:
    // 0x1d90dc: 0xc6a00034  lwc1        $f0, 0x34($s5)
    ctx->pc = 0x1d90dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d90e0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d90e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d90e4: 0x6000004  bltz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D90E4u;
    {
        const bool branch_taken_0x1d90e4 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x1D90E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D90E4u;
        // 0x1d90e8: 0xe7c00000  swc1        $f0, 0x0($fp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d90e4) {
            ctx->pc = 0x1D90F8u;
            goto label_1d90f8;
        }
    }
    ctx->pc = 0x1D90ECu;
    // 0x1d90ec: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1d90ecu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d90f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D90F0u;
    {
        const bool branch_taken_0x1d90f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D90F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D90F0u;
        // 0x1d90f4: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d90f0) {
            ctx->pc = 0x1D9114u;
            goto label_1d9114;
        }
    }
    ctx->pc = 0x1D90F8u;
label_1d90f8:
    // 0x1d90f8: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x1d90f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x1d90fc: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x1d90fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1d9100: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d9100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d9104: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d9104u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9108: 0x0  nop
    ctx->pc = 0x1d9108u;
    // NOP
    // 0x1d910c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d910cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d9110: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d9110u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d9114:
    // 0x1d9114: 0xc6a00038  lwc1        $f0, 0x38($s5)
    ctx->pc = 0x1d9114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9118: 0x27a2010c  addiu       $v0, $sp, 0x10C
    ctx->pc = 0x1d9118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x1d911c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d911cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9120: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x1d9120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1d9124: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d9124u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d9128: 0xc076d3c  jal         func_1DB4F0
    ctx->pc = 0x1D9128u;
    SET_GPR_U32(ctx, 31, 0x1D9130u);
    ctx->pc = 0x1D912Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9128u;
    // 0x1d912c: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB4F0u, 0x1D9128u, 0x1D9130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9130u;
label_1d9130:
    // 0x1d9130: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d9130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d9134: 0x9243000c  lbu         $v1, 0xC($s2)
    ctx->pc = 0x1d9134u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1d9138: 0xc441a934  lwc1        $f1, -0x56CC($v0)
    ctx->pc = 0x1d9138u;
    { uint32_t bits = FAST_READ32(0x50A934u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d913c: 0x8e940000  lw          $s4, 0x0($s4)
    ctx->pc = 0x1d913cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1d9140: 0xc6a00034  lwc1        $f0, 0x34($s5)
    ctx->pc = 0x1d9140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9144: 0x2639821  addu        $s3, $s3, $v1
    ctx->pc = 0x1d9144u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x1d9148: 0x4601a840  add.s       $f1, $f21, $f1
    ctx->pc = 0x1d9148u;
    ctx->f[1] = FPU_ADD_S(ctx->f[21], ctx->f[1]);
    // 0x1d914c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d914cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d9150: 0x4600bdc0  add.s       $f23, $f23, $f0
    ctx->pc = 0x1d9150u;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[0]);
    // 0x1d9154: 0x1000fed1  b           . + 4 + (-0x12F << 2)
    ctx->pc = 0x1D9154u;
    {
        const bool branch_taken_0x1d9154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9154u;
        // 0x1d9158: 0x4600c600  add.s       $f24, $f24, $f0 (Delay Slot)
        ctx->f[24] = FPU_ADD_S(ctx->f[24], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9154) {
            ctx->pc = 0x1D8C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8c9c;
        }
    }
    ctx->pc = 0x1D915Cu;
    // 0x1d915c: 0x0  nop
    ctx->pc = 0x1d915cu;
    // NOP
label_1d9160:
    // 0x1d9160: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x1D9160u;
    {
        const bool branch_taken_0x1d9160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9160u;
        // 0x1d9164: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9160) {
            ctx->pc = 0x1D9008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9008;
        }
    }
    ctx->pc = 0x1D9168u;
label_1d9168:
    // 0x1d9168: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x1D9168u;
    {
        const bool branch_taken_0x1d9168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D916Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9168u;
        // 0x1d916c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9168) {
            ctx->pc = 0x1D9098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9098;
        }
    }
    ctx->pc = 0x1D9170u;
label_1d9170:
    // 0x1d9170: 0xc076a10  jal         func_1DA840
    ctx->pc = 0x1D9170u;
    SET_GPR_U32(ctx, 31, 0x1D9178u);
    ctx->pc = 0x1D9174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9170u;
    // 0x1d9174: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA840u, 0x1D9170u, 0x1D9178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9178u;
label_1d9178:
    // 0x1d9178: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x1d9178u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1d917c: 0x4600bdc0  add.s       $f23, $f23, $f0
    ctx->pc = 0x1d917cu;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[0]);
    // 0x1d9180: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1d9180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d9184: 0xc076a24  jal         func_1DA890
    ctx->pc = 0x1D9184u;
    SET_GPR_U32(ctx, 31, 0x1D918Cu);
    ctx->pc = 0x1D9188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9184u;
    // 0x1d9188: 0x4600c600  add.s       $f24, $f24, $f0 (Delay Slot)
    ctx->f[24] = FPU_ADD_S(ctx->f[24], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA890u, 0x1D9184u, 0x1D918Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D918Cu;
label_1d918c:
    // 0x1d918c: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x1D918Cu;
    {
        const bool branch_taken_0x1d918c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d918c) {
            ctx->pc = 0x1D90A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d90a8;
        }
    }
    ctx->pc = 0x1D9194u;
    // 0x1d9194: 0x0  nop
    ctx->pc = 0x1d9194u;
    // NOP
label_1d9198:
    // 0x1d9198: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d919c: 0x1000fef9  b           . + 4 + (-0x107 << 2)
    ctx->pc = 0x1D919Cu;
    {
        const bool branch_taken_0x1d919c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D91A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D919Cu;
        // 0x1d91a0: 0xe478a8f0  swc1        $f24, -0x5710($v1) (Delay Slot)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294945008), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d919c) {
            ctx->pc = 0x1D8D84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8d84;
        }
    }
    ctx->pc = 0x1D91A4u;
label_1d91a4:
    // 0x1d91a4: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x1d91a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d91a8: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x1d91a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1d91ac: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x1d91acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d91b0: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1d91b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1d91b4: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x1d91b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d91b8: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1d91b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1d91bc: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1d91bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d91c0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1d91c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1d91c4: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1d91c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d91c8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d91c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d91cc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1d91ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d91d0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1d91d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d91d4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1d91d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d91d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1d91d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d91dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1d91dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d91e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D91E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D91E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D91E0u;
        // 0x1d91e4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D91E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D91E8u;
    // 0x1d91e8: 0x0  nop
    ctx->pc = 0x1d91e8u;
    // NOP
    // 0x1d91ec: 0x0  nop
    ctx->pc = 0x1d91ecu;
    // NOP
    ctx->pc = 0x1d91f0u;
}
