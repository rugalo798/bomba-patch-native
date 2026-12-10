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

// Function: sub_001B64A0
// Address: 0x1b64a0 - 0x1b6540
void sub_001B64A0_0x1b64a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B64A0_0x1b64a0");
#endif

    switch (ctx->pc) {
        case 0x1b64e8u: goto label_1b64e8;
        default: break;
    }

    ctx->pc = 0x1b64a0u;

    // 0x1b64a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b64a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b64a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b64a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b64a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b64a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b64ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b64acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b64b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b64b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b64b4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b64b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b64b8: 0x1880000f  blez        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x1B64B8u;
    {
        const bool branch_taken_0x1b64b8 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1B64BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B64B8u;
        // 0x1b64bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b64b8) {
            ctx->pc = 0x1B64F8u;
            goto label_1b64f8;
        }
    }
    ctx->pc = 0x1B64C0u;
    // 0x1b64c0: 0x2c810281  sltiu       $at, $a0, 0x281
    ctx->pc = 0x1b64c0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)641) ? 1 : 0);
    // 0x1b64c4: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1B64C4u;
    {
        const bool branch_taken_0x1b64c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b64c4) {
            ctx->pc = 0x1B64F8u;
            goto label_1b64f8;
        }
    }
    ctx->pc = 0x1B64CCu;
    // 0x1b64cc: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x1b64ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1b64d0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b64d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b64d4: 0x244244d0  addiu       $v0, $v0, 0x44D0
    ctx->pc = 0x1b64d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17616));
    // 0x1b64d8: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1b64d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b64dc: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x1b64dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b64e0: 0xc06db18  jal         func_1B6C60
    ctx->pc = 0x1B64E0u;
    SET_GPR_U32(ctx, 31, 0x1B64E8u);
    ctx->pc = 0x1B64E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B64E0u;
    // 0x1b64e4: 0x26440010  addiu       $a0, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C60u, 0x1B64E0u, 0x1B64E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B64E8u;
label_1b64e8:
    // 0x1b64e8: 0x8f839c24  lw          $v1, -0x63DC($gp)
    ctx->pc = 0x1b64e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941732)));
    // 0x1b64ec: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B64ECu;
    {
        const bool branch_taken_0x1b64ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b64ec) {
            ctx->pc = 0x1B64F8u;
            goto label_1b64f8;
        }
    }
    ctx->pc = 0x1B64F4u;
    // 0x1b64f4: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x1b64f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b64f8:
    // 0x1b64f8: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B64F8u;
    {
        const bool branch_taken_0x1b64f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b64f8) {
            ctx->pc = 0x1B6518u;
            goto label_1b6518;
        }
    }
    ctx->pc = 0x1B6500u;
    // 0x1b6500: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x1b6500u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1b6504: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x1b6504u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1b6508: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1b6508u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b650c: 0x1c400002  bgtz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B650Cu;
    {
        const bool branch_taken_0x1b650c = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1b650c) {
            ctx->pc = 0x1B6518u;
            goto label_1b6518;
        }
    }
    ctx->pc = 0x1B6514u;
    // 0x1b6514: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1b6514u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b6518:
    // 0x1b6518: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1b6518u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b651c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b651cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6520: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b6520u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b6524: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b6524u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6528: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b6528u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b652c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B652Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B652Cu;
        // 0x1b6530: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B652Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6534u;
    // 0x1b6534: 0x0  nop
    ctx->pc = 0x1b6534u;
    // NOP
    // 0x1b6538: 0x0  nop
    ctx->pc = 0x1b6538u;
    // NOP
    // 0x1b653c: 0x0  nop
    ctx->pc = 0x1b653cu;
    // NOP
    ctx->pc = 0x1b6540u;
}
