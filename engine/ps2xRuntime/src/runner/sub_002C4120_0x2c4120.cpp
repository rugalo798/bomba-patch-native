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

// Function: sub_002C4120
// Address: 0x2c4120 - 0x2c41e0
void sub_002C4120_0x2c4120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C4120_0x2c4120");
#endif

    switch (ctx->pc) {
        case 0x2c4170u: goto label_2c4170;
        case 0x2c4178u: goto label_2c4178;
        case 0x2c4184u: goto label_2c4184;
        case 0x2c41ccu: goto label_2c41cc;
        default: break;
    }

    ctx->pc = 0x2c4120u;

    // 0x2c4120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c4120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c4124: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x2c4124u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x2c4128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c4128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c412c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x2c412cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x2c4130: 0x906536fc  lbu         $a1, 0x36FC($v1)
    ctx->pc = 0x2c4130u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x9036FCu));
    // 0x2c4134: 0x248436ff  addiu       $a0, $a0, 0x36FF
    ctx->pc = 0x2c4134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14079));
    // 0x2c4138: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2c4138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2c413c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2c413cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2c4140: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x2c4140u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c4144: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2C4144u;
    {
        const bool branch_taken_0x2c4144 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c4144) {
            ctx->pc = 0x2C4178u;
            goto label_2c4178;
        }
    }
    ctx->pc = 0x2C414Cu;
    // 0x2c414c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2c414cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2c4150: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C4150u;
    {
        const bool branch_taken_0x2c4150 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c4150) {
            ctx->pc = 0x2C4178u;
            goto label_2c4178;
        }
    }
    ctx->pc = 0x2C4158u;
    // 0x2c4158: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2c4158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2c415c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C415Cu;
    {
        const bool branch_taken_0x2c415c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c415c) {
            ctx->pc = 0x2C4178u;
            goto label_2c4178;
        }
    }
    ctx->pc = 0x2C4164u;
    // 0x2c4164: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2c4164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2c4168: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C4168u;
    {
        const bool branch_taken_0x2c4168 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c4168) {
            ctx->pc = 0x2C4178u;
            goto label_2c4178;
        }
    }
    ctx->pc = 0x2C4170u;
label_2c4170:
    // 0x2c4170: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2C4170u;
    {
        const bool branch_taken_0x2c4170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4170u;
        // 0x2c4174: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4170) {
            ctx->pc = 0x2C41D0u;
            goto label_2c41d0;
        }
    }
    ctx->pc = 0x2C4178u;
label_2c4178:
    // 0x2c4178: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x2c4178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x2c417c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2C417Cu;
    SET_GPR_U32(ctx, 31, 0x2C4184u);
    ctx->pc = 0x2C4180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C417Cu;
    // 0x2c4180: 0x34440100  ori         $a0, $v0, 0x100 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2C417Cu, 0x2C4184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4184u;
label_2c4184:
    // 0x2c4184: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c4184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c4188: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x2c4188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x2c418c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C418Cu;
    {
        const bool branch_taken_0x2c418c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C418Cu;
        // 0x2c4190: 0x24650034  addiu       $a1, $v1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c418c) {
            ctx->pc = 0x2C41A8u;
            goto label_2c41a8;
        }
    }
    ctx->pc = 0x2C4194u;
    // 0x2c4194: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2c4194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x2c4198: 0x24634120  addiu       $v1, $v1, 0x4120
    ctx->pc = 0x2c4198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16672));
    // 0x2c419c: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C419Cu;
    {
        const bool branch_taken_0x2c419c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2c419c) {
            ctx->pc = 0x2C41A8u;
            goto label_2c41a8;
        }
    }
    ctx->pc = 0x2C41A4u;
    // 0x2c41a4: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x2c41a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_2c41a8:
    // 0x2c41a8: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c41a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c41ac: 0x24640034  addiu       $a0, $v1, 0x34
    ctx->pc = 0x2c41acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
    // 0x2c41b0: 0x8c630034  lw          $v1, 0x34($v1)
    ctx->pc = 0x2c41b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x2c41b4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C41B4u;
    {
        const bool branch_taken_0x2c41b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c41b4) {
            ctx->pc = 0x2C41CCu;
            goto label_2c41cc;
        }
    }
    ctx->pc = 0x2C41BCu;
    // 0x2c41bc: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2c41bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x2c41c0: 0x24634070  addiu       $v1, $v1, 0x4070
    ctx->pc = 0x2c41c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16496));
    // 0x2c41c4: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x2C41C4u;
    {
        const bool branch_taken_0x2c41c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C41C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C41C4u;
        // 0x2c41c8: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c41c4) {
            ctx->pc = 0x2C4170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c4170;
        }
    }
    ctx->pc = 0x2C41CCu;
label_2c41cc:
    // 0x2c41cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c41ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c41d0:
    // 0x2c41d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C41D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C41D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C41D0u;
        // 0x2c41d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C41D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C41D8u;
    // 0x2c41d8: 0x0  nop
    ctx->pc = 0x2c41d8u;
    // NOP
    // 0x2c41dc: 0x0  nop
    ctx->pc = 0x2c41dcu;
    // NOP
    ctx->pc = 0x2c41e0u;
}
