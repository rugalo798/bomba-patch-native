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

// Function: sub_00310650
// Address: 0x310650 - 0x3106d0
void sub_00310650_0x310650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00310650_0x310650");
#endif

    switch (ctx->pc) {
        case 0x31067cu: goto label_31067c;
        case 0x31068cu: goto label_31068c;
        case 0x31069cu: goto label_31069c;
        case 0x3106b0u: goto label_3106b0;
        default: break;
    }

    ctx->pc = 0x310650u;

    // 0x310650: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x310650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x310654: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x310654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310658: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x310658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x31065c: 0x27a7003c  addiu       $a3, $sp, 0x3C
    ctx->pc = 0x31065cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x310660: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x310660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x310664: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x310664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x310668: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x310668u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31066c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x31066cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310670: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x310670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310674: 0xc0c7454  jal         func_31D150
    ctx->pc = 0x310674u;
    SET_GPR_U32(ctx, 31, 0x31067Cu);
    ctx->pc = 0x310678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310674u;
    // 0x310678: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D150u, 0x310674u, 0x31067Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31067Cu;
label_31067c:
    // 0x31067c: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x31067cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x310680: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x310680u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x310684: 0xc0c9160  jal         func_324580
    ctx->pc = 0x310684u;
    SET_GPR_U32(ctx, 31, 0x31068Cu);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x310684u, 0x31068Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31068Cu;
label_31068c:
    // 0x31068c: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x31068cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x310690: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x310690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310694: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x310694u;
    SET_GPR_U32(ctx, 31, 0x31069Cu);
    ctx->pc = 0x310698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310694u;
    // 0x310698: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x310694u, 0x31069Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31069Cu;
label_31069c:
    // 0x31069c: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x31069cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x3106a0: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3106A0u;
    {
        const bool branch_taken_0x3106a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3106a0) {
            ctx->pc = 0x3106A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3106A0u;
            // 0x3106a4: 0xae20006c  sw          $zero, 0x6C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3106B0u;
            goto label_3106b0;
        }
    }
    ctx->pc = 0x3106A8u;
    // 0x3106a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3106A8u;
    {
        const bool branch_taken_0x3106a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3106ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3106A8u;
        // 0x3106ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3106a8) {
            ctx->pc = 0x3106B8u;
            goto label_3106b8;
        }
    }
    ctx->pc = 0x3106B0u;
label_3106b0:
    // 0x3106b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3106b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3106b4: 0xae200070  sw          $zero, 0x70($s1)
    ctx->pc = 0x3106b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 0));
label_3106b8:
    // 0x3106b8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3106b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3106bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3106bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3106c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3106c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3106c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3106C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3106C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3106C4u;
        // 0x3106c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3106C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3106CCu;
    // 0x3106cc: 0x0  nop
    ctx->pc = 0x3106ccu;
    // NOP
    ctx->pc = 0x3106d0u;
}
