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

// Function: sub_002F23C0
// Address: 0x2f23c0 - 0x2f2420
void sub_002F23C0_0x2f23c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F23C0_0x2f23c0");
#endif

    switch (ctx->pc) {
        case 0x2f23e8u: goto label_2f23e8;
        case 0x2f240cu: goto label_2f240c;
        default: break;
    }

    ctx->pc = 0x2f23c0u;

    // 0x2f23c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f23c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f23c4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f23c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f23c8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f23c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f23cc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F23CCu;
    {
        const bool branch_taken_0x2f23cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F23D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F23CCu;
        // 0x2f23d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f23cc) {
            ctx->pc = 0x2F23E8u;
            goto label_2f23e8;
        }
    }
    ctx->pc = 0x2F23D4u;
    // 0x2f23d4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f23d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f23d8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f23d8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f23dc: 0x0  nop
    ctx->pc = 0x2f23dcu;
    // NOP
    // 0x2f23e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F23E0u;
    {
        const bool branch_taken_0x2f23e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F23E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F23E0u;
        // 0x2f23e4: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f23e0) {
            ctx->pc = 0x2F23ECu;
            goto label_2f23ec;
        }
    }
    ctx->pc = 0x2F23E8u;
label_2f23e8:
    // 0x2f23e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f23e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f23ec:
    // 0x2f23ec: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f23ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f23f0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f23f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f23f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f23f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f23f8: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f23f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f23fc: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f23fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f2400: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2404: 0xc0a1e64  jal         func_287990
    ctx->pc = 0x2F2404u;
    SET_GPR_U32(ctx, 31, 0x2F240Cu);
    ctx->pc = 0x2F2408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2404u;
    // 0x2f2408: 0x90440010  lbu         $a0, 0x10($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287990u, 0x2F2404u, 0x2F240Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F240Cu;
label_2f240c:
    // 0x2f240c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f240cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f2410: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2f2410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f2414: 0x3e00008  jr          $ra
    ctx->pc = 0x2F2414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2414u;
        // 0x2f2418: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F241Cu;
    // 0x2f241c: 0x0  nop
    ctx->pc = 0x2f241cu;
    // NOP
    ctx->pc = 0x2f2420u;
}
