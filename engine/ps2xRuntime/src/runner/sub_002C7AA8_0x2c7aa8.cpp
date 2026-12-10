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

// Function: sub_002C7AA8
// Address: 0x2c7aa8 - 0x2c7b60
void sub_002C7AA8_0x2c7aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7AA8_0x2c7aa8");
#endif

    switch (ctx->pc) {
        case 0x2c7ab8u: goto label_2c7ab8;
        case 0x2c7ac8u: goto label_2c7ac8;
        case 0x2c7ad0u: goto label_2c7ad0;
        case 0x2c7af8u: goto label_2c7af8;
        case 0x2c7b08u: goto label_2c7b08;
        case 0x2c7b18u: goto label_2c7b18;
        case 0x2c7b20u: goto label_2c7b20;
        case 0x2c7b3cu: goto label_2c7b3c;
        case 0x2c7b48u: goto label_2c7b48;
        default: break;
    }

    ctx->pc = 0x2c7aa8u;

    // 0x2c7aa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c7aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c7aac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c7aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c7ab0: 0xc0b1e5a  jal         func_2C7968
    ctx->pc = 0x2C7AB0u;
    SET_GPR_U32(ctx, 31, 0x2C7AB8u);
    ctx->pc = 0x2C7968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7968u, 0x2C7AB0u, 0x2C7AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7AB8u;
label_2c7ab8:
    // 0x2c7ab8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C7AB8u;
    {
        const bool branch_taken_0x2c7ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7AB8u;
        // 0x2c7abc: 0x3c020039  lui         $v0, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7ab8) {
            ctx->pc = 0x2C7AC8u;
            goto label_2c7ac8;
        }
    }
    ctx->pc = 0x2C7AC0u;
    // 0x2c7ac0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2C7AC0u;
    {
        const bool branch_taken_0x2c7ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7AC0u;
        // 0x2c7ac4: 0x84425200  lh          $v0, 0x5200($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7ac0) {
            ctx->pc = 0x2C7AE8u;
            goto label_2c7ae8;
        }
    }
    ctx->pc = 0x2C7AC8u;
label_2c7ac8:
    // 0x2c7ac8: 0xc041504  jal         func_105410
    ctx->pc = 0x2C7AC8u;
    SET_GPR_U32(ctx, 31, 0x2C7AD0u);
    ctx->pc = 0x2C7ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7AC8u;
    // 0x2c7acc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105410u, 0x2C7AC8u, 0x2C7AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7AD0u;
label_2c7ad0:
    // 0x2c7ad0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2c7ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c7ad4: 0x2404021c  addiu       $a0, $zero, 0x21C
    ctx->pc = 0x2c7ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 540));
    // 0x2c7ad8: 0x21b42  srl         $v1, $v0, 13
    ctx->pc = 0x2c7ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 13));
    // 0x2c7adc: 0x21543  sra         $v0, $v0, 21
    ctx->pc = 0x2c7adcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 21));
    // 0x2c7ae0: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x2c7ae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x2c7ae4: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x2c7ae4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_2c7ae8:
    // 0x2c7ae8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c7ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c7aec: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7AECu;
        // 0x2c7af0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7AF4u;
    // 0x2c7af4: 0x0  nop
    ctx->pc = 0x2c7af4u;
    // NOP
label_2c7af8:
    // 0x2c7af8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c7af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c7afc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c7afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c7b00: 0xc0b1e5a  jal         func_2C7968
    ctx->pc = 0x2C7B00u;
    SET_GPR_U32(ctx, 31, 0x2C7B08u);
    ctx->pc = 0x2C7968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7968u, 0x2C7B00u, 0x2C7B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7B08u;
label_2c7b08:
    // 0x2c7b08: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C7B08u;
    {
        const bool branch_taken_0x2c7b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7B08u;
        // 0x2c7b0c: 0x3c020039  lui         $v0, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7b08) {
            ctx->pc = 0x2C7B18u;
            goto label_2c7b18;
        }
    }
    ctx->pc = 0x2C7B10u;
    // 0x2c7b10: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2C7B10u;
    {
        const bool branch_taken_0x2c7b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7B10u;
        // 0x2c7b14: 0x90425203  lbu         $v0, 0x5203($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20995)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7b10) {
            ctx->pc = 0x2C7B50u;
            goto label_2c7b50;
        }
    }
    ctx->pc = 0x2C7B18u;
label_2c7b18:
    // 0x2c7b18: 0xc041504  jal         func_105410
    ctx->pc = 0x2C7B18u;
    SET_GPR_U32(ctx, 31, 0x2C7B20u);
    ctx->pc = 0x2C7B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7B18u;
    // 0x2c7b1c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105410u, 0x2C7B18u, 0x2C7B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7B20u;
label_2c7b20:
    // 0x2c7b20: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2c7b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c7b24: 0x21342  srl         $v0, $v0, 13
    ctx->pc = 0x2c7b24u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 13));
    // 0x2c7b28: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x2c7b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x2c7b2c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C7B2Cu;
    {
        const bool branch_taken_0x2c7b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C7B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7B2Cu;
        // 0x2c7b30: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7b2c) {
            ctx->pc = 0x2C7B3Cu;
            goto label_2c7b3c;
        }
    }
    ctx->pc = 0x2C7B34u;
    // 0x2c7b34: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C7B34u;
    {
        const bool branch_taken_0x2c7b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7B34u;
        // 0x2c7b38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7b34) {
            ctx->pc = 0x2C7B50u;
            goto label_2c7b50;
        }
    }
    ctx->pc = 0x2C7B3Cu;
label_2c7b3c:
    // 0x2c7b3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c7b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c7b40: 0xc04159c  jal         func_105670
    ctx->pc = 0x2C7B40u;
    SET_GPR_U32(ctx, 31, 0x2C7B48u);
    ctx->pc = 0x2C7B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7B40u;
    // 0x2c7b44: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105670u, 0x2C7B40u, 0x2C7B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7B48u;
label_2c7b48:
    // 0x2c7b48: 0x93a30004  lbu         $v1, 0x4($sp)
    ctx->pc = 0x2c7b48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2c7b4c: 0x31182  srl         $v0, $v1, 6
    ctx->pc = 0x2c7b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 6));
label_2c7b50:
    // 0x2c7b50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c7b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c7b54: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7B54u;
        // 0x2c7b58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7B5Cu;
    // 0x2c7b5c: 0x0  nop
    ctx->pc = 0x2c7b5cu;
    // NOP
    ctx->pc = 0x2c7b60u;
}
