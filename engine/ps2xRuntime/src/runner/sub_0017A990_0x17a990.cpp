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

// Function: sub_0017A990
// Address: 0x17a990 - 0x17aa70
void sub_0017A990_0x17a990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017A990_0x17a990");
#endif

    switch (ctx->pc) {
        case 0x17a9c8u: goto label_17a9c8;
        case 0x17a9d0u: goto label_17a9d0;
        case 0x17a9e8u: goto label_17a9e8;
        case 0x17aa00u: goto label_17aa00;
        case 0x17aa2cu: goto label_17aa2c;
        case 0x17aa50u: goto label_17aa50;
        default: break;
    }

    ctx->pc = 0x17a990u;

    // 0x17a990: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17a990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17a994: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x17a994u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a998: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17a998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17a99c: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x17A99Cu;
    {
        const bool branch_taken_0x17a99c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A99Cu;
        // 0x17a9a0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a99c) {
            ctx->pc = 0x17A9C8u;
            goto label_17a9c8;
        }
    }
    ctx->pc = 0x17A9A4u;
    // 0x17a9a4: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x17A9A4u;
    {
        const bool branch_taken_0x17a9a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a9a4) {
            ctx->pc = 0x17A9C8u;
            goto label_17a9c8;
        }
    }
    ctx->pc = 0x17A9ACu;
    // 0x17a9ac: 0x53880  sll         $a3, $a1, 2
    ctx->pc = 0x17a9acu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x17a9b0: 0xe41021  addu        $v0, $a3, $a0
    ctx->pc = 0x17a9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x17a9b4: 0x8c420060  lw          $v0, 0x60($v0)
    ctx->pc = 0x17a9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x17a9b8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x17A9B8u;
    {
        const bool branch_taken_0x17a9b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a9b8) {
            ctx->pc = 0x17A9BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17A9B8u;
            // 0x17a9bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17A9D0u;
            goto label_17a9d0;
        }
    }
    ctx->pc = 0x17A9C0u;
    // 0x17a9c0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x17A9C0u;
    {
        const bool branch_taken_0x17a9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A9C0u;
        // 0x17a9c4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a9c0) {
            ctx->pc = 0x17AA38u;
            goto label_17aa38;
        }
    }
    ctx->pc = 0x17A9C8u;
label_17a9c8:
    // 0x17a9c8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x17A9C8u;
    {
        const bool branch_taken_0x17a9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A9C8u;
        // 0x17a9cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a9c8) {
            ctx->pc = 0x17AA34u;
            goto label_17aa34;
        }
    }
    ctx->pc = 0x17A9D0u;
label_17a9d0:
    // 0x17a9d0: 0x50a2000b  beql        $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x17A9D0u;
    {
        const bool branch_taken_0x17a9d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x17a9d0) {
            ctx->pc = 0x17A9D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17A9D0u;
            // 0x17a9d4: 0x8c830058  lw          $v1, 0x58($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17AA00u;
            goto label_17aa00;
        }
    }
    ctx->pc = 0x17A9D8u;
    // 0x17a9d8: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x17A9D8u;
    {
        const bool branch_taken_0x17a9d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a9d8) {
            ctx->pc = 0x17A9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17A9D8u;
            // 0x17a9dc: 0x8c830058  lw          $v1, 0x58($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17A9E8u;
            goto label_17a9e8;
        }
    }
    ctx->pc = 0x17A9E0u;
    // 0x17a9e0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x17A9E0u;
    {
        const bool branch_taken_0x17a9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A9E0u;
        // 0x17a9e4: 0xe41021  addu        $v0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a9e0) {
            ctx->pc = 0x17AA18u;
            goto label_17aa18;
        }
    }
    ctx->pc = 0x17A9E8u;
label_17a9e8:
    // 0x17a9e8: 0x3c02feff  lui         $v0, 0xFEFF
    ctx->pc = 0x17a9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65279 << 16));
    // 0x17a9ec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x17a9ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x17a9f0: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x17a9f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x17a9f4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x17a9f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x17a9f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x17A9F8u;
    {
        const bool branch_taken_0x17a9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A9F8u;
        // 0x17a9fc: 0xac820058  sw          $v0, 0x58($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a9f8) {
            ctx->pc = 0x17AA14u;
            goto label_17aa14;
        }
    }
    ctx->pc = 0x17AA00u;
label_17aa00:
    // 0x17aa00: 0x3c02fdff  lui         $v0, 0xFDFF
    ctx->pc = 0x17aa00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65023 << 16));
    // 0x17aa04: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x17aa04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x17aa08: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x17aa08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17aa0c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x17aa0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x17aa10: 0xac820058  sw          $v0, 0x58($a0)
    ctx->pc = 0x17aa10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 2));
label_17aa14:
    // 0x17aa14: 0xe41021  addu        $v0, $a3, $a0
    ctx->pc = 0x17aa14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_17aa18:
    // 0x17aa18: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x17aa18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17aa1c: 0xac460068  sw          $a2, 0x68($v0)
    ctx->pc = 0x17aa1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 104), GPR_U32(ctx, 6));
    // 0x17aa20: 0x8c440070  lw          $a0, 0x70($v0)
    ctx->pc = 0x17aa20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x17aa24: 0xc053d00  jal         func_14F400
    ctx->pc = 0x17AA24u;
    SET_GPR_U32(ctx, 31, 0x17AA2Cu);
    ctx->pc = 0x17AA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AA24u;
    // 0x17aa28: 0x24500060  addiu       $s0, $v0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F400u, 0x17AA24u, 0x17AA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AA2Cu;
label_17aa2c:
    // 0x17aa2c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x17aa2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x17aa30: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x17aa30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_17aa34:
    // 0x17aa34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17aa34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_17aa38:
    // 0x17aa38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17aa38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17aa3c: 0x3e00008  jr          $ra
    ctx->pc = 0x17AA3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17AA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AA3Cu;
        // 0x17aa40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AA3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17AA44u;
    // 0x17aa44: 0x0  nop
    ctx->pc = 0x17aa44u;
    // NOP
    // 0x17aa48: 0x0  nop
    ctx->pc = 0x17aa48u;
    // NOP
    // 0x17aa4c: 0x0  nop
    ctx->pc = 0x17aa4cu;
    // NOP
label_17aa50:
    // 0x17aa50: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x17AA50u;
    {
        const bool branch_taken_0x17aa50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17aa50) {
            ctx->pc = 0x17AA5Cu;
            goto label_17aa5c;
        }
    }
    ctx->pc = 0x17AA58u;
    // 0x17aa58: 0xaf849b74  sw          $a0, -0x648C($gp)
    ctx->pc = 0x17aa58u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941556), GPR_U32(ctx, 4));
label_17aa5c:
    // 0x17aa5c: 0x3e00008  jr          $ra
    ctx->pc = 0x17AA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AA5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17AA64u;
    // 0x17aa64: 0x0  nop
    ctx->pc = 0x17aa64u;
    // NOP
    // 0x17aa68: 0x0  nop
    ctx->pc = 0x17aa68u;
    // NOP
    // 0x17aa6c: 0x0  nop
    ctx->pc = 0x17aa6cu;
    // NOP
    ctx->pc = 0x17aa70u;
}
