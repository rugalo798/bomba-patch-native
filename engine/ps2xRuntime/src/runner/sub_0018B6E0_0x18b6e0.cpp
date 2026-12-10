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

// Function: sub_0018B6E0
// Address: 0x18b6e0 - 0x18b830
void sub_0018B6E0_0x18b6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B6E0_0x18b6e0");
#endif

    switch (ctx->pc) {
        case 0x18b714u: goto label_18b714;
        case 0x18b71cu: goto label_18b71c;
        case 0x18b724u: goto label_18b724;
        case 0x18b72cu: goto label_18b72c;
        case 0x18b734u: goto label_18b734;
        case 0x18b73cu: goto label_18b73c;
        case 0x18b768u: goto label_18b768;
        case 0x18b778u: goto label_18b778;
        case 0x18b794u: goto label_18b794;
        case 0x18b79cu: goto label_18b79c;
        case 0x18b804u: goto label_18b804;
        default: break;
    }

    ctx->pc = 0x18b6e0u;

    // 0x18b6e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x18b6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x18b6e4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18b6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18b6e8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x18b6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x18b6ec: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x18b6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x18b6f0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18b6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18b6f4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18b6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18b6f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18b6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18b6fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18b6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18b700: 0x8c63fca8  lw          $v1, -0x358($v1)
    ctx->pc = 0x18b700u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA8u));
    // 0x18b704: 0x10600042  beqz        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x18B704u;
    {
        const bool branch_taken_0x18b704 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b704) {
            ctx->pc = 0x18B810u;
            goto label_18b810;
        }
    }
    ctx->pc = 0x18B70Cu;
    // 0x18b70c: 0xc071448  jal         func_1C5120
    ctx->pc = 0x18B70Cu;
    SET_GPR_U32(ctx, 31, 0x18B714u);
    ctx->pc = 0x18B710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B70Cu;
    // 0x18b710: 0x240416c8  addiu       $a0, $zero, 0x16C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x18B70Cu, 0x18B714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B714u;
label_18b714:
    // 0x18b714: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x18B714u;
    SET_GPR_U32(ctx, 31, 0x18B71Cu);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x18B714u, 0x18B71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B71Cu;
label_18b71c:
    // 0x18b71c: 0xc071424  jal         func_1C5090
    ctx->pc = 0x18B71Cu;
    SET_GPR_U32(ctx, 31, 0x18B724u);
    ctx->pc = 0x1C5090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5090u, 0x18B71Cu, 0x18B724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B724u;
label_18b724:
    // 0x18b724: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x18B724u;
    SET_GPR_U32(ctx, 31, 0x18B72Cu);
    ctx->pc = 0x18B728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B724u;
    // 0x18b728: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x18B724u, 0x18B72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B72Cu;
label_18b72c:
    // 0x18b72c: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x18B72Cu;
    SET_GPR_U32(ctx, 31, 0x18B734u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x18B72Cu, 0x18B734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B734u;
label_18b734:
    // 0x18b734: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x18B734u;
    SET_GPR_U32(ctx, 31, 0x18B73Cu);
    ctx->pc = 0x18B738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B734u;
    // 0x18b738: 0x24042b01  addiu       $a0, $zero, 0x2B01 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x18B734u, 0x18B73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B73Cu;
label_18b73c:
    // 0x18b73c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18b73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b740: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x18b740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x18b744: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x18b744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x18b748: 0x24639d80  addiu       $v1, $v1, -0x6280
    ctx->pc = 0x18b748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942080));
    // 0x18b74c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18b74cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18b750: 0xafa30074  sw          $v1, 0x74($sp)
    ctx->pc = 0x18b750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
    // 0x18b754: 0x8c54fca8  lw          $s4, -0x358($v0)
    ctx->pc = 0x18b754u;
    SET_GPR_S32(ctx, 20, (int32_t)FAST_READ32(0x4FFCA8u));
    // 0x18b758: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x18b758u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b75c: 0x27b2006c  addiu       $s2, $sp, 0x6C
    ctx->pc = 0x18b75cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x18b760: 0x27b10070  addiu       $s1, $sp, 0x70
    ctx->pc = 0x18b760u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x18b764: 0x27b0007c  addiu       $s0, $sp, 0x7C
    ctx->pc = 0x18b764u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_18b768:
    // 0x18b768: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x18b768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x18b76c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x18B76Cu;
    {
        const bool branch_taken_0x18b76c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b76c) {
            ctx->pc = 0x18B79Cu;
            goto label_18b79c;
        }
    }
    ctx->pc = 0x18B774u;
    // 0x18b774: 0x0  nop
    ctx->pc = 0x18b774u;
    // NOP
label_18b778:
    // 0x18b778: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x18b778u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x18b77c: 0x2a620014  slti        $v0, $s3, 0x14
    ctx->pc = 0x18b77cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18b780: 0x26940028  addiu       $s4, $s4, 0x28
    ctx->pc = 0x18b780u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 40));
    // 0x18b784: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x18B784u;
    {
        const bool branch_taken_0x18b784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b784) {
            ctx->pc = 0x18B768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b768;
        }
    }
    ctx->pc = 0x18B78Cu;
    // 0x18b78c: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x18B78Cu;
    SET_GPR_U32(ctx, 31, 0x18B794u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x18B78Cu, 0x18B794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B794u;
label_18b794:
    // 0x18b794: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x18B794u;
    {
        const bool branch_taken_0x18b794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b794) {
            ctx->pc = 0x18B810u;
            goto label_18b810;
        }
    }
    ctx->pc = 0x18B79Cu;
label_18b79c:
    // 0x18b79c: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x18b79cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18b7a0: 0x3c094234  lui         $t1, 0x4234
    ctx->pc = 0x18b7a0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16948 << 16));
    // 0x18b7a4: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x18b7a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18b7a8: 0x3c0841f0  lui         $t0, 0x41F0
    ctx->pc = 0x18b7a8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16880 << 16));
    // 0x18b7ac: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x18b7acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b7b0: 0x26870024  addiu       $a3, $s4, 0x24
    ctx->pc = 0x18b7b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 36));
    // 0x18b7b4: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x18b7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x18b7b8: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x18b7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x18b7bc: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x18b7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x18b7c0: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x18b7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x18b7c4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x18b7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x18b7c8: 0xe7a20060  swc1        $f2, 0x60($sp)
    ctx->pc = 0x18b7c8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x18b7cc: 0xae490000  sw          $t1, 0x0($s2)
    ctx->pc = 0x18b7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 9));
    // 0x18b7d0: 0xe7a10064  swc1        $f1, 0x64($sp)
    ctx->pc = 0x18b7d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x18b7d4: 0xae280000  sw          $t0, 0x0($s1)
    ctx->pc = 0x18b7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 8));
    // 0x18b7d8: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x18b7d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x18b7dc: 0xae070000  sw          $a3, 0x0($s0)
    ctx->pc = 0x18b7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 7));
    // 0x18b7e0: 0xc680001c  lwc1        $f0, 0x1C($s4)
    ctx->pc = 0x18b7e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b7e4: 0xe4c09d80  swc1        $f0, -0x6280($a2)
    ctx->pc = 0x18b7e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x379D80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x379D80u, _value); } while (0); }
    // 0x18b7e8: 0xc6800020  lwc1        $f0, 0x20($s4)
    ctx->pc = 0x18b7e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b7ec: 0xe4a09d88  swc1        $f0, -0x6278($a1)
    ctx->pc = 0x18b7ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x379D88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x379D88u, _value); } while (0); }
    // 0x18b7f0: 0xc6800020  lwc1        $f0, 0x20($s4)
    ctx->pc = 0x18b7f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b7f4: 0xe4609d90  swc1        $f0, -0x6270($v1)
    ctx->pc = 0x18b7f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x379D90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x379D90u, _value); } while (0); }
    // 0x18b7f8: 0xc680001c  lwc1        $f0, 0x1C($s4)
    ctx->pc = 0x18b7f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b7fc: 0xc072914  jal         func_1CA450
    ctx->pc = 0x18B7FCu;
    SET_GPR_U32(ctx, 31, 0x18B804u);
    ctx->pc = 0x18B800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B7FCu;
    // 0x18b800: 0xe4409d98  swc1        $f0, -0x6268($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294942104), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA450u, 0x18B7FCu, 0x18B804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B804u;
label_18b804:
    // 0x18b804: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x18B804u;
    {
        const bool branch_taken_0x18b804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b804) {
            ctx->pc = 0x18B778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b778;
        }
    }
    ctx->pc = 0x18B80Cu;
    // 0x18b80c: 0x0  nop
    ctx->pc = 0x18b80cu;
    // NOP
label_18b810:
    // 0x18b810: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x18b810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18b814: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x18b814u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18b818: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18b818u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18b81c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18b81cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18b820: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18b820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18b824: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18b824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18b828: 0x3e00008  jr          $ra
    ctx->pc = 0x18B828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B828u;
        // 0x18b82c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B830u;
}
