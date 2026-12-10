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

// Function: sub_0017D410
// Address: 0x17d410 - 0x17d4e0
void sub_0017D410_0x17d410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D410_0x17d410");
#endif

    switch (ctx->pc) {
        case 0x17d460u: goto label_17d460;
        case 0x17d49cu: goto label_17d49c;
        default: break;
    }

    ctx->pc = 0x17d410u;

    // 0x17d410: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x17d410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x17d414: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x17d414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x17d418: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x17d418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x17d41c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x17d41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x17d420: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x17d420u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d424: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17d424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17d428: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x17d428u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x17d42c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17d42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17d430: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x17d430u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d434: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17d434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17d438: 0x1020001f  beqz        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x17D438u;
    {
        const bool branch_taken_0x17d438 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D438u;
        // 0x17d43c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d438) {
            ctx->pc = 0x17D4B8u;
            goto label_17d4b8;
        }
    }
    ctx->pc = 0x17D440u;
    // 0x17d440: 0x24900004  addiu       $s0, $a0, 0x4
    ctx->pc = 0x17d440u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x17d444: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x17d444u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x17d448: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x17d448u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x17d44c: 0x24639780  addiu       $v1, $v1, -0x6880
    ctx->pc = 0x17d44cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940544));
    // 0x17d450: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x17d450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x17d454: 0x59080  sll         $s2, $a1, 2
    ctx->pc = 0x17d454u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x17d458: 0x668821  addu        $s1, $v1, $a2
    ctx->pc = 0x17d458u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17d45c: 0x49940  sll         $s3, $a0, 5
    ctx->pc = 0x17d45cu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_17d460:
    // 0x17d460: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17d460u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17d464: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x17d464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d468: 0x8c64f9b8  lw          $a0, -0x648($v1)
    ctx->pc = 0x17d468u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FF9B8u));
    // 0x17d46c: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x17d46cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x17d470: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x17d470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17d474: 0xa0850051  sb          $a1, 0x51($a0)
    ctx->pc = 0x17d474u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 81), (uint8_t)GPR_U32(ctx, 5));
    // 0x17d478: 0xa0830052  sb          $v1, 0x52($a0)
    ctx->pc = 0x17d478u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 82), (uint8_t)GPR_U32(ctx, 3));
    // 0x17d47c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x17d47cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x17d480: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x17d480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x17d484: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x17d484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17d488: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x17d488u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17d48c: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17D48Cu;
    {
        const bool branch_taken_0x17d48c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d48c) {
            ctx->pc = 0x17D4A0u;
            goto label_17d4a0;
        }
    }
    ctx->pc = 0x17D494u;
    // 0x17d494: 0xc05f6b4  jal         func_17DAD0
    ctx->pc = 0x17D494u;
    SET_GPR_U32(ctx, 31, 0x17D49Cu);
    ctx->pc = 0x17D498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D494u;
    // 0x17d498: 0x92260000  lbu         $a2, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DAD0u, 0x17D494u, 0x17D49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D49Cu;
label_17d49c:
    // 0x17d49c: 0x0  nop
    ctx->pc = 0x17d49cu;
    // NOP
label_17d4a0:
    // 0x17d4a0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x17d4a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x17d4a4: 0x295182a  slt         $v1, $s4, $s5
    ctx->pc = 0x17d4a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x17d4a8: 0x26730060  addiu       $s3, $s3, 0x60
    ctx->pc = 0x17d4a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
    // 0x17d4ac: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x17d4acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17d4b0: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x17D4B0u;
    {
        const bool branch_taken_0x17d4b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17D4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D4B0u;
        // 0x17d4b4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d4b0) {
            ctx->pc = 0x17D460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d460;
        }
    }
    ctx->pc = 0x17D4B8u;
label_17d4b8:
    // 0x17d4b8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x17d4b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17d4bc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x17d4bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17d4c0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x17d4c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17d4c4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17d4c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17d4c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17d4c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17d4cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17d4ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d4d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17d4d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17d4d4: 0x3e00008  jr          $ra
    ctx->pc = 0x17D4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17D4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D4D4u;
        // 0x17d4d8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D4D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D4DCu;
    // 0x17d4dc: 0x0  nop
    ctx->pc = 0x17d4dcu;
    // NOP
    ctx->pc = 0x17d4e0u;
}
