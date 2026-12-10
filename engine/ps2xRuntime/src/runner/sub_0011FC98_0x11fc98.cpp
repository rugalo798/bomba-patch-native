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

// Function: sub_0011FC98
// Address: 0x11fc98 - 0x11fd38
void sub_0011FC98_0x11fc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FC98_0x11fc98");
#endif

    switch (ctx->pc) {
        case 0x11fcb0u: goto label_11fcb0;
        case 0x11fd08u: goto label_11fd08;
        default: break;
    }

    ctx->pc = 0x11fc98u;

    // 0x11fc98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11fc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11fc9c: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x11fc9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x11fca0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x11fca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x11fca4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x11fca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x11fca8: 0xc047cb2  jal         func_11F2C8
    ctx->pc = 0x11FCA8u;
    SET_GPR_U32(ctx, 31, 0x11FCB0u);
    ctx->pc = 0x11FCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FCA8u;
    // 0x11fcac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F2C8u, 0x11FCA8u, 0x11FCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FCB0u;
label_11fcb0:
    // 0x11fcb0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x11fcb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fcb4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x11fcb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11fcb8: 0x38830002  xori        $v1, $a0, 0x2
    ctx->pc = 0x11fcb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
    // 0x11fcbc: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x11FCBCu;
    {
        const bool branch_taken_0x11fcbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FCBCu;
        // 0x11fcc0: 0x2c850002  sltiu       $a1, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fcbc) {
            ctx->pc = 0x11FD28u;
            goto label_11fd28;
        }
    }
    ctx->pc = 0x11FCC4u;
    // 0x11fcc4: 0x14a00019  bnez        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x11FCC4u;
    {
        const bool branch_taken_0x11fcc4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x11FCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FCC4u;
        // 0x11fcc8: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fcc4) {
            ctx->pc = 0x11FD2Cu;
            goto label_11fd2c;
        }
    }
    ctx->pc = 0x11FCCCu;
    // 0x11fccc: 0x38820004  xori        $v0, $a0, 0x4
    ctx->pc = 0x11fcccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)4);
    // 0x11fcd0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x11FCD0u;
    {
        const bool branch_taken_0x11fcd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FCD0u;
        // 0x11fcd4: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fcd0) {
            ctx->pc = 0x11FCF4u;
            goto label_11fcf4;
        }
    }
    ctx->pc = 0x11FCD8u;
    // 0x11fcd8: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x11fcd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11fcdc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x11fcdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fce0: 0x4a00012  bltz        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x11FCE0u;
    {
        const bool branch_taken_0x11fce0 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x11FCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FCE0u;
        // 0x11fce4: 0x28a3001f  slti        $v1, $a1, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)31) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fce0) {
            ctx->pc = 0x11FD2Cu;
            goto label_11fd2c;
        }
    }
    ctx->pc = 0x11FCE8u;
    // 0x11fce8: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x11FCE8u;
    {
        const bool branch_taken_0x11fce8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11FCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FCE8u;
        // 0x11fcec: 0x2403003c  addiu       $v1, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fce8) {
            ctx->pc = 0x11FD08u;
            goto label_11fd08;
        }
    }
    ctx->pc = 0x11FCF0u;
    // 0x11fcf0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x11fcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_11fcf4:
    // 0x11fcf4: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x11fcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x11fcf8: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x11fcf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x11fcfc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11fcfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11fd00: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x11FD00u;
    {
        const bool branch_taken_0x11fd00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FD00u;
        // 0x11fd04: 0x83100b  movn        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fd00) {
            ctx->pc = 0x11FD28u;
            goto label_11fd28;
        }
    }
    ctx->pc = 0x11FD08u;
label_11fd08:
    // 0x11fd08: 0xdfa20010  ld          $v0, 0x10($sp)
    ctx->pc = 0x11fd08u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11fd0c: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x11fd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11fd10: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x11fd10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11fd14: 0x621016  dsrlv       $v0, $v0, $v1
    ctx->pc = 0x11fd14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (GPR_U32(ctx, 3) & 0x3F));
    // 0x11fd18: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11fd18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11fd1c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11fd1cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11fd20: 0x21823  negu        $v1, $v0
    ctx->pc = 0x11fd20u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x11fd24: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x11fd24u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_11fd28:
    // 0x11fd28: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x11fd28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_11fd2c:
    // 0x11fd2c: 0x3e00008  jr          $ra
    ctx->pc = 0x11FD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FD2Cu;
        // 0x11fd30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FD34u;
    // 0x11fd34: 0x0  nop
    ctx->pc = 0x11fd34u;
    // NOP
    ctx->pc = 0x11fd38u;
}
