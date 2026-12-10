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

// Function: sub_002D9AA0
// Address: 0x2d9aa0 - 0x2d9b50
void sub_002D9AA0_0x2d9aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D9AA0_0x2d9aa0");
#endif

    switch (ctx->pc) {
        case 0x2d9ad8u: goto label_2d9ad8;
        case 0x2d9ae0u: goto label_2d9ae0;
        case 0x2d9ae8u: goto label_2d9ae8;
        case 0x2d9b3cu: goto label_2d9b3c;
        default: break;
    }

    ctx->pc = 0x2d9aa0u;

    // 0x2d9aa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d9aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d9aa4: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x2D9AA4u;
    {
        const bool branch_taken_0x2d9aa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9AA4u;
        // 0x2d9aa8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9aa4) {
            ctx->pc = 0x2D9AE0u;
            goto label_2d9ae0;
        }
    }
    ctx->pc = 0x2D9AACu;
    // 0x2d9aac: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x2d9aacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2d9ab0: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2D9AB0u;
    {
        const bool branch_taken_0x2d9ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9ab0) {
            ctx->pc = 0x2D9AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9AB0u;
            // 0x2d9ab4: 0xc4820018  lwc1        $f2, 0x18($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9AE8u;
            goto label_2d9ae8;
        }
    }
    ctx->pc = 0x2D9AB8u;
    // 0x2d9ab8: 0x24850018  addiu       $a1, $a0, 0x18
    ctx->pc = 0x2d9ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x2d9abc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2d9abcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9ac0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2d9ac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9ac4: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x2d9ac4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2d9ac8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2d9ac8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9acc: 0x240a0066  addiu       $t2, $zero, 0x66
    ctx->pc = 0x2d9accu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x2d9ad0: 0xc0b6b64  jal         func_2DAD90
    ctx->pc = 0x2D9AD0u;
    SET_GPR_U32(ctx, 31, 0x2D9AD8u);
    ctx->pc = 0x2D9AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9AD0u;
    // 0x2d9ad4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DAD90u, 0x2D9AD0u, 0x2D9AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9AD8u;
label_2d9ad8:
    // 0x2d9ad8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2D9AD8u;
    {
        const bool branch_taken_0x2d9ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9AD8u;
        // 0x2d9adc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9ad8) {
            ctx->pc = 0x2D9B40u;
            goto label_2d9b40;
        }
    }
    ctx->pc = 0x2D9AE0u;
label_2d9ae0:
    // 0x2d9ae0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2D9AE0u;
    {
        const bool branch_taken_0x2d9ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9AE0u;
        // 0x2d9ae4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9ae0) {
            ctx->pc = 0x2D9B3Cu;
            goto label_2d9b3c;
        }
    }
    ctx->pc = 0x2D9AE8u;
label_2d9ae8:
    // 0x2d9ae8: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x2d9ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x2d9aec: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2d9aecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2d9af0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2d9af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2d9af4: 0x24860018  addiu       $a2, $a0, 0x18
    ctx->pc = 0x2d9af4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x2d9af8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2d9af8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9afc: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x2d9afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x2d9b00: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x2d9b00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2d9b04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2d9b04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d9b08: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2d9b08u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9b0c: 0x240a0066  addiu       $t2, $zero, 0x66
    ctx->pc = 0x2d9b0cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x2d9b10: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x2d9b10u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9b14: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2d9b14u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2d9b18: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x2d9b18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x2d9b1c: 0xc481001c  lwc1        $f1, 0x1C($a0)
    ctx->pc = 0x2d9b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d9b20: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x2d9b20u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x2d9b24: 0xc4810020  lwc1        $f1, 0x20($a0)
    ctx->pc = 0x2d9b24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d9b28: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2d9b28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2d9b2c: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x2d9b2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x2d9b30: 0xc4800024  lwc1        $f0, 0x24($a0)
    ctx->pc = 0x2d9b30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d9b34: 0xc0b6b64  jal         func_2DAD90
    ctx->pc = 0x2D9B34u;
    SET_GPR_U32(ctx, 31, 0x2D9B3Cu);
    ctx->pc = 0x2D9B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9B34u;
    // 0x2d9b38: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DAD90u, 0x2D9B34u, 0x2D9B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9B3Cu;
label_2d9b3c:
    // 0x2d9b3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d9b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d9b40:
    // 0x2d9b40: 0x3e00008  jr          $ra
    ctx->pc = 0x2D9B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D9B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9B40u;
        // 0x2d9b44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D9B48u;
    // 0x2d9b48: 0x0  nop
    ctx->pc = 0x2d9b48u;
    // NOP
    // 0x2d9b4c: 0x0  nop
    ctx->pc = 0x2d9b4cu;
    // NOP
    ctx->pc = 0x2d9b50u;
}
