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

// Function: sub_00188D40
// Address: 0x188d40 - 0x188e80
void sub_00188D40_0x188d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188D40_0x188d40");
#endif

    switch (ctx->pc) {
        case 0x188d6cu: goto label_188d6c;
        case 0x188d80u: goto label_188d80;
        case 0x188da8u: goto label_188da8;
        case 0x188dfcu: goto label_188dfc;
        case 0x188e14u: goto label_188e14;
        case 0x188e40u: goto label_188e40;
        default: break;
    }

    ctx->pc = 0x188d40u;

    // 0x188d40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x188d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x188d44: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x188d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x188d48: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x188d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x188d4c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x188d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x188d50: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x188d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x188d54: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x188d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x188d58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x188d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x188d5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x188d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x188d60: 0x8444fa32  lh          $a0, -0x5CE($v0)
    ctx->pc = 0x188d60u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA32u));
    // 0x188d64: 0xc053d08  jal         func_14F420
    ctx->pc = 0x188D64u;
    SET_GPR_U32(ctx, 31, 0x188D6Cu);
    ctx->pc = 0x188D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188D64u;
    // 0x188d68: 0x240512c0  addiu       $a1, $zero, 0x12C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x188D64u, 0x188D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188D6Cu;
label_188d6c:
    // 0x188d6c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x188d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x188d70: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x188d70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188d74: 0x12800038  beqz        $s4, . + 4 + (0x38 << 2)
    ctx->pc = 0x188D74u;
    {
        const bool branch_taken_0x188d74 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x188D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188D74u;
        // 0x188d78: 0xac62fc90  sw          $v0, -0x370($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294966416), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188d74) {
            ctx->pc = 0x188E58u;
            goto label_188e58;
        }
    }
    ctx->pc = 0x188D7Cu;
    // 0x188d7c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x188d7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_188d80:
    // 0x188d80: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x188d80u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
    // 0x188d84: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x188d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x188d88: 0xa6820030  sh          $v0, 0x30($s4)
    ctx->pc = 0x188d88u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 48), (uint16_t)GPR_U32(ctx, 2));
    // 0x188d8c: 0x26920040  addiu       $s2, $s4, 0x40
    ctx->pc = 0x188d8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
    // 0x188d90: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x188d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x188d94: 0x26930030  addiu       $s3, $s4, 0x30
    ctx->pc = 0x188d94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
    // 0x188d98: 0xa6820032  sh          $v0, 0x32($s4)
    ctx->pc = 0x188d98u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 50), (uint16_t)GPR_U32(ctx, 2));
    // 0x188d9c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x188d9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188da0: 0xae920038  sw          $s2, 0x38($s4)
    ctx->pc = 0x188da0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 18));
    // 0x188da4: 0xae80003c  sw          $zero, 0x3C($s4)
    ctx->pc = 0x188da4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 60), GPR_U32(ctx, 0));
label_188da8:
    // 0x188da8: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x188da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x188dac: 0xa243000c  sb          $v1, 0xC($s2)
    ctx->pc = 0x188dacu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x188db0: 0x101043  sra         $v0, $s0, 1
    ctx->pc = 0x188db0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 1));
    // 0x188db4: 0xa243000d  sb          $v1, 0xD($s2)
    ctx->pc = 0x188db4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x188db8: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x188DB8u;
    {
        const bool branch_taken_0x188db8 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x188DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188DB8u;
        // 0x188dbc: 0xa243000e  sb          $v1, 0xE($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 14), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188db8) {
            ctx->pc = 0x188DC8u;
            goto label_188dc8;
        }
    }
    ctx->pc = 0x188DC0u;
    // 0x188dc0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x188dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x188dc4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x188dc4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_188dc8:
    // 0x188dc8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x188dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x188dcc: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x188dccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x188dd0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x188dd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x188dd4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x188dd4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188dd8: 0x0  nop
    ctx->pc = 0x188dd8u;
    // NOP
    // 0x188ddc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x188ddcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x188de0: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x188de0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x188de4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x188DE4u;
    {
        const bool branch_taken_0x188de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x188DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188DE4u;
        // 0x188de8: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188de4) {
            ctx->pc = 0x188E08u;
            goto label_188e08;
        }
    }
    ctx->pc = 0x188DECu;
    // 0x188dec: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x188decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x188df0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x188df0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x188df4: 0xc072538  jal         func_1C94E0
    ctx->pc = 0x188DF4u;
    SET_GPR_U32(ctx, 31, 0x188DFCu);
    ctx->pc = 0x188DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188DF4u;
    // 0x188df8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C94E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C94E0u, 0x188DF4u, 0x188DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188DFCu;
label_188dfc:
    // 0x188dfc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x188DFCu;
    {
        const bool branch_taken_0x188dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188dfc) {
            ctx->pc = 0x188E18u;
            goto label_188e18;
        }
    }
    ctx->pc = 0x188E04u;
    // 0x188e04: 0x0  nop
    ctx->pc = 0x188e04u;
    // NOP
label_188e08:
    // 0x188e08: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x188e08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x188e0c: 0xc072538  jal         func_1C94E0
    ctx->pc = 0x188E0Cu;
    SET_GPR_U32(ctx, 31, 0x188E14u);
    ctx->pc = 0x188E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188E0Cu;
    // 0x188e10: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C94E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C94E0u, 0x188E0Cu, 0x188E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188E14u;
label_188e14:
    // 0x188e14: 0x0  nop
    ctx->pc = 0x188e14u;
    // NOP
label_188e18:
    // 0x188e18: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x188e18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x188e1c: 0x2a02000e  slti        $v0, $s0, 0xE
    ctx->pc = 0x188e1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x188e20: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x188E20u;
    {
        const bool branch_taken_0x188e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x188E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188E20u;
        // 0x188e24: 0x26520018  addiu       $s2, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188e20) {
            ctx->pc = 0x188DA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188da8;
        }
    }
    ctx->pc = 0x188E28u;
    // 0x188e28: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x188e28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x188e2c: 0x2a22000c  slti        $v0, $s1, 0xC
    ctx->pc = 0x188e2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x188e30: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x188E30u;
    {
        const bool branch_taken_0x188e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x188E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188E30u;
        // 0x188e34: 0x26940190  addiu       $s4, $s4, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188e30) {
            ctx->pc = 0x188D80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188d80;
        }
    }
    ctx->pc = 0x188E38u;
    // 0x188e38: 0xc07253c  jal         func_1C94F0
    ctx->pc = 0x188E38u;
    SET_GPR_U32(ctx, 31, 0x188E40u);
    ctx->pc = 0x188E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188E38u;
    // 0x188e3c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C94F0u, 0x188E38u, 0x188E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188E40u;
label_188e40:
    // 0x188e40: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x188e40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x188e44: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x188e44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x188e48: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x188e48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x188e4c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x188e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x188e50: 0x24840188  addiu       $a0, $a0, 0x188
    ctx->pc = 0x188e50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 392));
    // 0x188e54: 0xac64fc98  sw          $a0, -0x368($v1)
    ctx->pc = 0x188e54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294966424), GPR_U32(ctx, 4));
label_188e58:
    // 0x188e58: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x188e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x188e5c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x188e5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x188e60: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x188e60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x188e64: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x188e64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x188e68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x188e68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x188e6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x188e6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x188e70: 0x3e00008  jr          $ra
    ctx->pc = 0x188E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188E70u;
        // 0x188e74: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188E78u;
    // 0x188e78: 0x0  nop
    ctx->pc = 0x188e78u;
    // NOP
    // 0x188e7c: 0x0  nop
    ctx->pc = 0x188e7cu;
    // NOP
    ctx->pc = 0x188e80u;
}
