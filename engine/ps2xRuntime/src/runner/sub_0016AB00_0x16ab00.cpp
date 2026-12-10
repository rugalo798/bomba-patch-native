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

// Function: sub_0016AB00
// Address: 0x16ab00 - 0x16ab98
void sub_0016AB00_0x16ab00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016AB00_0x16ab00");
#endif

    switch (ctx->pc) {
        case 0x16ab24u: goto label_16ab24;
        case 0x16ab30u: goto label_16ab30;
        case 0x16ab38u: goto label_16ab38;
        case 0x16ab40u: goto label_16ab40;
        case 0x16ab50u: goto label_16ab50;
        case 0x16ab64u: goto label_16ab64;
        default: break;
    }

    ctx->pc = 0x16ab00u;

    // 0x16ab00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16ab00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16ab04: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16ab04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16ab08: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x16ab08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ab0c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16ab0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16ab10: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16ab10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16ab14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16ab14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16ab18: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16ab18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16ab1c: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x16AB1Cu;
    SET_GPR_U32(ctx, 31, 0x16AB24u);
    ctx->pc = 0x16AB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AB1Cu;
    // 0x16ab20: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x16AB1Cu, 0x16AB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AB24u;
label_16ab24:
    // 0x16ab24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16ab24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ab28: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x16AB28u;
    SET_GPR_U32(ctx, 31, 0x16AB30u);
    ctx->pc = 0x16AB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AB28u;
    // 0x16ab2c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x16AB28u, 0x16AB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AB30u;
label_16ab30:
    // 0x16ab30: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16AB30u;
    {
        const bool branch_taken_0x16ab30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x16ab30) {
            ctx->pc = 0x16AB40u;
            goto label_16ab40;
        }
    }
    ctx->pc = 0x16AB38u;
label_16ab38:
    // 0x16ab38: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16AB38u;
    {
        const bool branch_taken_0x16ab38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16AB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AB38u;
        // 0x16ab3c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ab38) {
            ctx->pc = 0x16AB78u;
            goto label_16ab78;
        }
    }
    ctx->pc = 0x16AB40u;
label_16ab40:
    // 0x16ab40: 0x1a20000c  blez        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x16AB40u;
    {
        const bool branch_taken_0x16ab40 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x16AB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AB40u;
        // 0x16ab44: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ab40) {
            ctx->pc = 0x16AB74u;
            goto label_16ab74;
        }
    }
    ctx->pc = 0x16AB48u;
    // 0x16ab48: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x16ab48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x16ab4c: 0x0  nop
    ctx->pc = 0x16ab4cu;
    // NOP
label_16ab50:
    // 0x16ab50: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x16ab50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x16ab54: 0x80650000  lb          $a1, 0x0($v1)
    ctx->pc = 0x16ab54u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16ab58: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x16ab58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x16ab5c: 0xc05aaaa  jal         func_16AAA8
    ctx->pc = 0x16AB5Cu;
    SET_GPR_U32(ctx, 31, 0x16AB64u);
    ctx->pc = 0x16AB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AB5Cu;
    // 0x16ab60: 0x80440000  lb          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16AAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16AAA8u, 0x16AB5Cu, 0x16AB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AB64u;
label_16ab64:
    // 0x16ab64: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x16AB64u;
    {
        const bool branch_taken_0x16ab64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16AB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AB64u;
        // 0x16ab68: 0x211182a  slt         $v1, $s0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ab64) {
            ctx->pc = 0x16AB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ab38;
        }
    }
    ctx->pc = 0x16AB6Cu;
    // 0x16ab6c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x16AB6Cu;
    {
        const bool branch_taken_0x16ab6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16AB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AB6Cu;
        // 0x16ab70: 0x2501821  addu        $v1, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ab6c) {
            ctx->pc = 0x16AB50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ab50;
        }
    }
    ctx->pc = 0x16AB74u;
label_16ab74:
    // 0x16ab74: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16ab74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16ab78:
    // 0x16ab78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16ab78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ab7c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16ab7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16ab80: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16ab80u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16ab84: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16ab84u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16ab88: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16ab88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16ab8c: 0x3e00008  jr          $ra
    ctx->pc = 0x16AB8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16AB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AB8Cu;
        // 0x16ab90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AB8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AB94u;
    // 0x16ab94: 0x0  nop
    ctx->pc = 0x16ab94u;
    // NOP
    ctx->pc = 0x16ab98u;
}
