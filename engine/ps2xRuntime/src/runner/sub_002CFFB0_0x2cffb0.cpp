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

// Function: sub_002CFFB0
// Address: 0x2cffb0 - 0x2d0044
void sub_002CFFB0_0x2cffb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CFFB0_0x2cffb0");
#endif

    switch (ctx->pc) {
        case 0x2cfff0u: goto label_2cfff0;
        case 0x2d000cu: goto label_2d000c;
        case 0x2d0020u: goto label_2d0020;
        default: break;
    }

    ctx->pc = 0x2cffb0u;

    // 0x2cffb0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2cffb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2cffb4: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x2cffb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x2cffb8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2cffb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2cffbc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2cffbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2cffc0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2cffc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2cffc4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2cffc4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cffc8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cffc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cffcc: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x2cffccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x2cffd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cffd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cffd4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cffd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cffd8: 0x8c637290  lw          $v1, 0x7290($v1)
    ctx->pc = 0x2cffd8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3D7290u));
    // 0x2cffdc: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x2cffdcu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x2cffe0: 0x8810  mfhi        $s1
    ctx->pc = 0x2cffe0u;
    SET_GPR_U64(ctx, 17, ctx->hi);
    // 0x2cffe4: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x2cffe4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2cffe8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2cffe8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cffec: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x2cffecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2cfff0:
    // 0x2cfff0: 0x8e440028  lw          $a0, 0x28($s2)
    ctx->pc = 0x2cfff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x2cfff4: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x2CFFF4u;
    {
        const bool branch_taken_0x2cfff4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfff4) {
            ctx->pc = 0x2D0020u;
            goto label_2d0020;
        }
    }
    ctx->pc = 0x2CFFFCu;
    // 0x2cfffc: 0x92820014  lbu         $v0, 0x14($s4)
    ctx->pc = 0x2cfffcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x2d0000: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x2d0000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x2d0004: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D0004u;
    SET_GPR_U32(ctx, 31, 0x2D000Cu);
    ctx->pc = 0x2D0008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0004u;
    // 0x2d0008: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D0004u, 0x2D000Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D000Cu;
label_2d000c:
    // 0x2d000c: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x2d000cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x2d0010: 0x112c3c  dsll32      $a1, $s1, 16
    ctx->pc = 0x2d0010u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2d0014: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2d0014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2d0018: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x2D0018u;
    SET_GPR_U32(ctx, 31, 0x2D0020u);
    ctx->pc = 0x2D001Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0018u;
    // 0x2d001c: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x2D0018u, 0x2D0020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0020u;
label_2d0020:
    // 0x2d0020: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2d0020u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2d0024: 0x2a630002  slti        $v1, $s3, 0x2
    ctx->pc = 0x2d0024u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d0028: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x2D0028u;
    {
        const bool branch_taken_0x2d0028 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0028u;
        // 0x2d002c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0028) {
            ctx->pc = 0x2CFFF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cfff0;
        }
    }
    ctx->pc = 0x2D0030u;
    // 0x2d0030: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2d0030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d0034: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2d0034u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d0038: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d0038u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d003c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d003cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d0040: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d0040u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->pc = 0x2d0044u;
}
