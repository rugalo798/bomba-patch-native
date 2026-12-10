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

// Function: sub_0016F688
// Address: 0x16f688 - 0x16f760
void sub_0016F688_0x16f688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F688_0x16f688");
#endif

    switch (ctx->pc) {
        case 0x16f6a0u: goto label_16f6a0;
        default: break;
    }

    ctx->pc = 0x16f688u;

    // 0x16f688: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16f688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16f68c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x16f68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f690: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16f690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16f694: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16f694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f698: 0x8055a16  j           func_156858
    ctx->pc = 0x16F698u;
    ctx->pc = 0x16F69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F698u;
    // 0x16f69c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x16F6A0u;
label_16f6a0:
    // 0x16f6a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16f6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16f6a4: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x16f6a4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f6a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16f6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16f6ac: 0x5410008  bgez        $t2, . + 4 + (0x8 << 2)
    ctx->pc = 0x16F6ACu;
    {
        const bool branch_taken_0x16f6ac = (GPR_S64(ctx, 10) >= 0);
        ctx->pc = 0x16F6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F6ACu;
        // 0x16f6b0: 0xa0582d  daddu       $t3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f6ac) {
            ctx->pc = 0x16F6D0u;
            goto label_16f6d0;
        }
    }
    ctx->pc = 0x16F6B4u;
    // 0x16f6b4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16f6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16f6b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16f6b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f6bc: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x16f6bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f6c0: 0x2484dd28  addiu       $a0, $a0, -0x22D8
    ctx->pc = 0x16f6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958376));
    // 0x16f6c4: 0x8057124  j           func_15C490
    ctx->pc = 0x16F6C4u;
    ctx->pc = 0x16F6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F6C4u;
    // 0x16f6c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    sub_0015C490_0x15c490(rdram, ctx, runtime); return;
    ctx->pc = 0x16F6CCu;
    // 0x16f6cc: 0x0  nop
    ctx->pc = 0x16f6ccu;
    // NOP
label_16f6d0:
    // 0x16f6d0: 0x5610007  bgez        $t3, . + 4 + (0x7 << 2)
    ctx->pc = 0x16F6D0u;
    {
        const bool branch_taken_0x16f6d0 = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x16F6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F6D0u;
        // 0x16f6d4: 0xa1040  sll         $v0, $t2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f6d0) {
            ctx->pc = 0x16F6F0u;
            goto label_16f6f0;
        }
    }
    ctx->pc = 0x16F6D8u;
    // 0x16f6d8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16f6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16f6dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16f6dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f6e0: 0x2484dd58  addiu       $a0, $a0, -0x22A8
    ctx->pc = 0x16f6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958424));
    // 0x16f6e4: 0x8057124  j           func_15C490
    ctx->pc = 0x16F6E4u;
    ctx->pc = 0x16F6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F6E4u;
    // 0x16f6e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    sub_0015C490_0x15c490(rdram, ctx, runtime); return;
    ctx->pc = 0x16F6ECu;
    // 0x16f6ec: 0x0  nop
    ctx->pc = 0x16f6ecu;
    // NOP
label_16f6f0:
    // 0x16f6f0: 0x4b4821  addu        $t1, $v0, $t3
    ctx->pc = 0x16f6f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x16f6f4: 0x91980  sll         $v1, $t1, 6
    ctx->pc = 0x16f6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 6));
    // 0x16f6f8: 0x29220021  slti        $v0, $t1, 0x21
    ctx->pc = 0x16f6f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x16f6fc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x16F6FCu;
    {
        const bool branch_taken_0x16f6fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16F700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F6FCu;
        // 0x16f700: 0x691821  addu        $v1, $v1, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f6fc) {
            ctx->pc = 0x16F720u;
            goto label_16f720;
        }
    }
    ctx->pc = 0x16F704u;
    // 0x16f704: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16f704u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16f708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16f708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f70c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x16f70cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x16f710: 0x2484dd88  addiu       $a0, $a0, -0x2278
    ctx->pc = 0x16f710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958472));
    // 0x16f714: 0x8057124  j           func_15C490
    ctx->pc = 0x16F714u;
    ctx->pc = 0x16F718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F714u;
    // 0x16f718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    sub_0015C490_0x15c490(rdram, ctx, runtime); return;
    ctx->pc = 0x16F71Cu;
    // 0x16f71c: 0x0  nop
    ctx->pc = 0x16f71cu;
    // NOP
label_16f720:
    // 0x16f720: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16f720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f724: 0x33a00  sll         $a3, $v1, 8
    ctx->pc = 0x16f724u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x16f728: 0x3c080037  lui         $t0, 0x37
    ctx->pc = 0x16f728u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)55 << 16));
    // 0x16f72c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16f72cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16f730: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16f730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16f734: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x16f734u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x16f738: 0x3c060037  lui         $a2, 0x37
    ctx->pc = 0x16f738u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55 << 16));
    // 0x16f73c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16f73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16f740: 0xac6a0338  sw          $t2, 0x338($v1)
    ctx->pc = 0x16f740u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x370338u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x370338u, _value); } while (0);
    // 0x16f744: 0xac8b033c  sw          $t3, 0x33C($a0)
    ctx->pc = 0x16f744u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x37033Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37033Cu, _value); } while (0);
    // 0x16f748: 0xaca70314  sw          $a3, 0x314($a1)
    ctx->pc = 0x16f748u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x370314u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x370314u, _value); } while (0);
    // 0x16f74c: 0xacc20318  sw          $v0, 0x318($a2)
    ctx->pc = 0x16f74cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x370318u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x370318u, _value); } while (0);
    // 0x16f750: 0xad090310  sw          $t1, 0x310($t0)
    ctx->pc = 0x16f750u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x370310u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x370310u, _value); } while (0);
    // 0x16f754: 0x3e00008  jr          $ra
    ctx->pc = 0x16F754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F754u;
        // 0x16f758: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F75Cu;
    // 0x16f75c: 0x0  nop
    ctx->pc = 0x16f75cu;
    // NOP
    ctx->pc = 0x16f760u;
}
