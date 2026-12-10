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

// Function: sub_00344D80
// Address: 0x344d80 - 0x345030
void sub_00344D80_0x344d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00344D80_0x344d80");
#endif

    switch (ctx->pc) {
        case 0x344d9cu: goto label_344d9c;
        case 0x344dacu: goto label_344dac;
        case 0x344dd8u: goto label_344dd8;
        case 0x344de8u: goto label_344de8;
        case 0x344e4cu: goto label_344e4c;
        case 0x344e54u: goto label_344e54;
        case 0x344e64u: goto label_344e64;
        case 0x344ea4u: goto label_344ea4;
        case 0x344eacu: goto label_344eac;
        case 0x344eb0u: goto label_344eb0;
        case 0x344f1cu: goto label_344f1c;
        case 0x344f4cu: goto label_344f4c;
        case 0x344f9cu: goto label_344f9c;
        case 0x344fa4u: goto label_344fa4;
        case 0x344fb4u: goto label_344fb4;
        case 0x34500cu: goto label_34500c;
        case 0x345014u: goto label_345014;
        default: break;
    }

    ctx->pc = 0x344d80u;

    // 0x344d80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x344d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x344d84: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x344d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x344d88: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x344d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x344d8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x344d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x344d90: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x344d90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344d94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x344d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x344d98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x344d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_344d9c:
    // 0x344d9c: 0x3c050060  lui         $a1, 0x60
    ctx->pc = 0x344d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
    // 0x344da0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x344da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344da4: 0xc04a908  jal         func_12A420
    ctx->pc = 0x344DA4u;
    SET_GPR_U32(ctx, 31, 0x344DACu);
    ctx->pc = 0x344DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344DA4u;
    // 0x344da8: 0x24a594e0  addiu       $a1, $a1, -0x6B20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12A420u, 0x344DA4u, 0x344DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344DACu;
label_344dac:
    // 0x344dac: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x344DACu;
    {
        const bool branch_taken_0x344dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x344dac) {
            ctx->pc = 0x344EA4u;
            goto label_344ea4;
        }
    }
    ctx->pc = 0x344DB4u;
    // 0x344db4: 0x9783a238  lhu         $v1, -0x5DC8($gp)
    ctx->pc = 0x344db4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294943288)));
    // 0x344db8: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x344db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x344dbc: 0x244293e0  addiu       $v0, $v0, -0x6C20
    ctx->pc = 0x344dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939616));
    // 0x344dc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x344dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x344dc4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x344dc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x344dc8: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x344DC8u;
    {
        const bool branch_taken_0x344dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x344dc8) {
            ctx->pc = 0x344E9Cu;
            goto label_344e9c;
        }
    }
    ctx->pc = 0x344DD0u;
    // 0x344dd0: 0xc044172  jal         func_1105C8
    ctx->pc = 0x344DD0u;
    SET_GPR_U32(ctx, 31, 0x344DD8u);
    ctx->pc = 0x1105C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1105C8u, 0x344DD0u, 0x344DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344DD8u;
label_344dd8:
    // 0x344dd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x344dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344ddc: 0x27a50074  addiu       $a1, $sp, 0x74
    ctx->pc = 0x344ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x344de0: 0xc044396  jal         func_110E58
    ctx->pc = 0x344DE0u;
    SET_GPR_U32(ctx, 31, 0x344DE8u);
    ctx->pc = 0x344DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344DE0u;
    // 0x344de4: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E58u, 0x344DE0u, 0x344DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344DE8u;
label_344de8:
    // 0x344de8: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x344de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x344dec: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x344decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x344df0: 0x8fa40074  lw          $a0, 0x74($sp)
    ctx->pc = 0x344df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x344df4: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x344df4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x344df8: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x344df8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x344dfc: 0x8f82a23c  lw          $v0, -0x5DC4($gp)
    ctx->pc = 0x344dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943292)));
    // 0x344e00: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x344e00u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x344e04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x344e04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x344e08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x344e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x344e0c: 0x2812  mflo        $a1
    ctx->pc = 0x344e0cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x344e10: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x344e10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x344e14: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x344e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x344e18: 0x43082b  sltu        $at, $v0, $v1
    ctx->pc = 0x344e18u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x344e1c: 0x1020001f  beqz        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x344E1Cu;
    {
        const bool branch_taken_0x344e1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x344e1c) {
            ctx->pc = 0x344E9Cu;
            goto label_344e9c;
        }
    }
    ctx->pc = 0x344E24u;
    // 0x344e24: 0x1260001d  beqz        $s3, . + 4 + (0x1D << 2)
    ctx->pc = 0x344E24u;
    {
        const bool branch_taken_0x344e24 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x344e24) {
            ctx->pc = 0x344E9Cu;
            goto label_344e9c;
        }
    }
    ctx->pc = 0x344E2Cu;
    // 0x344e2c: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x344e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x344e30: 0x9785a238  lhu         $a1, -0x5DC8($gp)
    ctx->pc = 0x344e30u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294943288)));
    // 0x344e34: 0x904393f2  lbu         $v1, -0x6C0E($v0)
    ctx->pc = 0x344e34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5F93F2u));
    // 0x344e38: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x344e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x344e3c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x344e3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x344e40: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x344e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x344e44: 0xc0d1660  jal         func_345980
    ctx->pc = 0x344E44u;
    SET_GPR_U32(ctx, 31, 0x344E4Cu);
    ctx->pc = 0x344E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344E44u;
    // 0x344e48: 0x43200a  movz        $a0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345980u, 0x344E44u, 0x344E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344E4Cu;
label_344e4c:
    // 0x344e4c: 0xc044172  jal         func_1105C8
    ctx->pc = 0x344E4Cu;
    SET_GPR_U32(ctx, 31, 0x344E54u);
    ctx->pc = 0x1105C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1105C8u, 0x344E4Cu, 0x344E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344E54u;
label_344e54:
    // 0x344e54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x344e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344e58: 0x27a5006c  addiu       $a1, $sp, 0x6C
    ctx->pc = 0x344e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x344e5c: 0xc044396  jal         func_110E58
    ctx->pc = 0x344E5Cu;
    SET_GPR_U32(ctx, 31, 0x344E64u);
    ctx->pc = 0x344E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344E5Cu;
    // 0x344e60: 0x27a60068  addiu       $a2, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E58u, 0x344E5Cu, 0x344E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344E64u;
label_344e64:
    // 0x344e64: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x344e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x344e68: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x344e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x344e6c: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x344e6cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x344e70: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x344e70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x344e74: 0x0  nop
    ctx->pc = 0x344e74u;
    // NOP
    // 0x344e78: 0x2012  mflo        $a0
    ctx->pc = 0x344e78u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x344e7c: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x344e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x344e80: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x344e80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x344e84: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x344e84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x344e88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x344e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x344e8c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x344e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x344e90: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x344e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x344e94: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x344e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x344e98: 0xaf82a23c  sw          $v0, -0x5DC4($gp)
    ctx->pc = 0x344e98u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943292), GPR_U32(ctx, 2));
label_344e9c:
    // 0x344e9c: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x344E9Cu;
    {
        const bool branch_taken_0x344e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344E9Cu;
        // 0x344ea0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344e9c) {
            ctx->pc = 0x345014u;
            goto label_345014;
        }
    }
    ctx->pc = 0x344EA4u;
label_344ea4:
    // 0x344ea4: 0xc0d140c  jal         func_345030
    ctx->pc = 0x344EA4u;
    SET_GPR_U32(ctx, 31, 0x344EACu);
    ctx->pc = 0x345030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345030u, 0x344EA4u, 0x344EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344EACu;
label_344eac:
    // 0x344eac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x344eacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_344eb0:
    // 0x344eb0: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x344eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x344eb4: 0x244294e0  addiu       $v0, $v0, -0x6B20
    ctx->pc = 0x344eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939872));
    // 0x344eb8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x344eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x344ebc: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x344ebcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x344ec0: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x344ec0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x344ec4: 0x1420004b  bnez        $at, . + 4 + (0x4B << 2)
    ctx->pc = 0x344EC4u;
    {
        const bool branch_taken_0x344ec4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x344ec4) {
            ctx->pc = 0x344FF4u;
            goto label_344ff4;
        }
    }
    ctx->pc = 0x344ECCu;
    // 0x344ecc: 0x8f83a244  lw          $v1, -0x5DBC($gp)
    ctx->pc = 0x344eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943300)));
    // 0x344ed0: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x344ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x344ed4: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x344ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x344ed8: 0x904294e0  lbu         $v0, -0x6B20($v0)
    ctx->pc = 0x344ed8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F94E0u));
    // 0x344edc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x344edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x344ee0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x344ee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x344ee4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x344ee4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x344ee8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x344ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x344eec: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x344EECu;
    {
        const bool branch_taken_0x344eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x344EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344EECu;
        // 0x344ef0: 0x94710000  lhu         $s1, 0x0($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344eec) {
            ctx->pc = 0x344F5Cu;
            goto label_344f5c;
        }
    }
    ctx->pc = 0x344EF4u;
    // 0x344ef4: 0x2a220060  slti        $v0, $s1, 0x60
    ctx->pc = 0x344ef4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x344ef8: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x344EF8u;
    {
        const bool branch_taken_0x344ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x344ef8) {
            ctx->pc = 0x344F4Cu;
            goto label_344f4c;
        }
    }
    ctx->pc = 0x344F00u;
    // 0x344f00: 0x2a21006a  slti        $at, $s1, 0x6A
    ctx->pc = 0x344f00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)106) ? 1 : 0);
    // 0x344f04: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x344F04u;
    {
        const bool branch_taken_0x344f04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x344f04) {
            ctx->pc = 0x344F4Cu;
            goto label_344f4c;
        }
    }
    ctx->pc = 0x344F0Cu;
    // 0x344f0c: 0x3c06003a  lui         $a2, 0x3A
    ctx->pc = 0x344f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)58 << 16));
    // 0x344f10: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x344f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x344f14: 0x24c6bb10  addiu       $a2, $a2, -0x44F0
    ctx->pc = 0x344f14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949648));
    // 0x344f18: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x344f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_344f1c:
    // 0x344f1c: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x344f1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x344f20: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x344f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x344f24: 0x84c20002  lh          $v0, 0x2($a2)
    ctx->pc = 0x344f24u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x344f28: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x344f28u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x344f2c: 0xa4a20002  sh          $v0, 0x2($a1)
    ctx->pc = 0x344f2cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x344f30: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x344f30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x344f34: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x344F34u;
    {
        const bool branch_taken_0x344f34 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x344F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344F34u;
        // 0x344f38: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344f34) {
            ctx->pc = 0x344F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_344f1c;
        }
    }
    ctx->pc = 0x344F3Cu;
    // 0x344f3c: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x344f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x344f40: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x344f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x344f44: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x344F44u;
    {
        const bool branch_taken_0x344f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344F44u;
        // 0x344f48: 0x9451ff90  lhu         $s1, -0x70($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294967184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344f44) {
            ctx->pc = 0x344F5Cu;
            goto label_344f5c;
        }
    }
    ctx->pc = 0x344F4Cu;
label_344f4c:
    // 0x344f4c: 0x2402006e  addiu       $v0, $zero, 0x6E
    ctx->pc = 0x344f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x344f50: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x344F50u;
    {
        const bool branch_taken_0x344f50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x344f50) {
            ctx->pc = 0x344F5Cu;
            goto label_344f5c;
        }
    }
    ctx->pc = 0x344F58u;
    // 0x344f58: 0x6411002e  daddiu      $s1, $zero, 0x2E
    ctx->pc = 0x344f58u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)46);
label_344f5c:
    // 0x344f5c: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x344f5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x344f60: 0x10a00024  beqz        $a1, . + 4 + (0x24 << 2)
    ctx->pc = 0x344F60u;
    {
        const bool branch_taken_0x344f60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x344f60) {
            ctx->pc = 0x344FF4u;
            goto label_344ff4;
        }
    }
    ctx->pc = 0x344F68u;
    // 0x344f68: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x344f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x344f6c: 0x244293e0  addiu       $v0, $v0, -0x6C20
    ctx->pc = 0x344f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939616));
    // 0x344f70: 0x458021  addu        $s0, $v0, $a1
    ctx->pc = 0x344f70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x344f74: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x344f74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x344f78: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x344F78u;
    {
        const bool branch_taken_0x344f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x344f78) {
            ctx->pc = 0x344FECu;
            goto label_344fec;
        }
    }
    ctx->pc = 0x344F80u;
    // 0x344f80: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x344f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x344f84: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x344f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x344f88: 0x904393f2  lbu         $v1, -0x6C0E($v0)
    ctx->pc = 0x344f88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5F93F2u));
    // 0x344f8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x344f8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344f90: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x344f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x344f94: 0xc0d1660  jal         func_345980
    ctx->pc = 0x344F94u;
    SET_GPR_U32(ctx, 31, 0x344F9Cu);
    ctx->pc = 0x344F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344F94u;
    // 0x344f98: 0x43200a  movz        $a0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345980u, 0x344F94u, 0x344F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344F9Cu;
label_344f9c:
    // 0x344f9c: 0xc044172  jal         func_1105C8
    ctx->pc = 0x344F9Cu;
    SET_GPR_U32(ctx, 31, 0x344FA4u);
    ctx->pc = 0x344FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344F9Cu;
    // 0x344fa0: 0xa791a238  sh          $s1, -0x5DC8($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294943288), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1105C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1105C8u, 0x344F9Cu, 0x344FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344FA4u;
label_344fa4:
    // 0x344fa4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x344fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344fa8: 0x27a5007c  addiu       $a1, $sp, 0x7C
    ctx->pc = 0x344fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x344fac: 0xc044396  jal         func_110E58
    ctx->pc = 0x344FACu;
    SET_GPR_U32(ctx, 31, 0x344FB4u);
    ctx->pc = 0x344FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344FACu;
    // 0x344fb0: 0x27a60078  addiu       $a2, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E58u, 0x344FACu, 0x344FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344FB4u;
label_344fb4:
    // 0x344fb4: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x344fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x344fb8: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x344fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x344fbc: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x344fbcu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x344fc0: 0x8fa3007c  lw          $v1, 0x7C($sp)
    ctx->pc = 0x344fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x344fc4: 0x0  nop
    ctx->pc = 0x344fc4u;
    // NOP
    // 0x344fc8: 0x2012  mflo        $a0
    ctx->pc = 0x344fc8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x344fcc: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x344fccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x344fd0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x344fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x344fd4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x344fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x344fd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x344fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x344fdc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x344fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x344fe0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x344fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x344fe4: 0x244201f4  addiu       $v0, $v0, 0x1F4
    ctx->pc = 0x344fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 500));
    // 0x344fe8: 0xaf82a23c  sw          $v0, -0x5DC4($gp)
    ctx->pc = 0x344fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943292), GPR_U32(ctx, 2));
label_344fec:
    // 0x344fec: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x344fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x344ff0: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x344ff0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_344ff4:
    // 0x344ff4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x344ff4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x344ff8: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x344ff8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x344ffc: 0x1440ffac  bnez        $v0, . + 4 + (-0x54 << 2)
    ctx->pc = 0x344FFCu;
    {
        const bool branch_taken_0x344ffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x344ffc) {
            ctx->pc = 0x344EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_344eb0;
        }
    }
    ctx->pc = 0x345004u;
    // 0x345004: 0xc0d146c  jal         func_3451B0
    ctx->pc = 0x345004u;
    SET_GPR_U32(ctx, 31, 0x34500Cu);
    ctx->pc = 0x345008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345004u;
    // 0x345008: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3451B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3451B0u, 0x345004u, 0x34500Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34500Cu;
label_34500c:
    // 0x34500c: 0x1000ff63  b           . + 4 + (-0x9D << 2)
    ctx->pc = 0x34500Cu;
    {
        const bool branch_taken_0x34500c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34500c) {
            ctx->pc = 0x344D9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_344d9c;
        }
    }
    ctx->pc = 0x345014u;
label_345014:
    // 0x345014: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x345014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x345018: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x345018u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34501c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34501cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x345020: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x345020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x345024: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x345024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x345028: 0x3e00008  jr          $ra
    ctx->pc = 0x345028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34502Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345028u;
        // 0x34502c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x345030u;
}
