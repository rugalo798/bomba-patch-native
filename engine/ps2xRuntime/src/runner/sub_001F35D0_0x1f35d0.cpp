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

// Function: sub_001F35D0
// Address: 0x1f35d0 - 0x1f3680
void sub_001F35D0_0x1f35d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F35D0_0x1f35d0");
#endif

    switch (ctx->pc) {
        case 0x1f3610u: goto label_1f3610;
        case 0x1f361cu: goto label_1f361c;
        case 0x1f3634u: goto label_1f3634;
        case 0x1f3640u: goto label_1f3640;
        case 0x1f3658u: goto label_1f3658;
        default: break;
    }

    ctx->pc = 0x1f35d0u;

    // 0x1f35d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f35d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f35d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f35d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f35d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f35d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f35dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f35dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f35e0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f35e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f35e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f35e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f35e8: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F35E8u;
    {
        const bool branch_taken_0x1f35e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F35ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F35E8u;
        // 0x1f35ec: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f35e8) {
            ctx->pc = 0x1F3640u;
            goto label_1f3640;
        }
    }
    ctx->pc = 0x1F35F0u;
    // 0x1f35f0: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F35F0u;
    {
        const bool branch_taken_0x1f35f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f35f0) {
            ctx->pc = 0x1F3640u;
            goto label_1f3640;
        }
    }
    ctx->pc = 0x1F35F8u;
    // 0x1f35f8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f35f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f35fc: 0x8c442a08  lw          $a0, 0x2A08($v0)
    ctx->pc = 0x1f35fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x512A08u));
    // 0x1f3600: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F3600u;
    {
        const bool branch_taken_0x1f3600 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3600) {
            ctx->pc = 0x1F3610u;
            goto label_1f3610;
        }
    }
    ctx->pc = 0x1F3608u;
    // 0x1f3608: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1F3608u;
    SET_GPR_U32(ctx, 31, 0x1F3610u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1F3608u, 0x1F3610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3610u;
label_1f3610:
    // 0x1f3610: 0x1180c0  sll         $s0, $s1, 3
    ctx->pc = 0x1f3610u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x1f3614: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1F3614u;
    SET_GPR_U32(ctx, 31, 0x1F361Cu);
    ctx->pc = 0x1F3618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3614u;
    // 0x1f3618: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1F3614u, 0x1F361Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F361Cu;
label_1f361c:
    // 0x1f361c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f361cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f3620: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f3620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3624: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f3624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3628: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f3628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f362c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1F362Cu;
    SET_GPR_U32(ctx, 31, 0x1F3634u);
    ctx->pc = 0x1F3630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F362Cu;
    // 0x1f3630: 0xac622a08  sw          $v0, 0x2A08($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 10760), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1F362Cu, 0x1F3634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3634u;
label_1f3634:
    // 0x1f3634: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f3634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f3638: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1F3638u;
    {
        const bool branch_taken_0x1f3638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F363Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3638u;
        // 0x1f363c: 0xac712a0c  sw          $s1, 0x2A0C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 10764), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3638) {
            ctx->pc = 0x1F3668u;
            goto label_1f3668;
        }
    }
    ctx->pc = 0x1F3640u;
label_1f3640:
    // 0x1f3640: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f3640u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f3644: 0x8c642a08  lw          $a0, 0x2A08($v1)
    ctx->pc = 0x1f3644u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x512A08u));
    // 0x1f3648: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F3648u;
    {
        const bool branch_taken_0x1f3648 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3648) {
            ctx->pc = 0x1F3668u;
            goto label_1f3668;
        }
    }
    ctx->pc = 0x1F3650u;
    // 0x1f3650: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1F3650u;
    SET_GPR_U32(ctx, 31, 0x1F3658u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1F3650u, 0x1F3658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3658u;
label_1f3658:
    // 0x1f3658: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1f3658u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1f365c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f365cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f3660: 0xac802a08  sw          $zero, 0x2A08($a0)
    ctx->pc = 0x1f3660u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x512A08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x512A08u, _value); } while (0);
    // 0x1f3664: 0xac602a0c  sw          $zero, 0x2A0C($v1)
    ctx->pc = 0x1f3664u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x512A0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x512A0Cu, _value); } while (0);
label_1f3668:
    // 0x1f3668: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f3668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f366c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f366cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f3670: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f3670u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f3674: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f3674u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f3678: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3678u;
        // 0x1f367c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3680u;
}
