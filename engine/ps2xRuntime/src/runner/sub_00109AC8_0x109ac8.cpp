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

// Function: sub_00109AC8
// Address: 0x109ac8 - 0x109b50
void sub_00109AC8_0x109ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109AC8_0x109ac8");
#endif

    switch (ctx->pc) {
        case 0x109ae0u: goto label_109ae0;
        case 0x109ae8u: goto label_109ae8;
        case 0x109b08u: goto label_109b08;
        case 0x109b1cu: goto label_109b1c;
        case 0x109b24u: goto label_109b24;
        case 0x109b38u: goto label_109b38;
        default: break;
    }

    ctx->pc = 0x109ac8u;

    // 0x109ac8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x109ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x109acc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x109accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x109ad0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x109ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x109ad4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x109ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x109ad8: 0xc042676  jal         func_1099D8
    ctx->pc = 0x109AD8u;
    SET_GPR_U32(ctx, 31, 0x109AE0u);
    ctx->pc = 0x109ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109AD8u;
    // 0x109adc: 0x3c110035  lui         $s1, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)53 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1099D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1099D8u, 0x109AD8u, 0x109AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109AE0u;
label_109ae0:
    // 0x109ae0: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x109AE0u;
    SET_GPR_U32(ctx, 31, 0x109AE8u);
    ctx->pc = 0x109AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109AE0u;
    // 0x109ae4: 0x8e243c18  lw          $a0, 0x3C18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 15384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x109AE0u, 0x109AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109AE8u;
label_109ae8:
    // 0x109ae8: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x109ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x109aec: 0x2470ed00  addiu       $s0, $v1, -0x1300
    ctx->pc = 0x109aecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962432));
    // 0x109af0: 0x26030200  addiu       $v1, $s0, 0x200
    ctx->pc = 0x109af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    // 0x109af4: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x109af4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x109af8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x109AF8u;
    {
        const bool branch_taken_0x109af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x109AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109AF8u;
        // 0x109afc: 0x3c051000  lui         $a1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109af8) {
            ctx->pc = 0x109B30u;
            goto label_109b30;
        }
    }
    ctx->pc = 0x109B00u;
    // 0x109b00: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x109b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x109b04: 0x0  nop
    ctx->pc = 0x109b04u;
    // NOP
label_109b08:
    // 0x109b08: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x109B08u;
    {
        const bool branch_taken_0x109b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x109b08) {
            ctx->pc = 0x109B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x109B08u;
            // 0x109b0c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x109B24u;
            goto label_109b24;
        }
    }
    ctx->pc = 0x109B10u;
    // 0x109b10: 0x8e243c18  lw          $a0, 0x3C18($s1)
    ctx->pc = 0x109b10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 15384)));
    // 0x109b14: 0xc0414e0  jal         func_105380
    ctx->pc = 0x109B14u;
    SET_GPR_U32(ctx, 31, 0x109B1Cu);
    ctx->pc = 0x109B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109B14u;
    // 0x109b18: 0xae050004  sw          $a1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x109B14u, 0x109B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109B1Cu;
label_109b1c:
    // 0x109b1c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x109B1Cu;
    {
        const bool branch_taken_0x109b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109B1Cu;
        // 0x109b20: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109b1c) {
            ctx->pc = 0x109B3Cu;
            goto label_109b3c;
        }
    }
    ctx->pc = 0x109B24u;
label_109b24:
    // 0x109b24: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x109b24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x109b28: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x109B28u;
    {
        const bool branch_taken_0x109b28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x109b28) {
            ctx->pc = 0x109B2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x109B28u;
            // 0x109b2c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x109B08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_109b08;
        }
    }
    ctx->pc = 0x109B30u;
label_109b30:
    // 0x109b30: 0xc0414e0  jal         func_105380
    ctx->pc = 0x109B30u;
    SET_GPR_U32(ctx, 31, 0x109B38u);
    ctx->pc = 0x109B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109B30u;
    // 0x109b34: 0x8e243c18  lw          $a0, 0x3C18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 15384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x109B30u, 0x109B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109B38u;
label_109b38:
    // 0x109b38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x109b38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_109b3c:
    // 0x109b3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x109b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x109b40: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x109b40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x109b44: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x109b44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x109b48: 0x3e00008  jr          $ra
    ctx->pc = 0x109B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109B48u;
        // 0x109b4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109B50u;
}
