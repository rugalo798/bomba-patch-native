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

// Function: sub_001105C8
// Address: 0x1105c8 - 0x110648
void sub_001105C8_0x1105c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001105C8_0x1105c8");
#endif

    switch (ctx->pc) {
        case 0x1105dcu: goto label_1105dc;
        case 0x110630u: goto label_110630;
        default: break;
    }

    ctx->pc = 0x1105c8u;

    // 0x1105c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1105c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1105cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1105ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1105d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1105d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1105d4: 0xc043d08  jal         func_10F420
    ctx->pc = 0x1105D4u;
    SET_GPR_U32(ctx, 31, 0x1105DCu);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x1105D4u, 0x1105DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1105DCu;
label_1105dc:
    // 0x1105dc: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1105dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1105e0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1105e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1105e4: 0x34631000  ori         $v1, $v1, 0x1000
    ctx->pc = 0x1105e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x1105e8: 0x9c700000  lwu         $s0, 0x0($v1)
    ctx->pc = 0x1105e8u;
    SET_GPR_ZE32(ctx, 16, runtime->Load32(rdram, ctx, 0x10001000u));
    // 0x1105ec: 0x8c680010  lw          $t0, 0x10($v1)
    ctx->pc = 0x1105ecu;
    SET_GPR_S32(ctx, 8, (int32_t)runtime->Load32(rdram, ctx, 0x10001010u)); // MMIO: 0x10001010
    // 0x1105f0: 0xdc8a5218  ld          $t2, 0x5218($a0)
    ctx->pc = 0x1105f0u;
    SET_GPR_U64(ctx, 10, FAST_READ64(0x355218u));
    // 0x1105f4: 0x31090800  andi        $t1, $t0, 0x800
    ctx->pc = 0x1105f4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)2048);
    // 0x1105f8: 0x11200003  beqz        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1105F8u;
    {
        const bool branch_taken_0x1105f8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1105FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1105F8u;
        // 0x1105fc: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1105f8) {
            ctx->pc = 0x110608u;
            goto label_110608;
        }
    }
    ctx->pc = 0x110600u;
    // 0x110600: 0x9c700000  lwu         $s0, 0x0($v1)
    ctx->pc = 0x110600u;
    SET_GPR_ZE32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x110604: 0x654a0001  daddiu      $t2, $t2, 0x1
    ctx->pc = 0x110604u;
    SET_GPR_S64(ctx, 10, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
label_110608:
    // 0x110608: 0x31080003  andi        $t0, $t0, 0x3
    ctx->pc = 0x110608u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)3);
    // 0x11060c: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x11060cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x110610: 0x8480a  movz        $t1, $zero, $t0
    ctx->pc = 0x110610u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
    // 0x110614: 0x20a8025  or          $s0, $s0, $t2
    ctx->pc = 0x110614u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 10));
    // 0x110618: 0x1094814  dsllv       $t1, $t1, $t0
    ctx->pc = 0x110618u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (GPR_U32(ctx, 8) & 0x3F));
    // 0x11061c: 0x1308014  dsllv       $s0, $s0, $t1
    ctx->pc = 0x11061cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (GPR_U32(ctx, 9) & 0x3F));
    // 0x110620: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x110620u;
    {
        const bool branch_taken_0x110620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110620u;
        // 0x110624: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110620) {
            ctx->pc = 0x110634u;
            goto label_110634;
        }
    }
    ctx->pc = 0x110628u;
    // 0x110628: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x110628u;
    SET_GPR_U32(ctx, 31, 0x110630u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x110628u, 0x110630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110630u;
label_110630:
    // 0x110630: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x110630u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_110634:
    // 0x110634: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x110634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110638: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110638u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11063c: 0x3e00008  jr          $ra
    ctx->pc = 0x11063Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11063Cu;
        // 0x110640: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11063Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110644u;
    // 0x110644: 0x0  nop
    ctx->pc = 0x110644u;
    // NOP
    ctx->pc = 0x110648u;
}
