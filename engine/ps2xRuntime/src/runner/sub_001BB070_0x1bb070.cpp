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

// Function: sub_001BB070
// Address: 0x1bb070 - 0x1bb1b0
void sub_001BB070_0x1bb070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB070_0x1bb070");
#endif

    switch (ctx->pc) {
        case 0x1bb0f0u: goto label_1bb0f0;
        case 0x1bb108u: goto label_1bb108;
        case 0x1bb114u: goto label_1bb114;
        case 0x1bb120u: goto label_1bb120;
        case 0x1bb12cu: goto label_1bb12c;
        case 0x1bb134u: goto label_1bb134;
        case 0x1bb150u: goto label_1bb150;
        case 0x1bb160u: goto label_1bb160;
        case 0x1bb174u: goto label_1bb174;
        case 0x1bb188u: goto label_1bb188;
        default: break;
    }

    ctx->pc = 0x1bb070u;

    // 0x1bb070: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1bb070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1bb074: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1bb074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1bb078: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1bb078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1bb07c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1bb07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1bb080: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1bb080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1bb084: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bb084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bb088: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1bb088u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb08c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bb08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bb090: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1bb090u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb094: 0xc442aea4  lwc1        $f2, -0x515C($v0)
    ctx->pc = 0x1bb094u;
    { uint32_t bits = FAST_READ32(0x37AEA4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1bb098: 0x27a50058  addiu       $a1, $sp, 0x58
    ctx->pc = 0x1bb098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1bb09c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1bb09cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb0a0: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1bb0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1bb0a4: 0x8c44aea0  lw          $a0, -0x5160($v0)
    ctx->pc = 0x1bb0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x37AEA0u));
    // 0x1bb0a8: 0xe7a20054  swc1        $f2, 0x54($sp)
    ctx->pc = 0x1bb0a8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1bb0ac: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1bb0acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1bb0b0: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x1bb0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x1bb0b4: 0xc440aeac  lwc1        $f0, -0x5154($v0)
    ctx->pc = 0x1bb0b4u;
    { uint32_t bits = FAST_READ32(0x37AEACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bb0b8: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1bb0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1bb0bc: 0x84437294  lh          $v1, 0x7294($v0)
    ctx->pc = 0x1bb0bcu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x3D7294u));
    // 0x1bb0c0: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1bb0c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1bb0c4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1bb0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1bb0c8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1bb0c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bb0cc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1bb0ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bb0d0: 0x31023  negu        $v0, $v1
    ctx->pc = 0x1bb0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1bb0d4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1bb0d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1bb0d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1bb0d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1bb0dc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1bb0dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1bb0e0: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1bb0e0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1bb0e4: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x1bb0e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1bb0e8: 0xc0791b4  jal         func_1E46D0
    ctx->pc = 0x1BB0E8u;
    SET_GPR_U32(ctx, 31, 0x1BB0F0u);
    ctx->pc = 0x1BB0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB0E8u;
    // 0x1bb0ec: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E46D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46D0u, 0x1BB0E8u, 0x1BB0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB0F0u;
label_1bb0f0:
    // 0x1bb0f0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1bb0f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb0f4: 0x1260001a  beqz        $s3, . + 4 + (0x1A << 2)
    ctx->pc = 0x1BB0F4u;
    {
        const bool branch_taken_0x1bb0f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb0f4) {
            ctx->pc = 0x1BB160u;
            goto label_1bb160;
        }
    }
    ctx->pc = 0x1BB0FCu;
    // 0x1bb0fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1bb0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb100: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x1BB100u;
    SET_GPR_U32(ctx, 31, 0x1BB108u);
    ctx->pc = 0x1BB104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB100u;
    // 0x1bb104: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x1BB100u, 0x1BB108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB108u;
label_1bb108:
    // 0x1bb108: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1bb108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb10c: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x1BB10Cu;
    SET_GPR_U32(ctx, 31, 0x1BB114u);
    ctx->pc = 0x1BB110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB10Cu;
    // 0x1bb110: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x1BB10Cu, 0x1BB114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB114u;
label_1bb114:
    // 0x1bb114: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1bb114u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bb118: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x1BB118u;
    SET_GPR_U32(ctx, 31, 0x1BB120u);
    ctx->pc = 0x1BB11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB118u;
    // 0x1bb11c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x1BB118u, 0x1BB120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB120u;
label_1bb120:
    // 0x1bb120: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1bb120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb124: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x1BB124u;
    SET_GPR_U32(ctx, 31, 0x1BB12Cu);
    ctx->pc = 0x1BB128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB124u;
    // 0x1bb128: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x1BB124u, 0x1BB12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB12Cu;
label_1bb12c:
    // 0x1bb12c: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1BB12Cu;
    SET_GPR_U32(ctx, 31, 0x1BB134u);
    ctx->pc = 0x1BB130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB12Cu;
    // 0x1bb130: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1BB12Cu, 0x1BB134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB134u;
label_1bb134:
    // 0x1bb134: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1bb134u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bb138: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1bb138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1bb13c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bb13cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb140: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1bb140u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb144: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1bb144u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1bb148: 0xc06c310  jal         func_1B0C40
    ctx->pc = 0x1BB148u;
    SET_GPR_U32(ctx, 31, 0x1BB150u);
    ctx->pc = 0x1BB14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB148u;
    // 0x1bb14c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0C40u, 0x1BB148u, 0x1BB150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB150u;
label_1bb150:
    // 0x1bb150: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bb150u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb154: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1bb154u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bb158: 0xc06c200  jal         func_1B0800
    ctx->pc = 0x1BB158u;
    SET_GPR_U32(ctx, 31, 0x1BB160u);
    ctx->pc = 0x1BB15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB158u;
    // 0x1bb15c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0800u, 0x1BB158u, 0x1BB160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB160u;
label_1bb160:
    // 0x1bb160: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1bb160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bb164: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BB164u;
    {
        const bool branch_taken_0x1bb164 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb164) {
            ctx->pc = 0x1BB174u;
            goto label_1bb174;
        }
    }
    ctx->pc = 0x1BB16Cu;
    // 0x1bb16c: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x1BB16Cu;
    SET_GPR_U32(ctx, 31, 0x1BB174u);
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x1BB16Cu, 0x1BB174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB174u;
label_1bb174:
    // 0x1bb174: 0xae530000  sw          $s3, 0x0($s2)
    ctx->pc = 0x1bb174u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
    // 0x1bb178: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x1bb178u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x1bb17c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1bb17cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1bb180: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x1BB180u;
    SET_GPR_U32(ctx, 31, 0x1BB188u);
    ctx->pc = 0x1BB184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB180u;
    // 0x1bb184: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x1BB180u, 0x1BB188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB188u;
label_1bb188:
    // 0x1bb188: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1bb188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bb18c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bb18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb190: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1bb190u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bb194: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1bb194u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bb198: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bb198u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb19c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bb19cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB1A0u;
        // 0x1bb1a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB1A8u;
    // 0x1bb1a8: 0x0  nop
    ctx->pc = 0x1bb1a8u;
    // NOP
    // 0x1bb1ac: 0x0  nop
    ctx->pc = 0x1bb1acu;
    // NOP
    ctx->pc = 0x1bb1b0u;
}
