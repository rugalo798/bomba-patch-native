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

// Function: sub_0011FDC0
// Address: 0x11fdc0 - 0x11fe60
void sub_0011FDC0_0x11fdc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FDC0_0x11fdc0");
#endif

    switch (ctx->pc) {
        case 0x11fdd8u: goto label_11fdd8;
        default: break;
    }

    ctx->pc = 0x11fdc0u;

    // 0x11fdc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11fdc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11fdc4: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x11fdc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x11fdc8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x11fdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x11fdcc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x11fdccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x11fdd0: 0xc047cb2  jal         func_11F2C8
    ctx->pc = 0x11FDD0u;
    SET_GPR_U32(ctx, 31, 0x11FDD8u);
    ctx->pc = 0x11FDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FDD0u;
    // 0x11fdd4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F2C8u, 0x11FDD0u, 0x11FDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FDD8u;
label_11fdd8:
    // 0x11fdd8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x11fdd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fddc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x11fddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11fde0: 0x38830002  xori        $v1, $a0, 0x2
    ctx->pc = 0x11fde0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
    // 0x11fde4: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x11FDE4u;
    {
        const bool branch_taken_0x11fde4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FDE4u;
        // 0x11fde8: 0x2c850002  sltiu       $a1, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fde4) {
            ctx->pc = 0x11FE54u;
            goto label_11fe54;
        }
    }
    ctx->pc = 0x11FDECu;
    // 0x11fdec: 0x14a0001a  bnez        $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x11FDECu;
    {
        const bool branch_taken_0x11fdec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x11FDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FDECu;
        // 0x11fdf0: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fdec) {
            ctx->pc = 0x11FE58u;
            goto label_11fe58;
        }
    }
    ctx->pc = 0x11FDF4u;
    // 0x11fdf4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x11fdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11fdf8: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x11FDF8u;
    {
        const bool branch_taken_0x11fdf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11FDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FDF8u;
        // 0x11fdfc: 0x38830004  xori        $v1, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fdf8) {
            ctx->pc = 0x11FE58u;
            goto label_11fe58;
        }
    }
    ctx->pc = 0x11FE00u;
    // 0x11fe00: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x11FE00u;
    {
        const bool branch_taken_0x11fe00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FE00u;
        // 0x11fe04: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fe00) {
            ctx->pc = 0x11FE58u;
            goto label_11fe58;
        }
    }
    ctx->pc = 0x11FE08u;
    // 0x11fe08: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x11fe08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11fe0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x11fe0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fe10: 0x4800011  bltz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x11FE10u;
    {
        const bool branch_taken_0x11fe10 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x11FE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FE10u;
        // 0x11fe14: 0x28830020  slti        $v1, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fe10) {
            ctx->pc = 0x11FE58u;
            goto label_11fe58;
        }
    }
    ctx->pc = 0x11FE18u;
    // 0x11fe18: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x11FE18u;
    {
        const bool branch_taken_0x11fe18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FE18u;
        // 0x11fe1c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fe18) {
            ctx->pc = 0x11FE58u;
            goto label_11fe58;
        }
    }
    ctx->pc = 0x11FE20u;
    // 0x11fe20: 0x2882003d  slti        $v0, $a0, 0x3D
    ctx->pc = 0x11fe20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x11fe24: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11FE24u;
    {
        const bool branch_taken_0x11fe24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FE24u;
        // 0x11fe28: 0x2403003c  addiu       $v1, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fe24) {
            ctx->pc = 0x11FE40u;
            goto label_11fe40;
        }
    }
    ctx->pc = 0x11FE2Cu;
    // 0x11fe2c: 0xdfa20010  ld          $v0, 0x10($sp)
    ctx->pc = 0x11fe2cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11fe30: 0x2483ffc4  addiu       $v1, $a0, -0x3C
    ctx->pc = 0x11fe30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967236));
    // 0x11fe34: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x11FE34u;
    {
        const bool branch_taken_0x11fe34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FE34u;
        // 0x11fe38: 0x621014  dsllv       $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 3) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fe34) {
            ctx->pc = 0x11FE4Cu;
            goto label_11fe4c;
        }
    }
    ctx->pc = 0x11FE3Cu;
    // 0x11fe3c: 0x0  nop
    ctx->pc = 0x11fe3cu;
    // NOP
label_11fe40:
    // 0x11fe40: 0xdfa20010  ld          $v0, 0x10($sp)
    ctx->pc = 0x11fe40u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11fe44: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x11fe44u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11fe48: 0x621016  dsrlv       $v0, $v0, $v1
    ctx->pc = 0x11fe48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (GPR_U32(ctx, 3) & 0x3F));
label_11fe4c:
    // 0x11fe4c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11fe4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11fe50: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11fe50u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_11fe54:
    // 0x11fe54: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x11fe54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_11fe58:
    // 0x11fe58: 0x3e00008  jr          $ra
    ctx->pc = 0x11FE58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FE58u;
        // 0x11fe5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FE58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FE60u;
}
