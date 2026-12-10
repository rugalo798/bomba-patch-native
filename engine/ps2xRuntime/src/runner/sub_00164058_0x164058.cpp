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

// Function: sub_00164058
// Address: 0x164058 - 0x1640c0
void sub_00164058_0x164058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00164058_0x164058");
#endif

    switch (ctx->pc) {
        case 0x164070u: goto label_164070;
        case 0x1640a4u: goto label_1640a4;
        default: break;
    }

    ctx->pc = 0x164058u;

    // 0x164058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x164058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16405c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16405cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x164060: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x164060u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164064: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x164064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x164068: 0xc057786  jal         func_15DE18
    ctx->pc = 0x164068u;
    SET_GPR_U32(ctx, 31, 0x164070u);
    ctx->pc = 0x16406Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164068u;
    // 0x16406c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE18u, 0x164068u, 0x164070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164070u;
label_164070:
    // 0x164070: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x164070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164074: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x164074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x164078: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x164078u;
    {
        const bool branch_taken_0x164078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x16407Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164078u;
        // 0x16407c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164078) {
            ctx->pc = 0x164098u;
            goto label_164098;
        }
    }
    ctx->pc = 0x164080u;
    // 0x164080: 0x84860042  lh          $a2, 0x42($a0)
    ctx->pc = 0x164080u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 66)));
    // 0x164084: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x164084u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x164088: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x164088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16408c: 0x805860c  j           func_161830
    ctx->pc = 0x16408Cu;
    ctx->pc = 0x164090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16408Cu;
    // 0x164090: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161830u;
    sub_00161830_0x161830(rdram, ctx, runtime); return;
    ctx->pc = 0x164094u;
    // 0x164094: 0x0  nop
    ctx->pc = 0x164094u;
    // NOP
label_164098:
    // 0x164098: 0x86060042  lh          $a2, 0x42($s0)
    ctx->pc = 0x164098u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x16409c: 0xc05860c  jal         func_161830
    ctx->pc = 0x16409Cu;
    SET_GPR_U32(ctx, 31, 0x1640A4u);
    ctx->pc = 0x1640A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16409Cu;
    // 0x1640a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161830u, 0x16409Cu, 0x1640A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1640A4u;
label_1640a4:
    // 0x1640a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1640a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1640a8: 0x84860044  lh          $a2, 0x44($a0)
    ctx->pc = 0x1640a8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1640ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1640acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1640b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1640b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1640b4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1640b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1640b8: 0x805860c  j           func_161830
    ctx->pc = 0x1640B8u;
    ctx->pc = 0x1640BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1640B8u;
    // 0x1640bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161830u;
    sub_00161830_0x161830(rdram, ctx, runtime); return;
    ctx->pc = 0x1640C0u;
}
