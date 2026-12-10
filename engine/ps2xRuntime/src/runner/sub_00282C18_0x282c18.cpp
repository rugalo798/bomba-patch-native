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

// Function: sub_00282C18
// Address: 0x282c18 - 0x282f80
void sub_00282C18_0x282c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00282C18_0x282c18");
#endif

    switch (ctx->pc) {
        case 0x282c20u: goto label_282c20;
        case 0x282c5cu: goto label_282c5c;
        case 0x282c78u: goto label_282c78;
        case 0x282ca4u: goto label_282ca4;
        case 0x282cd4u: goto label_282cd4;
        case 0x282cf4u: goto label_282cf4;
        case 0x282d08u: goto label_282d08;
        case 0x282d88u: goto label_282d88;
        case 0x282da0u: goto label_282da0;
        case 0x282dd8u: goto label_282dd8;
        case 0x282e48u: goto label_282e48;
        case 0x282e64u: goto label_282e64;
        case 0x282e8cu: goto label_282e8c;
        case 0x282ed4u: goto label_282ed4;
        case 0x282f2cu: goto label_282f2c;
        default: break;
    }

    ctx->pc = 0x282c18u;

    // 0x282c18: 0x0  nop
    ctx->pc = 0x282c18u;
    // NOP
    // 0x282c1c: 0x0  nop
    ctx->pc = 0x282c1cu;
    // NOP
label_282c20:
    // 0x282c20: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x282c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x282c24: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x282c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x282c28: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x282c28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x282c2c: 0x2863000b  slti        $v1, $v1, 0xB
    ctx->pc = 0x282c2cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x282c30: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x282C30u;
    {
        const bool branch_taken_0x282c30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x282C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282C30u;
        // 0x282c34: 0x27de000c  addiu       $fp, $fp, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282c30) {
            ctx->pc = 0x282BB8u;
            return;
        }
    }
    ctx->pc = 0x282C38u;
    // 0x282c38: 0x7ba300e0  lq          $v1, 0xE0($sp)
    ctx->pc = 0x282c38u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x282c3c: 0x90700000  lbu         $s0, 0x0($v1)
    ctx->pc = 0x282c3cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x282c40: 0x2141821  addu        $v1, $s0, $s4
    ctx->pc = 0x282c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x282c44: 0x90630025  lbu         $v1, 0x25($v1)
    ctx->pc = 0x282c44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 37)));
    // 0x282c48: 0x146000bf  bnez        $v1, . + 4 + (0xBF << 2)
    ctx->pc = 0x282C48u;
    {
        const bool branch_taken_0x282c48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x282c48) {
            ctx->pc = 0x282F48u;
            goto label_282f48;
        }
    }
    ctx->pc = 0x282C50u;
    // 0x282c50: 0x2413000b  addiu       $s3, $zero, 0xB
    ctx->pc = 0x282c50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x282c54: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x282c54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282c58: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x282c58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_282c5c:
    // 0x282c5c: 0x7ba300e0  lq          $v1, 0xE0($sp)
    ctx->pc = 0x282c5cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x282c60: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x282c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x282c64: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x282c64u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x282c68: 0x2841821  addu        $v1, $s4, $a0
    ctx->pc = 0x282c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x282c6c: 0x90630025  lbu         $v1, 0x25($v1)
    ctx->pc = 0x282c6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 37)));
    // 0x282c70: 0x146000a7  bnez        $v1, . + 4 + (0xA7 << 2)
    ctx->pc = 0x282C70u;
    {
        const bool branch_taken_0x282c70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x282c70) {
            ctx->pc = 0x282F10u;
            goto label_282f10;
        }
    }
    ctx->pc = 0x282C78u;
label_282c78:
    // 0x282c78: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x282c78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x282c7c: 0x2a23000b  slti        $v1, $s1, 0xB
    ctx->pc = 0x282c7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x282c80: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x282C80u;
    {
        const bool branch_taken_0x282c80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x282c80) {
            ctx->pc = 0x282C5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282c5c;
        }
    }
    ctx->pc = 0x282C88u;
    // 0x282c88: 0x7ba300e0  lq          $v1, 0xE0($sp)
    ctx->pc = 0x282c88u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x282c8c: 0x732821  addu        $a1, $v1, $s3
    ctx->pc = 0x282c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x282c90: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x282c90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x282c94: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x282c94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x282c98: 0xa0b00000  sb          $s0, 0x0($a1)
    ctx->pc = 0x282c98u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x282c9c: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x282C9Cu;
    {
        const bool branch_taken_0x282c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x282c9c) {
            ctx->pc = 0x282F48u;
            goto label_282f48;
        }
    }
    ctx->pc = 0x282CA4u;
label_282ca4:
    // 0x282ca4: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x282ca4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x282ca8: 0x2911821  addu        $v1, $s4, $s1
    ctx->pc = 0x282ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x282cac: 0x90650128  lbu         $a1, 0x128($v1)
    ctx->pc = 0x282cacu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 296)));
    // 0x282cb0: 0x518021  addu        $s0, $v0, $s1
    ctx->pc = 0x282cb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x282cb4: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x282cb4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x282cb8: 0x24620128  addiu       $v0, $v1, 0x128
    ctx->pc = 0x282cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 296));
    // 0x282cbc: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x282cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    // 0x282cc0: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x282cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x282cc4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x282cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x282cc8: 0x8c5200a8  lw          $s2, 0xA8($v0)
    ctx->pc = 0x282cc8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 168)));
    // 0x282ccc: 0xc0ad150  jal         func_2B4540
    ctx->pc = 0x282CCCu;
    SET_GPR_U32(ctx, 31, 0x282CD4u);
    ctx->pc = 0x282CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282CCCu;
    // 0x282cd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4540u, 0x282CCCu, 0x282CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282CD4u;
label_282cd4:
    // 0x282cd4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x282cd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x282cd8: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x282cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x282cdc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x282cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x282ce0: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x282ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x282ce4: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x282ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x282ce8: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x282ce8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x282cec: 0xc0ad150  jal         func_2B4540
    ctx->pc = 0x282CECu;
    SET_GPR_U32(ctx, 31, 0x282CF4u);
    ctx->pc = 0x282CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282CECu;
    // 0x282cf0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4540u, 0x282CECu, 0x282CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282CF4u;
label_282cf4:
    // 0x282cf4: 0x92e50000  lbu         $a1, 0x0($s7)
    ctx->pc = 0x282cf4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x282cf8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x282cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x282cfc: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x282cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x282d00: 0xc0ad150  jal         func_2B4540
    ctx->pc = 0x282D00u;
    SET_GPR_U32(ctx, 31, 0x282D08u);
    ctx->pc = 0x282D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282D00u;
    // 0x282d04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4540u, 0x282D00u, 0x282D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282D08u;
label_282d08:
    // 0x282d08: 0x7ba300d0  lq          $v1, 0xD0($sp)
    ctx->pc = 0x282d08u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x282d0c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x282d0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x282d10: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x282d10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x282d14: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x282d14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x282d18: 0x1464005f  bne         $v1, $a0, . + 4 + (0x5F << 2)
    ctx->pc = 0x282D18u;
    {
        const bool branch_taken_0x282d18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x282d18) {
            ctx->pc = 0x282E98u;
            goto label_282e98;
        }
    }
    ctx->pc = 0x282D20u;
    // 0x282d20: 0x92820001  lbu         $v0, 0x1($s4)
    ctx->pc = 0x282d20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x282d24: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x282D24u;
    {
        const bool branch_taken_0x282d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x282D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282D24u;
        // 0x282d28: 0x92c30000  lbu         $v1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282d24) {
            ctx->pc = 0x282EF0u;
            goto label_282ef0;
        }
    }
    ctx->pc = 0x282D2Cu;
    // 0x282d2c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x282d2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x282d30: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x282d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x282d34: 0x2833021  addu        $a2, $s4, $v1
    ctx->pc = 0x282d34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x282d38: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x282d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x282d3c: 0x90c30167  lbu         $v1, 0x167($a2)
    ctx->pc = 0x282d3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 359)));
    // 0x282d40: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x282d40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x282d44: 0x32fc2  srl         $a1, $v1, 31
    ctx->pc = 0x282d44u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x282d48: 0x0  nop
    ctx->pc = 0x282d48u;
    // NOP
    // 0x282d4c: 0x2010  mfhi        $a0
    ctx->pc = 0x282d4cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x282d50: 0x90c20147  lbu         $v0, 0x147($a2)
    ctx->pc = 0x282d50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 327)));
    // 0x282d54: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x282d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x282d58: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x282d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x282d5c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x282d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x282d60: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x282d60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x282d64: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x282d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x282d68: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x282d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x282d6c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x282d6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x282d70: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x282d70u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x282d74: 0x0  nop
    ctx->pc = 0x282d74u;
    // NOP
    // 0x282d78: 0x1010  mfhi        $v0
    ctx->pc = 0x282d78u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x282d7c: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x282d7cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x282d80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x282d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x282d84: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x282d84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
label_282d88:
    // 0x282d88: 0x92e60000  lbu         $a2, 0x0($s7)
    ctx->pc = 0x282d88u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x282d8c: 0x8fa80150  lw          $t0, 0x150($sp)
    ctx->pc = 0x282d8cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x282d90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x282d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282d94: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x282d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282d98: 0xc0a0f34  jal         func_283CD0
    ctx->pc = 0x282D98u;
    SET_GPR_U32(ctx, 31, 0x282DA0u);
    ctx->pc = 0x282D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282D98u;
    // 0x282d9c: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283CD0u, 0x282D98u, 0x282DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282DA0u;
label_282da0:
    // 0x282da0: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x282da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x282da4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x282da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282da8: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x282da8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x282dac: 0x8fa80150  lw          $t0, 0x150($sp)
    ctx->pc = 0x282dacu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x282db0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x282db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x282db4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x282db4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282db8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x282db8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x282dbc: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x282dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x282dc0: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x282dc0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x282dc4: 0x8fa2016c  lw          $v0, 0x16C($sp)
    ctx->pc = 0x282dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x282dc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x282dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x282dcc: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x282dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x282dd0: 0xc0a0f34  jal         func_283CD0
    ctx->pc = 0x282DD0u;
    SET_GPR_U32(ctx, 31, 0x282DD8u);
    ctx->pc = 0x282DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282DD0u;
    // 0x282dd4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283CD0u, 0x282DD0u, 0x282DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282DD8u;
label_282dd8:
    // 0x282dd8: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x282dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x282ddc: 0x92820001  lbu         $v0, 0x1($s4)
    ctx->pc = 0x282ddcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x282de0: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x282DE0u;
    {
        const bool branch_taken_0x282de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x282DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282DE0u;
        // 0x282de4: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282de0) {
            ctx->pc = 0x282F00u;
            goto label_282f00;
        }
    }
    ctx->pc = 0x282DE8u;
    // 0x282de8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x282de8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x282dec: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x282decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x282df0: 0x2833021  addu        $a2, $s4, $v1
    ctx->pc = 0x282df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x282df4: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x282df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x282df8: 0x90c30167  lbu         $v1, 0x167($a2)
    ctx->pc = 0x282df8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 359)));
    // 0x282dfc: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x282dfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x282e00: 0x32fc2  srl         $a1, $v1, 31
    ctx->pc = 0x282e00u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x282e04: 0x0  nop
    ctx->pc = 0x282e04u;
    // NOP
    // 0x282e08: 0x2010  mfhi        $a0
    ctx->pc = 0x282e08u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x282e0c: 0x90c20147  lbu         $v0, 0x147($a2)
    ctx->pc = 0x282e0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 327)));
    // 0x282e10: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x282e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x282e14: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x282e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x282e18: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x282e18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x282e1c: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x282e1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x282e20: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x282e20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x282e24: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x282e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x282e28: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x282e28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x282e2c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x282e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x282e30: 0x0  nop
    ctx->pc = 0x282e30u;
    // NOP
    // 0x282e34: 0x1010  mfhi        $v0
    ctx->pc = 0x282e34u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x282e38: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x282e38u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x282e3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x282e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x282e40: 0xafa20140  sw          $v0, 0x140($sp)
    ctx->pc = 0x282e40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
    // 0x282e44: 0x0  nop
    ctx->pc = 0x282e44u;
    // NOP
label_282e48:
    // 0x282e48: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x282e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x282e4c: 0x8fa70120  lw          $a3, 0x120($sp)
    ctx->pc = 0x282e4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x282e50: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x282e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282e54: 0x8fa80140  lw          $t0, 0x140($sp)
    ctx->pc = 0x282e54u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x282e58: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x282e58u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x282e5c: 0xc0a0f34  jal         func_283CD0
    ctx->pc = 0x282E5Cu;
    SET_GPR_U32(ctx, 31, 0x282E64u);
    ctx->pc = 0x282E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282E5Cu;
    // 0x282e60: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283CD0u, 0x282E5Cu, 0x282E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282E64u;
label_282e64:
    // 0x282e64: 0x2443000f  addiu       $v1, $v0, 0xF
    ctx->pc = 0x282e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x282e68: 0x8fa80140  lw          $t0, 0x140($sp)
    ctx->pc = 0x282e68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x282e6c: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x282e6cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x282e70: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x282e70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282e74: 0x92e60000  lbu         $a2, 0x0($s7)
    ctx->pc = 0x282e74u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x282e78: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x282e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282e7c: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x282e7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282e80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x282e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x282e84: 0xc0a0f34  jal         func_283CD0
    ctx->pc = 0x282E84u;
    SET_GPR_U32(ctx, 31, 0x282E8Cu);
    ctx->pc = 0x282E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282E84u;
    // 0x282e88: 0xafa20100  sw          $v0, 0x100($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283CD0u, 0x282E84u, 0x282E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282E8Cu;
label_282e8c:
    // 0x282e8c: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x282e8cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x282e90: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x282e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x282e94: 0x0  nop
    ctx->pc = 0x282e94u;
    // NOP
label_282e98:
    // 0x282e98: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x282e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x282e9c: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x282e9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x282ea0: 0x1020ff59  beqz        $at, . + 4 + (-0xA7 << 2)
    ctx->pc = 0x282EA0u;
    {
        const bool branch_taken_0x282ea0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x282ea0) {
            ctx->pc = 0x282C08u;
            return;
        }
    }
    ctx->pc = 0x282EA8u;
    // 0x282ea8: 0x92c30000  lbu         $v1, 0x0($s6)
    ctx->pc = 0x282ea8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x282eac: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x282eacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x282eb0: 0xa2c20000  sb          $v0, 0x0($s6)
    ctx->pc = 0x282eb0u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x282eb4: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x282eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x282eb8: 0x92c20000  lbu         $v0, 0x0($s6)
    ctx->pc = 0x282eb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x282ebc: 0x92e50000  lbu         $a1, 0x0($s7)
    ctx->pc = 0x282ebcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x282ec0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x282ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x282ec4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x282ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x282ec8: 0x8c5300a8  lw          $s3, 0xA8($v0)
    ctx->pc = 0x282ec8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 168)));
    // 0x282ecc: 0xc0ad150  jal         func_2B4540
    ctx->pc = 0x282ECCu;
    SET_GPR_U32(ctx, 31, 0x282ED4u);
    ctx->pc = 0x282ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282ECCu;
    // 0x282ed0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4540u, 0x282ECCu, 0x282ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282ED4u;
label_282ed4:
    // 0x282ed4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x282ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x282ed8: 0x28610009  slti        $at, $v1, 0x9
    ctx->pc = 0x282ed8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x282edc: 0x1020ff50  beqz        $at, . + 4 + (-0xB0 << 2)
    ctx->pc = 0x282EDCu;
    {
        const bool branch_taken_0x282edc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x282EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282EDCu;
        // 0x282ee0: 0xafa300f0  sw          $v1, 0xF0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282edc) {
            ctx->pc = 0x282C20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282c20;
        }
    }
    ctx->pc = 0x282EE4u;
    // 0x282ee4: 0x1000ff48  b           . + 4 + (-0xB8 << 2)
    ctx->pc = 0x282EE4u;
    {
        const bool branch_taken_0x282ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282EE4u;
        // 0x282ee8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282ee4) {
            ctx->pc = 0x282C08u;
            return;
        }
    }
    ctx->pc = 0x282EECu;
    // 0x282eec: 0x0  nop
    ctx->pc = 0x282eecu;
    // NOP
label_282ef0:
    // 0x282ef0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x282ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x282ef4: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    ctx->pc = 0x282EF4u;
    {
        const bool branch_taken_0x282ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282EF4u;
        // 0x282ef8: 0xafa20150  sw          $v0, 0x150($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282ef4) {
            ctx->pc = 0x282D88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282d88;
        }
    }
    ctx->pc = 0x282EFCu;
    // 0x282efc: 0x0  nop
    ctx->pc = 0x282efcu;
    // NOP
label_282f00:
    // 0x282f00: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x282f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x282f04: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x282F04u;
    {
        const bool branch_taken_0x282f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282F04u;
        // 0x282f08: 0xafa20140  sw          $v0, 0x140($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282f04) {
            ctx->pc = 0x282E48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282e48;
        }
    }
    ctx->pc = 0x282F0Cu;
    // 0x282f0c: 0x0  nop
    ctx->pc = 0x282f0cu;
    // NOP
label_282f10:
    // 0x282f10: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x282f10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x282f14: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x282f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x282f18: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x282f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282f1c: 0x8c4500a8  lw          $a1, 0xA8($v0)
    ctx->pc = 0x282f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 168)));
    // 0x282f20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x282f20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282f24: 0xc0a10c0  jal         func_284300
    ctx->pc = 0x282F24u;
    SET_GPR_U32(ctx, 31, 0x282F2Cu);
    ctx->pc = 0x282F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282F24u;
    // 0x282f28: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284300u, 0x282F24u, 0x282F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282F2Cu;
label_282f2c:
    // 0x282f2c: 0x242082a  slt         $at, $s2, $v0
    ctx->pc = 0x282f2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x282f30: 0x1020ff51  beqz        $at, . + 4 + (-0xAF << 2)
    ctx->pc = 0x282F30u;
    {
        const bool branch_taken_0x282f30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x282f30) {
            ctx->pc = 0x282C78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282c78;
        }
    }
    ctx->pc = 0x282F38u;
    // 0x282f38: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x282f38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282f3c: 0x1000ff4e  b           . + 4 + (-0xB2 << 2)
    ctx->pc = 0x282F3Cu;
    {
        const bool branch_taken_0x282f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282F3Cu;
        // 0x282f40: 0x220982d  daddu       $s3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282f3c) {
            ctx->pc = 0x282C78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282c78;
        }
    }
    ctx->pc = 0x282F44u;
    // 0x282f44: 0x0  nop
    ctx->pc = 0x282f44u;
    // NOP
label_282f48:
    // 0x282f48: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x282f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x282f4c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x282f4cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x282f50: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x282f50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x282f54: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x282f54u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x282f58: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x282f58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x282f5c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x282f5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x282f60: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x282f60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x282f64: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x282f64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x282f68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x282f68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x282f6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x282f6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x282f70: 0x3e00008  jr          $ra
    ctx->pc = 0x282F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282F70u;
        // 0x282f74: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282F78u;
    // 0x282f78: 0x0  nop
    ctx->pc = 0x282f78u;
    // NOP
    // 0x282f7c: 0x0  nop
    ctx->pc = 0x282f7cu;
    // NOP
    ctx->pc = 0x282f80u;
}
