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

// Function: sub_002C4070
// Address: 0x2c4070 - 0x2c4120
void sub_002C4070_0x2c4070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C4070_0x2c4070");
#endif

    switch (ctx->pc) {
        case 0x2c40bcu: goto label_2c40bc;
        case 0x2c40c4u: goto label_2c40c4;
        case 0x2c40e4u: goto label_2c40e4;
        case 0x2c410cu: goto label_2c410c;
        default: break;
    }

    ctx->pc = 0x2c4070u;

    // 0x2c4070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c4070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c4074: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x2c4074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x2c4078: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c4078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c407c: 0x906436fc  lbu         $a0, 0x36FC($v1)
    ctx->pc = 0x2c407cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x9036FCu));
    // 0x2c4080: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x2c4080u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x2c4084: 0x246336ff  addiu       $v1, $v1, 0x36FF
    ctx->pc = 0x2c4084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14079));
    // 0x2c4088: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2c4088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2c408c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2c408cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c4090: 0x2463fff1  addiu       $v1, $v1, -0xF
    ctx->pc = 0x2c4090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967281));
    // 0x2c4094: 0x2c61000e  sltiu       $at, $v1, 0xE
    ctx->pc = 0x2c4094u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x2c4098: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x2C4098u;
    {
        const bool branch_taken_0x2c4098 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4098) {
            ctx->pc = 0x2C410Cu;
            goto label_2c410c;
        }
    }
    ctx->pc = 0x2C40A0u;
    // 0x2c40a0: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x2c40a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x2c40a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2c40a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2c40a8: 0x2484b850  addiu       $a0, $a0, -0x47B0
    ctx->pc = 0x2c40a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948944));
    // 0x2c40ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2c40acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2c40b0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2c40b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c40b4: 0x600008  jr          $v1
    ctx->pc = 0x2C40B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C40BCu: goto label_2c40bc;
            case 0x2C40C4u: goto label_2c40c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C40B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C40BCu;
label_2c40bc:
    // 0x2c40bc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2C40BCu;
    {
        const bool branch_taken_0x2c40bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C40C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C40BCu;
        // 0x2c40c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c40bc) {
            ctx->pc = 0x2C4110u;
            goto label_2c4110;
        }
    }
    ctx->pc = 0x2C40C4u;
label_2c40c4:
    // 0x2c40c4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c40c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c40c8: 0x3c030005  lui         $v1, 0x5
    ctx->pc = 0x2c40c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5 << 16));
    // 0x2c40cc: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x2c40ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2c40d0: 0x3463cc60  ori         $v1, $v1, 0xCC60
    ctx->pc = 0x2c40d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52320);
    // 0x2c40d4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2c40d4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2c40d8: 0x2812  mflo        $a1
    ctx->pc = 0x2c40d8u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x2c40dc: 0xc0b0518  jal         func_2C1460
    ctx->pc = 0x2C40DCu;
    SET_GPR_U32(ctx, 31, 0x2C40E4u);
    ctx->pc = 0x2C40E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C40DCu;
    // 0x2c40e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1460u, 0x2C40DCu, 0x2C40E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C40E4u;
label_2c40e4:
    // 0x2c40e4: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c40e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c40e8: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x2c40e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x2c40ec: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C40ECu;
    {
        const bool branch_taken_0x2c40ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C40F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C40ECu;
        // 0x2c40f0: 0x24650034  addiu       $a1, $v1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c40ec) {
            ctx->pc = 0x2C410Cu;
            goto label_2c410c;
        }
    }
    ctx->pc = 0x2C40F4u;
    // 0x2c40f4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2c40f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x2c40f8: 0x24634070  addiu       $v1, $v1, 0x4070
    ctx->pc = 0x2c40f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16496));
    // 0x2c40fc: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C40FCu;
    {
        const bool branch_taken_0x2c40fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2c40fc) {
            ctx->pc = 0x2C410Cu;
            goto label_2c410c;
        }
    }
    ctx->pc = 0x2C4104u;
    // 0x2c4104: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2C4104u;
    {
        const bool branch_taken_0x2c4104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4104u;
        // 0x2c4108: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4104) {
            ctx->pc = 0x2C40BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c40bc;
        }
    }
    ctx->pc = 0x2C410Cu;
label_2c410c:
    // 0x2c410c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c410cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c4110:
    // 0x2c4110: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4110u;
        // 0x2c4114: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4118u;
    // 0x2c4118: 0x0  nop
    ctx->pc = 0x2c4118u;
    // NOP
    // 0x2c411c: 0x0  nop
    ctx->pc = 0x2c411cu;
    // NOP
    ctx->pc = 0x2c4120u;
}
