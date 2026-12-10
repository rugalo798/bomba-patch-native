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

// Function: sub_001B6620
// Address: 0x1b6620 - 0x1b66d0
void sub_001B6620_0x1b6620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6620_0x1b6620");
#endif

    switch (ctx->pc) {
        case 0x1b6668u: goto label_1b6668;
        default: break;
    }

    ctx->pc = 0x1b6620u;

    // 0x1b6620: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b6620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b6624: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b6624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b6628: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b6628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b662c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b662cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b6630: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b6630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b6634: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b6634u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6638: 0x1a20000f  blez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x1B6638u;
    {
        const bool branch_taken_0x1b6638 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x1B663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6638u;
        // 0x1b663c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6638) {
            ctx->pc = 0x1B6678u;
            goto label_1b6678;
        }
    }
    ctx->pc = 0x1B6640u;
    // 0x1b6640: 0x2e210281  sltiu       $at, $s1, 0x281
    ctx->pc = 0x1b6640u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)641) ? 1 : 0);
    // 0x1b6644: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1B6644u;
    {
        const bool branch_taken_0x1b6644 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6644) {
            ctx->pc = 0x1B6678u;
            goto label_1b6678;
        }
    }
    ctx->pc = 0x1B664Cu;
    // 0x1b664c: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x1b664cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1b6650: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b6650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b6654: 0x244244d0  addiu       $v0, $v0, 0x44D0
    ctx->pc = 0x1b6654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17616));
    // 0x1b6658: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1b6658u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b665c: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x1b665cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b6660: 0xc06db18  jal         func_1B6C60
    ctx->pc = 0x1B6660u;
    SET_GPR_U32(ctx, 31, 0x1B6668u);
    ctx->pc = 0x1B6664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6660u;
    // 0x1b6664: 0x26440010  addiu       $a0, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C60u, 0x1B6660u, 0x1B6668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6668u;
label_1b6668:
    // 0x1b6668: 0x8f839c24  lw          $v1, -0x63DC($gp)
    ctx->pc = 0x1b6668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941732)));
    // 0x1b666c: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B666Cu;
    {
        const bool branch_taken_0x1b666c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b666c) {
            ctx->pc = 0x1B6678u;
            goto label_1b6678;
        }
    }
    ctx->pc = 0x1B6674u;
    // 0x1b6674: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x1b6674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b6678:
    // 0x1b6678: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B6678u;
    {
        const bool branch_taken_0x1b6678 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6678) {
            ctx->pc = 0x1B66ACu;
            goto label_1b66ac;
        }
    }
    ctx->pc = 0x1B6680u;
    // 0x1b6680: 0x92030003  lbu         $v1, 0x3($s0)
    ctx->pc = 0x1b6680u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1b6684: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1b6684u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1b6688: 0x24844250  addiu       $a0, $a0, 0x4250
    ctx->pc = 0x1b6688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16976));
    // 0x1b668c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b668cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b6690: 0xa2030003  sb          $v1, 0x3($s0)
    ctx->pc = 0x1b6690u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b6694: 0x8f839c20  lw          $v1, -0x63E0($gp)
    ctx->pc = 0x1b6694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941728)));
    // 0x1b6698: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x1b6698u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1b669c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b669cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b66a0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1b66a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b66a4: 0xaf839c20  sw          $v1, -0x63E0($gp)
    ctx->pc = 0x1b66a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941728), GPR_U32(ctx, 3));
    // 0x1b66a8: 0xa4910000  sh          $s1, 0x0($a0)
    ctx->pc = 0x1b66a8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 17));
label_1b66ac:
    // 0x1b66ac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b66acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b66b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b66b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b66b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b66b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b66b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b66b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b66bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B66BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B66C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B66BCu;
        // 0x1b66c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B66BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B66C4u;
    // 0x1b66c4: 0x0  nop
    ctx->pc = 0x1b66c4u;
    // NOP
    // 0x1b66c8: 0x0  nop
    ctx->pc = 0x1b66c8u;
    // NOP
    // 0x1b66cc: 0x0  nop
    ctx->pc = 0x1b66ccu;
    // NOP
    ctx->pc = 0x1b66d0u;
}
