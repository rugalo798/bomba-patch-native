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

// Function: sub_0012D050
// Address: 0x12d050 - 0x12d200
void sub_0012D050_0x12d050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D050_0x12d050");
#endif

    switch (ctx->pc) {
        case 0x12d098u: goto label_12d098;
        case 0x12d0b0u: goto label_12d0b0;
        case 0x12d0b8u: goto label_12d0b8;
        case 0x12d0c0u: goto label_12d0c0;
        case 0x12d0c8u: goto label_12d0c8;
        case 0x12d0f0u: goto label_12d0f0;
        case 0x12d0f8u: goto label_12d0f8;
        case 0x12d110u: goto label_12d110;
        case 0x12d124u: goto label_12d124;
        case 0x12d138u: goto label_12d138;
        case 0x12d148u: goto label_12d148;
        case 0x12d150u: goto label_12d150;
        case 0x12d158u: goto label_12d158;
        case 0x12d178u: goto label_12d178;
        case 0x12d18cu: goto label_12d18c;
        case 0x12d1a0u: goto label_12d1a0;
        case 0x12d1b8u: goto label_12d1b8;
        case 0x12d1c8u: goto label_12d1c8;
        case 0x12d1d0u: goto label_12d1d0;
        default: break;
    }

    ctx->pc = 0x12d050u;

    // 0x12d050: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x12d050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x12d054: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x12d054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x12d058: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x12d058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x12d05c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x12d05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x12d060: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x12d060u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d064: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12d064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x12d068: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12d068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12d06c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x12d06cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d070: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x12d070u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x12d074: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x12d074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d078: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12d078u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x12d07c: 0x8082001f  lb          $v0, 0x1F($a0)
    ctx->pc = 0x12d07cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 31)));
    // 0x12d080: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x12D080u;
    {
        const bool branch_taken_0x12d080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D080u;
        // 0x12d084: 0x46006546  mov.s       $f21, $f12 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d080) {
            ctx->pc = 0x12D098u;
            goto label_12d098;
        }
    }
    ctx->pc = 0x12D088u;
    // 0x12d088: 0x8222001d  lb          $v0, 0x1D($s1)
    ctx->pc = 0x12d088u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 29)));
    // 0x12d08c: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x12d08cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x12d090: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12D090u;
    {
        const bool branch_taken_0x12d090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D090u;
        // 0x12d094: 0xa222001d  sb          $v0, 0x1D($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 29), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d090) {
            ctx->pc = 0x12D0A8u;
            goto label_12d0a8;
        }
    }
    ctx->pc = 0x12D098u;
label_12d098:
    // 0x12d098: 0x8223001d  lb          $v1, 0x1D($s1)
    ctx->pc = 0x12d098u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 29)));
    // 0x12d09c: 0x2402ffbf  addiu       $v0, $zero, -0x41
    ctx->pc = 0x12d09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x12d0a0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x12d0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x12d0a4: 0xa222001d  sb          $v0, 0x1D($s1)
    ctx->pc = 0x12d0a4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 29), (uint8_t)GPR_U32(ctx, 2));
label_12d0a8:
    // 0x12d0a8: 0xc04b480  jal         func_12D200
    ctx->pc = 0x12D0A8u;
    SET_GPR_U32(ctx, 31, 0x12D0B0u);
    ctx->pc = 0x12D0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D0A8u;
    // 0x12d0ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D200u, 0x12D0A8u, 0x12D0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D0B0u;
label_12d0b0:
    // 0x12d0b0: 0xc04b480  jal         func_12D200
    ctx->pc = 0x12D0B0u;
    SET_GPR_U32(ctx, 31, 0x12D0B8u);
    ctx->pc = 0x12D0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D0B0u;
    // 0x12d0b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D200u, 0x12D0B0u, 0x12D0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D0B8u;
label_12d0b8:
    // 0x12d0b8: 0xc04b4f4  jal         func_12D3D0
    ctx->pc = 0x12D0B8u;
    SET_GPR_U32(ctx, 31, 0x12D0C0u);
    ctx->pc = 0x12D0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D0B8u;
    // 0x12d0bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D3D0u, 0x12D0B8u, 0x12D0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D0C0u;
label_12d0c0:
    // 0x12d0c0: 0xc04b4f4  jal         func_12D3D0
    ctx->pc = 0x12D0C0u;
    SET_GPR_U32(ctx, 31, 0x12D0C8u);
    ctx->pc = 0x12D0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D0C0u;
    // 0x12d0c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D3D0u, 0x12D0C0u, 0x12D0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D0C8u;
label_12d0c8:
    // 0x12d0c8: 0x8223001d  lb          $v1, 0x1D($s1)
    ctx->pc = 0x12d0c8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 29)));
    // 0x12d0cc: 0x2402ffc0  addiu       $v0, $zero, -0x40
    ctx->pc = 0x12d0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x12d0d0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x12d0d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x12d0d4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x12d0d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x12d0d8: 0xa222001d  sb          $v0, 0x1D($s1)
    ctx->pc = 0x12d0d8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 29), (uint8_t)GPR_U32(ctx, 2));
    // 0x12d0dc: 0x8e320000  lw          $s2, 0x0($s1)
    ctx->pc = 0x12d0dcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12d0e0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x12d0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12d0e4: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x12d0e4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12d0e8: 0xc04b25c  jal         func_12C970
    ctx->pc = 0x12D0E8u;
    SET_GPR_U32(ctx, 31, 0x12D0F0u);
    ctx->pc = 0x12D0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D0E8u;
    // 0x12d0ec: 0x8e700000  lw          $s0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C970u, 0x12D0E8u, 0x12D0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D0F0u;
label_12d0f0:
    // 0x12d0f0: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x12D0F0u;
    {
        const bool branch_taken_0x12d0f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d0f0) {
            ctx->pc = 0x12D0F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D0F0u;
            // 0x12d0f4: 0x8e640004  lw          $a0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D150u;
            goto label_12d150;
        }
    }
    ctx->pc = 0x12D0F8u;
label_12d0f8:
    // 0x12d0f8: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x12D0F8u;
    {
        const bool branch_taken_0x12d0f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d0f8) {
            ctx->pc = 0x12D148u;
            goto label_12d148;
        }
    }
    ctx->pc = 0x12D100u;
    // 0x12d100: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12d100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12d104: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12d104u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12d108: 0x0  nop
    ctx->pc = 0x12d108u;
    // NOP
    // 0x12d10c: 0x46150501  sub.s       $f20, $f0, $f21
    ctx->pc = 0x12d10cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
label_12d110:
    // 0x12d110: 0x26440050  addiu       $a0, $s2, 0x50
    ctx->pc = 0x12d110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    // 0x12d114: 0x26250050  addiu       $a1, $s1, 0x50
    ctx->pc = 0x12d114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x12d118: 0x26060050  addiu       $a2, $s0, 0x50
    ctx->pc = 0x12d118u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x12d11c: 0xc049b0c  jal         func_126C30
    ctx->pc = 0x12D11Cu;
    SET_GPR_U32(ctx, 31, 0x12D124u);
    ctx->pc = 0x12D120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D11Cu;
    // 0x12d120: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x126C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126C30u, 0x12D11Cu, 0x12D124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D124u;
label_12d124:
    // 0x12d124: 0x26440040  addiu       $a0, $s2, 0x40
    ctx->pc = 0x12d124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x12d128: 0x26250040  addiu       $a1, $s1, 0x40
    ctx->pc = 0x12d128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x12d12c: 0x26060040  addiu       $a2, $s0, 0x40
    ctx->pc = 0x12d12cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x12d130: 0xc040f60  jal         func_103D80
    ctx->pc = 0x12D130u;
    SET_GPR_U32(ctx, 31, 0x12D138u);
    ctx->pc = 0x12D134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D130u;
    // 0x12d134: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x12D130u, 0x12D138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D138u;
label_12d138:
    // 0x12d138: 0x8e520104  lw          $s2, 0x104($s2)
    ctx->pc = 0x12d138u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
    // 0x12d13c: 0x8e100104  lw          $s0, 0x104($s0)
    ctx->pc = 0x12d13cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 260)));
    // 0x12d140: 0x1640fff3  bnez        $s2, . + 4 + (-0xD << 2)
    ctx->pc = 0x12D140u;
    {
        const bool branch_taken_0x12d140 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x12D144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D140u;
        // 0x12d144: 0x8e310104  lw          $s1, 0x104($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d140) {
            ctx->pc = 0x12D110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d110;
        }
    }
    ctx->pc = 0x12D148u;
label_12d148:
    // 0x12d148: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x12D148u;
    {
        const bool branch_taken_0x12d148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d148) {
            ctx->pc = 0x12D1D0u;
            goto label_12d1d0;
        }
    }
    ctx->pc = 0x12D150u;
label_12d150:
    // 0x12d150: 0xc04b25c  jal         func_12C970
    ctx->pc = 0x12D150u;
    SET_GPR_U32(ctx, 31, 0x12D158u);
    ctx->pc = 0x12C970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C970u, 0x12D150u, 0x12D158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D158u;
label_12d158:
    // 0x12d158: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x12D158u;
    {
        const bool branch_taken_0x12d158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d158) {
            ctx->pc = 0x12D0F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d0f8;
        }
    }
    ctx->pc = 0x12D160u;
    // 0x12d160: 0x1240fff9  beqz        $s2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x12D160u;
    {
        const bool branch_taken_0x12d160 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d160) {
            ctx->pc = 0x12D148u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d148;
        }
    }
    ctx->pc = 0x12D168u;
    // 0x12d168: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12d168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12d16c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12d16cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12d170: 0x0  nop
    ctx->pc = 0x12d170u;
    // NOP
    // 0x12d174: 0x46150501  sub.s       $f20, $f0, $f21
    ctx->pc = 0x12d174u;
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
label_12d178:
    // 0x12d178: 0x26440050  addiu       $a0, $s2, 0x50
    ctx->pc = 0x12d178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    // 0x12d17c: 0x26250050  addiu       $a1, $s1, 0x50
    ctx->pc = 0x12d17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x12d180: 0x26060050  addiu       $a2, $s0, 0x50
    ctx->pc = 0x12d180u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x12d184: 0xc049b0c  jal         func_126C30
    ctx->pc = 0x12D184u;
    SET_GPR_U32(ctx, 31, 0x12D18Cu);
    ctx->pc = 0x12D188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D184u;
    // 0x12d188: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x126C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126C30u, 0x12D184u, 0x12D18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D18Cu;
label_12d18c:
    // 0x12d18c: 0x8e430108  lw          $v1, 0x108($s2)
    ctx->pc = 0x12d18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 264)));
    // 0x12d190: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x12D190u;
    {
        const bool branch_taken_0x12d190 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d190) {
            ctx->pc = 0x12D194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D190u;
            // 0x12d194: 0x26440040  addiu       $a0, $s2, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D1B8u;
            goto label_12d1b8;
        }
    }
    ctx->pc = 0x12D198u;
    // 0x12d198: 0x7a230040  lq          $v1, 0x40($s1)
    ctx->pc = 0x12d198u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x12d19c: 0x7e430040  sq          $v1, 0x40($s2)
    ctx->pc = 0x12d19cu;
    WRITE128(ADD32(GPR_U32(ctx, 18), 64), GPR_VEC(ctx, 3));
label_12d1a0:
    // 0x12d1a0: 0x8e520104  lw          $s2, 0x104($s2)
    ctx->pc = 0x12d1a0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
    // 0x12d1a4: 0x8e100104  lw          $s0, 0x104($s0)
    ctx->pc = 0x12d1a4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 260)));
    // 0x12d1a8: 0x1640fff3  bnez        $s2, . + 4 + (-0xD << 2)
    ctx->pc = 0x12D1A8u;
    {
        const bool branch_taken_0x12d1a8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x12D1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D1A8u;
        // 0x12d1ac: 0x8e310104  lw          $s1, 0x104($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d1a8) {
            ctx->pc = 0x12D178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d178;
        }
    }
    ctx->pc = 0x12D1B0u;
    // 0x12d1b0: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x12D1B0u;
    {
        const bool branch_taken_0x12d1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d1b0) {
            ctx->pc = 0x12D148u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d148;
        }
    }
    ctx->pc = 0x12D1B8u;
label_12d1b8:
    // 0x12d1b8: 0x26250040  addiu       $a1, $s1, 0x40
    ctx->pc = 0x12d1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x12d1bc: 0x26060040  addiu       $a2, $s0, 0x40
    ctx->pc = 0x12d1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x12d1c0: 0xc040f60  jal         func_103D80
    ctx->pc = 0x12D1C0u;
    SET_GPR_U32(ctx, 31, 0x12D1C8u);
    ctx->pc = 0x12D1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D1C0u;
    // 0x12d1c4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x12D1C0u, 0x12D1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D1C8u;
label_12d1c8:
    // 0x12d1c8: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x12D1C8u;
    {
        const bool branch_taken_0x12d1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d1c8) {
            ctx->pc = 0x12D1A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d1a0;
        }
    }
    ctx->pc = 0x12D1D0u;
label_12d1d0:
    // 0x12d1d0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x12d1d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12d1d4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x12d1d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12d1d8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x12d1d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x12d1dc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x12d1dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12d1e0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x12d1e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12d1e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12d1e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12d1e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12d1e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12d1ec: 0x3e00008  jr          $ra
    ctx->pc = 0x12D1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D1ECu;
        // 0x12d1f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D1ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D1F4u;
    // 0x12d1f4: 0x0  nop
    ctx->pc = 0x12d1f4u;
    // NOP
    // 0x12d1f8: 0x0  nop
    ctx->pc = 0x12d1f8u;
    // NOP
    // 0x12d1fc: 0x0  nop
    ctx->pc = 0x12d1fcu;
    // NOP
    ctx->pc = 0x12d200u;
}
