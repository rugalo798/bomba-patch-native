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

// Function: sub_0016DD20
// Address: 0x16dd20 - 0x16df08
void sub_0016DD20_0x16dd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DD20_0x16dd20");
#endif

    switch (ctx->pc) {
        case 0x16dd60u: goto label_16dd60;
        case 0x16dd74u: goto label_16dd74;
        case 0x16dd90u: goto label_16dd90;
        case 0x16dd98u: goto label_16dd98;
        case 0x16dde0u: goto label_16dde0;
        case 0x16de18u: goto label_16de18;
        case 0x16de20u: goto label_16de20;
        case 0x16de2cu: goto label_16de2c;
        case 0x16de40u: goto label_16de40;
        case 0x16de88u: goto label_16de88;
        case 0x16dea0u: goto label_16dea0;
        case 0x16deacu: goto label_16deac;
        case 0x16deccu: goto label_16decc;
        case 0x16ded8u: goto label_16ded8;
        case 0x16dee0u: goto label_16dee0;
        default: break;
    }

    ctx->pc = 0x16dd20u;

    // 0x16dd20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16dd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16dd24: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16dd24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16dd28: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16dd28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16dd2c: 0x2463a1b8  addiu       $v1, $v1, -0x5E48
    ctx->pc = 0x16dd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943160));
    // 0x16dd30: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16dd30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16dd34: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16dd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16dd38: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16dd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16dd3c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16dd3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16dd40: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x16dd40u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x36A1B8u));
    // 0x16dd44: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16dd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16dd48: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x16DD48u;
    {
        const bool branch_taken_0x16dd48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16DD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DD48u;
        // 0x16dd4c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dd48) {
            ctx->pc = 0x16DDC0u;
            goto label_16ddc0;
        }
    }
    ctx->pc = 0x16DD50u;
    // 0x16dd50: 0x3c130037  lui         $s3, 0x37
    ctx->pc = 0x16dd50u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
    // 0x16dd54: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x16dd54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16dd58: 0x2670a1c0  addiu       $s0, $s3, -0x5E40
    ctx->pc = 0x16dd58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294943168));
    // 0x16dd5c: 0x2411001f  addiu       $s1, $zero, 0x1F
    ctx->pc = 0x16dd5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_16dd60:
    // 0x16dd60: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x16dd60u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16dd64: 0x54520004  bnel        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x16DD64u;
    {
        const bool branch_taken_0x16dd64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x16dd64) {
            ctx->pc = 0x16DD68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16DD64u;
            // 0x16dd68: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16DD78u;
            goto label_16dd78;
        }
    }
    ctx->pc = 0x16DD6Cu;
    // 0x16dd6c: 0xc05b4f0  jal         func_16D3C0
    ctx->pc = 0x16DD6Cu;
    SET_GPR_U32(ctx, 31, 0x16DD74u);
    ctx->pc = 0x16DD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DD6Cu;
    // 0x16dd70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D3C0u, 0x16DD6Cu, 0x16DD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DD74u;
label_16dd74:
    // 0x16dd74: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x16dd74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_16dd78:
    // 0x16dd78: 0x621fff9  bgez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x16DD78u;
    {
        const bool branch_taken_0x16dd78 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x16DD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DD78u;
        // 0x16dd7c: 0x26100238  addiu       $s0, $s0, 0x238 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dd78) {
            ctx->pc = 0x16DD60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16dd60;
        }
    }
    ctx->pc = 0x16DD80u;
    // 0x16dd80: 0x2664a1c0  addiu       $a0, $s3, -0x5E40
    ctx->pc = 0x16dd80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294943168));
    // 0x16dd84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16dd84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dd88: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x16DD88u;
    SET_GPR_U32(ctx, 31, 0x16DD90u);
    ctx->pc = 0x16DD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DD88u;
    // 0x16dd8c: 0x24064700  addiu       $a2, $zero, 0x4700 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x16DD88u, 0x16DD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DD90u;
label_16dd90:
    // 0x16dd90: 0xc05b726  jal         func_16DC98
    ctx->pc = 0x16DD90u;
    SET_GPR_U32(ctx, 31, 0x16DD98u);
    ctx->pc = 0x16DC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DC98u, 0x16DD90u, 0x16DD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DD98u;
label_16dd98:
    // 0x16dd98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16dd98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16dd9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16dd9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dda0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16dda0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16dda4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16dda4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dda8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16dda8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16ddac: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16ddacu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16ddb0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16ddb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16ddb4: 0x805b6f6  j           func_16DBD8
    ctx->pc = 0x16DDB4u;
    ctx->pc = 0x16DDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DDB4u;
    // 0x16ddb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DBD8u;
    sub_0016DBD8_0x16dbd8(rdram, ctx, runtime); return;
    ctx->pc = 0x16DDBCu;
    // 0x16ddbc: 0x0  nop
    ctx->pc = 0x16ddbcu;
    // NOP
label_16ddc0:
    // 0x16ddc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16ddc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ddc4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16ddc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16ddc8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16ddc8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16ddcc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16ddccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16ddd0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16ddd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16ddd4: 0x3e00008  jr          $ra
    ctx->pc = 0x16DDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DDD4u;
        // 0x16ddd8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DDD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DDDCu;
    // 0x16dddc: 0x0  nop
    ctx->pc = 0x16dddcu;
    // NOP
label_16dde0:
    // 0x16dde0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16dde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16dde4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16dde4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16dde8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16dde8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ddec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16ddecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16ddf0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16ddf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16ddf4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x16ddf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x16ddf8: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x16ddf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x16ddfc: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x16ddfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x16de00: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x16de00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x16de04: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x16de04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x16de08: 0x18600039  blez        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x16DE08u;
    {
        const bool branch_taken_0x16de08 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x16DE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DE08u;
        // 0x16de0c: 0x24510038  addiu       $s1, $v0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16de08) {
            ctx->pc = 0x16DEF0u;
            goto label_16def0;
        }
    }
    ctx->pc = 0x16DE10u;
    // 0x16de10: 0xc057aa2  jal         func_15EA88
    ctx->pc = 0x16DE10u;
    SET_GPR_U32(ctx, 31, 0x16DE18u);
    ctx->pc = 0x16DE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DE10u;
    // 0x16de14: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EA88u, 0x16DE10u, 0x16DE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DE18u;
label_16de18:
    // 0x16de18: 0xc0579d6  jal         func_15E758
    ctx->pc = 0x16DE18u;
    SET_GPR_U32(ctx, 31, 0x16DE20u);
    ctx->pc = 0x16DE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DE18u;
    // 0x16de1c: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E758u, 0x16DE18u, 0x16DE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DE20u;
label_16de20:
    // 0x16de20: 0x8e320004  lw          $s2, 0x4($s1)
    ctx->pc = 0x16de20u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x16de24: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x16DE24u;
    SET_GPR_U32(ctx, 31, 0x16DE2Cu);
    ctx->pc = 0x16DE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DE24u;
    // 0x16de28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x16DE24u, 0x16DE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DE2Cu;
label_16de2c:
    // 0x16de2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16de2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16de30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x16de30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16de34: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x16DE34u;
    {
        const bool branch_taken_0x16de34 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DE34u;
        // 0x16de38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16de34) {
            ctx->pc = 0x16DE5Cu;
            goto label_16de5c;
        }
    }
    ctx->pc = 0x16DE3Cu;
    // 0x16de3c: 0x0  nop
    ctx->pc = 0x16de3cu;
    // NOP
label_16de40:
    // 0x16de40: 0x2451021  addu        $v0, $s2, $a1
    ctx->pc = 0x16de40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x16de44: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x16de44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x16de48: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x16de48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16de4c: 0xa6202b  sltu        $a0, $a1, $a2
    ctx->pc = 0x16de4cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x16de50: 0x0  nop
    ctx->pc = 0x16de50u;
    // NOP
    // 0x16de54: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x16DE54u;
    {
        const bool branch_taken_0x16de54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16DE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DE54u;
        // 0x16de58: 0xe33821  addu        $a3, $a3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16de54) {
            ctx->pc = 0x16DE40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16de40;
        }
    }
    ctx->pc = 0x16DE5Cu;
label_16de5c:
    // 0x16de5c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x16de5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x16de60: 0x10e20009  beq         $a3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16DE60u;
    {
        const bool branch_taken_0x16de60 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x16DE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DE60u;
        // 0x16de64: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16de60) {
            ctx->pc = 0x16DE88u;
            goto label_16de88;
        }
    }
    ctx->pc = 0x16DE68u;
    // 0x16de68: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x16de68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x16de6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16de6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16de70: 0x2484d3e0  addiu       $a0, $a0, -0x2C20
    ctx->pc = 0x16de70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956000));
    // 0x16de74: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16de74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16de78: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16de78u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16de7c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16de7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16de80: 0x805b700  j           func_16DC00
    ctx->pc = 0x16DE80u;
    ctx->pc = 0x16DE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DE80u;
    // 0x16de84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    sub_0016DC00_0x16dc00(rdram, ctx, runtime); return;
    ctx->pc = 0x16DE88u;
label_16de88:
    // 0x16de88: 0x8e270010  lw          $a3, 0x10($s1)
    ctx->pc = 0x16de88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x16de8c: 0x8e280014  lw          $t0, 0x14($s1)
    ctx->pc = 0x16de8cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x16de90: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x16de90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x16de94: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x16de94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x16de98: 0xc057972  jal         func_15E5C8
    ctx->pc = 0x16DE98u;
    SET_GPR_U32(ctx, 31, 0x16DEA0u);
    ctx->pc = 0x16DE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DE98u;
    // 0x16de9c: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E5C8u, 0x16DE98u, 0x16DEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DEA0u;
label_16dea0:
    // 0x16dea0: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x16dea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x16dea4: 0xc057b00  jal         func_15EC00
    ctx->pc = 0x16DEA4u;
    SET_GPR_U32(ctx, 31, 0x16DEACu);
    ctx->pc = 0x16DEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DEA4u;
    // 0x16dea8: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EC00u, 0x16DEA4u, 0x16DEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DEACu;
label_16deac:
    // 0x16deac: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x16deacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x16deb0: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x16deb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x16deb4: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x16deb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x16deb8: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x16deb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x16debc: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x16debcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x16dec0: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x16dec0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x16dec4: 0xc057d22  jal         func_15F488
    ctx->pc = 0x16DEC4u;
    SET_GPR_U32(ctx, 31, 0x16DECCu);
    ctx->pc = 0x16DEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DEC4u;
    // 0x16dec8: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F488u, 0x16DEC4u, 0x16DECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DECCu;
label_16decc:
    // 0x16decc: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x16deccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x16ded0: 0xc057a24  jal         func_15E890
    ctx->pc = 0x16DED0u;
    SET_GPR_U32(ctx, 31, 0x16DED8u);
    ctx->pc = 0x16DED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DED0u;
    // 0x16ded4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E890u, 0x16DED0u, 0x16DED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DED8u;
label_16ded8:
    // 0x16ded8: 0xc057a60  jal         func_15E980
    ctx->pc = 0x16DED8u;
    SET_GPR_U32(ctx, 31, 0x16DEE0u);
    ctx->pc = 0x16DEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DED8u;
    // 0x16dedc: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E980u, 0x16DED8u, 0x16DEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DEE0u;
label_16dee0:
    // 0x16dee0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16dee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16dee4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16dee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16dee8: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x16dee8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x16deec: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x16deecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_16def0:
    // 0x16def0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16def0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16def4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16def4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16def8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16def8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16defc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16defcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16df00: 0x3e00008  jr          $ra
    ctx->pc = 0x16DF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DF00u;
        // 0x16df04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DF08u;
}
