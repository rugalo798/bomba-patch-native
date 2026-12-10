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

// Function: sub_002C3860
// Address: 0x2c3860 - 0x2c3a70
void sub_002C3860_0x2c3860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C3860_0x2c3860");
#endif

    switch (ctx->pc) {
        case 0x2c3898u: goto label_2c3898;
        case 0x2c38c0u: goto label_2c38c0;
        case 0x2c38f8u: goto label_2c38f8;
        case 0x2c3930u: goto label_2c3930;
        case 0x2c398cu: goto label_2c398c;
        case 0x2c39a4u: goto label_2c39a4;
        case 0x2c39acu: goto label_2c39ac;
        case 0x2c39d0u: goto label_2c39d0;
        case 0x2c39d8u: goto label_2c39d8;
        case 0x2c3a1cu: goto label_2c3a1c;
        case 0x2c3a30u: goto label_2c3a30;
        case 0x2c3a48u: goto label_2c3a48;
        case 0x2c3a54u: goto label_2c3a54;
        default: break;
    }

    ctx->pc = 0x2c3860u;

    // 0x2c3860: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c3860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c3864: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2c3864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2c3868: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2c3868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2c386c: 0x2442b830  addiu       $v0, $v0, -0x47D0
    ctx->pc = 0x2c386cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948912));
    // 0x2c3870: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2c3870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c3874: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c3874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c3878: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2c3878u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2c387c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c387cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c3880: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c3880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c3884: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2c3884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3888: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2c3888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c388c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2c388cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3890: 0xc080d28  jal         func_2034A0
    ctx->pc = 0x2C3890u;
    SET_GPR_U32(ctx, 31, 0x2C3898u);
    ctx->pc = 0x2C3894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3890u;
    // 0x2c3894: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2034A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2034A0u, 0x2C3890u, 0x2C3898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3898u;
label_2c3898:
    // 0x2c3898: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C3898u;
    {
        const bool branch_taken_0x2c3898 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3898) {
            ctx->pc = 0x2C38B0u;
            goto label_2c38b0;
        }
    }
    ctx->pc = 0x2C38A0u;
    // 0x2c38a0: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x2c38a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c38a4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2c38a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2c38a8: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x2c38a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c38ac: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x2c38acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_2c38b0:
    // 0x2c38b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c38b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c38b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c38b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c38b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C38B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C38BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C38B8u;
        // 0x2c38bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C38B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C38C0u;
label_2c38c0:
    // 0x2c38c0: 0x80874a8  j           func_21D2A0
    ctx->pc = 0x2C38C0u;
    ctx->pc = 0x2C38C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C38C0u;
    // 0x2c38c4: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2A0u;
    sub_0021D2A0_0x21d2a0(rdram, ctx, runtime); return;
    ctx->pc = 0x2C38C8u;
    // 0x2c38c8: 0x0  nop
    ctx->pc = 0x2c38c8u;
    // NOP
    // 0x2c38cc: 0x0  nop
    ctx->pc = 0x2c38ccu;
    // NOP
    // 0x2c38d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c38d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c38d4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2c38d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2c38d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c38d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c38dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c38dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c38e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c38e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c38e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c38e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c38e8: 0x3c10003c  lui         $s0, 0x3C
    ctx->pc = 0x2c38e8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
    // 0x2c38ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2c38ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c38f0: 0xc085818  jal         func_216060
    ctx->pc = 0x2C38F0u;
    SET_GPR_U32(ctx, 31, 0x2C38F8u);
    ctx->pc = 0x2C38F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C38F0u;
    // 0x2c38f4: 0x2610b840  addiu       $s0, $s0, -0x47C0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216060u, 0x2C38F0u, 0x2C38F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C38F8u;
label_2c38f8:
    // 0x2c38f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C38F8u;
    {
        const bool branch_taken_0x2c38f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c38f8) {
            ctx->pc = 0x2C3910u;
            goto label_2c3910;
        }
    }
    ctx->pc = 0x2C3900u;
    // 0x2c3900: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x2c3900u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c3904: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C3904u;
    {
        const bool branch_taken_0x2c3904 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3904) {
            ctx->pc = 0x2C3910u;
            goto label_2c3910;
        }
    }
    ctx->pc = 0x2C390Cu;
    // 0x2c390c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c390cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c3910:
    // 0x2c3910: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2c3910u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3914: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c3914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c3918: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c3918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c391c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C391Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C391Cu;
        // 0x2c3920: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C391Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3924u;
    // 0x2c3924: 0x0  nop
    ctx->pc = 0x2c3924u;
    // NOP
    // 0x2c3928: 0x0  nop
    ctx->pc = 0x2c3928u;
    // NOP
    // 0x2c392c: 0x0  nop
    ctx->pc = 0x2c392cu;
    // NOP
label_2c3930:
    // 0x2c3930: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c3930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c3934: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c3934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c3938: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c3938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c393c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c393cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c3940: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x2c3940u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x2c3944: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c3944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c3948: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2C3948u;
    {
        const bool branch_taken_0x2c3948 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c3948) {
            ctx->pc = 0x2C39ACu;
            goto label_2c39ac;
        }
    }
    ctx->pc = 0x2C3950u;
    // 0x2c3950: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c3950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c3954: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2C3954u;
    {
        const bool branch_taken_0x2c3954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c3954) {
            ctx->pc = 0x2C39ACu;
            goto label_2c39ac;
        }
    }
    ctx->pc = 0x2C395Cu;
    // 0x2c395c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c395cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c3960: 0x3c10003c  lui         $s0, 0x3C
    ctx->pc = 0x2c3960u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
    // 0x2c3964: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2c3964u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2c3968: 0x244215b0  addiu       $v0, $v0, 0x15B0
    ctx->pc = 0x2c3968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5552));
    // 0x2c396c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c396cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c3970: 0x2610b840  addiu       $s0, $s0, -0x47C0
    ctx->pc = 0x2c3970u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948928));
    // 0x2c3974: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x2c3974u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c3978: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c3978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c397c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c397cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3980: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2c3980u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3984: 0xc085818  jal         func_216060
    ctx->pc = 0x2C3984u;
    SET_GPR_U32(ctx, 31, 0x2C398Cu);
    ctx->pc = 0x216060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216060u, 0x2C3984u, 0x2C398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C398Cu;
label_2c398c:
    // 0x2c398c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C398Cu;
    {
        const bool branch_taken_0x2c398c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c398c) {
            ctx->pc = 0x2C39A4u;
            goto label_2c39a4;
        }
    }
    ctx->pc = 0x2C3994u;
    // 0x2c3994: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x2c3994u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c3998: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C3998u;
    {
        const bool branch_taken_0x2c3998 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3998) {
            ctx->pc = 0x2C39A4u;
            goto label_2c39a4;
        }
    }
    ctx->pc = 0x2C39A0u;
    // 0x2c39a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c39a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c39a4:
    // 0x2c39a4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2C39A4u;
    {
        const bool branch_taken_0x2c39a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C39A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C39A4u;
        // 0x2c39a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c39a4) {
            ctx->pc = 0x2C39D8u;
            goto label_2c39d8;
        }
    }
    ctx->pc = 0x2C39ACu;
label_2c39ac:
    // 0x2c39ac: 0x8f8383b0  lw          $v1, -0x7C50($gp)
    ctx->pc = 0x2c39acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x2c39b0: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C39B0u;
    {
        const bool branch_taken_0x2c39b0 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2C39B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C39B0u;
        // 0x2c39b4: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c39b0) {
            ctx->pc = 0x2C39C4u;
            goto label_2c39c4;
        }
    }
    ctx->pc = 0x2C39B8u;
    // 0x2c39b8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C39B8u;
    {
        const bool branch_taken_0x2c39b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c39b8) {
            ctx->pc = 0x2C39C4u;
            goto label_2c39c4;
        }
    }
    ctx->pc = 0x2C39C0u;
    // 0x2c39c0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2c39c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2c39c4:
    // 0x2c39c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c39c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c39c8: 0xc0874a8  jal         func_21D2A0
    ctx->pc = 0x2C39C8u;
    SET_GPR_U32(ctx, 31, 0x2C39D0u);
    ctx->pc = 0x2C39CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C39C8u;
    // 0x2c39cc: 0x9044002c  lbu         $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2A0u, 0x2C39C8u, 0x2C39D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C39D0u;
label_2c39d0:
    // 0x2c39d0: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2C39D0u;
    {
        const bool branch_taken_0x2c39d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C39D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C39D0u;
        // 0x2c39d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c39d0) {
            ctx->pc = 0x2C39A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c39a4;
        }
    }
    ctx->pc = 0x2C39D8u;
label_2c39d8:
    // 0x2c39d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c39d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c39dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c39dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c39e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C39E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C39E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C39E0u;
        // 0x2c39e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C39E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C39E8u;
    // 0x2c39e8: 0x0  nop
    ctx->pc = 0x2c39e8u;
    // NOP
    // 0x2c39ec: 0x0  nop
    ctx->pc = 0x2c39ecu;
    // NOP
    // 0x2c39f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c39f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c39f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c39f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c39f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c39f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c39fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c39fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3a00: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C3A00u;
    {
        const bool branch_taken_0x2c3a00 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C3A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3A00u;
        // 0x2c3a04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3a00) {
            ctx->pc = 0x2C3A10u;
            goto label_2c3a10;
        }
    }
    ctx->pc = 0x2C3A08u;
    // 0x2c3a08: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c3a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c3a0c: 0x904515d1  lbu         $a1, 0x15D1($v0)
    ctx->pc = 0x2c3a0cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5715D1u));
label_2c3a10:
    // 0x2c3a10: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x2c3a10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x2c3a14: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2C3A14u;
    {
        const bool branch_taken_0x2c3a14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3A14u;
        // 0x2c3a18: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3a14) {
            ctx->pc = 0x2C3A40u;
            goto label_2c3a40;
        }
    }
    ctx->pc = 0x2C3A1Cu;
label_2c3a1c:
    // 0x2c3a1c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2c3a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2c3a20: 0x54a20003  bnel        $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C3A20u;
    {
        const bool branch_taken_0x2c3a20 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c3a20) {
            ctx->pc = 0x2C3A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3A20u;
            // 0x2c3a24: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3A30u;
            goto label_2c3a30;
        }
    }
    ctx->pc = 0x2C3A28u;
    // 0x2c3a28: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C3A28u;
    {
        const bool branch_taken_0x2c3a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3A28u;
        // 0x2c3a2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3a28) {
            ctx->pc = 0x2C3A40u;
            goto label_2c3a40;
        }
    }
    ctx->pc = 0x2C3A30u;
label_2c3a30:
    // 0x2c3a30: 0x67102a  slt         $v0, $v1, $a3
    ctx->pc = 0x2c3a30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x2c3a34: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2C3A34u;
    {
        const bool branch_taken_0x2c3a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C3A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3A34u;
        // 0x2c3a38: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3a34) {
            ctx->pc = 0x2C3A1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c3a1c;
        }
    }
    ctx->pc = 0x2C3A3Cu;
    // 0x2c3a3c: 0x0  nop
    ctx->pc = 0x2c3a3cu;
    // NOP
label_2c3a40:
    // 0x2c3a40: 0xc081858  jal         func_206160
    ctx->pc = 0x2C3A40u;
    SET_GPR_U32(ctx, 31, 0x2C3A48u);
    ctx->pc = 0x2C3A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3A40u;
    // 0x2c3a44: 0x27a5002c  addiu       $a1, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2C3A40u, 0x2C3A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3A48u;
label_2c3a48:
    // 0x2c3a48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c3a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3a4c: 0xc079510  jal         func_1E5440
    ctx->pc = 0x2C3A4Cu;
    SET_GPR_U32(ctx, 31, 0x2C3A54u);
    ctx->pc = 0x2C3A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3A4Cu;
    // 0x2c3a50: 0x27a5002c  addiu       $a1, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5440u, 0x2C3A4Cu, 0x2C3A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3A54u;
label_2c3a54:
    // 0x2c3a54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c3a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c3a58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c3a58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c3a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3A5Cu;
        // 0x2c3a60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3A64u;
    // 0x2c3a64: 0x0  nop
    ctx->pc = 0x2c3a64u;
    // NOP
    // 0x2c3a68: 0x0  nop
    ctx->pc = 0x2c3a68u;
    // NOP
    // 0x2c3a6c: 0x0  nop
    ctx->pc = 0x2c3a6cu;
    // NOP
    ctx->pc = 0x2c3a70u;
}
