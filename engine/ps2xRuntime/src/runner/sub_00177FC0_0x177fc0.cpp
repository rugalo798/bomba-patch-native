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

// Function: sub_00177FC0
// Address: 0x177fc0 - 0x178020
void sub_00177FC0_0x177fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00177FC0_0x177fc0");
#endif

    switch (ctx->pc) {
        case 0x177ff0u: goto label_177ff0;
        case 0x177ff8u: goto label_177ff8;
        case 0x178008u: goto label_178008;
        default: break;
    }

    ctx->pc = 0x177fc0u;

    // 0x177fc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x177fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x177fc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x177fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x177fc8: 0x80820008  lb          $v0, 0x8($a0)
    ctx->pc = 0x177fc8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x177fcc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x177FCCu;
    {
        const bool branch_taken_0x177fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x177FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177FCCu;
        // 0x177fd0: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
        ctx->f[14] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x177fcc) {
            ctx->pc = 0x177FF8u;
            goto label_177ff8;
        }
    }
    ctx->pc = 0x177FD4u;
    // 0x177fd4: 0xc7809b68  lwc1        $f0, -0x6498($gp)
    ctx->pc = 0x177fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x177fd8: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x177fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x177fdc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x177fdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x177fe0: 0xc78f9b64  lwc1        $f15, -0x649C($gp)
    ctx->pc = 0x177fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941540)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x177fe4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x177fe4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x177fe8: 0xc04f3d4  jal         func_13CF50
    ctx->pc = 0x177FE8u;
    SET_GPR_U32(ctx, 31, 0x177FF0u);
    ctx->pc = 0x177FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177FE8u;
    // 0x177fec: 0x46000b42  mul.s       $f13, $f1, $f0 (Delay Slot)
    ctx->f[13] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CF50u, 0x177FE8u, 0x177FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177FF0u;
label_177ff0:
    // 0x177ff0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x177FF0u;
    {
        const bool branch_taken_0x177ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x177FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177FF0u;
        // 0x177ff4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177ff0) {
            ctx->pc = 0x17800Cu;
            goto label_17800c;
        }
    }
    ctx->pc = 0x177FF8u;
label_177ff8:
    // 0x177ff8: 0xc78f9b64  lwc1        $f15, -0x649C($gp)
    ctx->pc = 0x177ff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941540)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x177ffc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x177ffcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x178000: 0xc04f3d4  jal         func_13CF50
    ctx->pc = 0x178000u;
    SET_GPR_U32(ctx, 31, 0x178008u);
    ctx->pc = 0x178004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178000u;
    // 0x178004: 0xc78d9b68  lwc1        $f13, -0x6498($gp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CF50u, 0x178000u, 0x178008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178008u;
label_178008:
    // 0x178008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x178008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17800c:
    // 0x17800c: 0x3e00008  jr          $ra
    ctx->pc = 0x17800Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17800Cu;
        // 0x178010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17800Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178014u;
    // 0x178014: 0x0  nop
    ctx->pc = 0x178014u;
    // NOP
    // 0x178018: 0x0  nop
    ctx->pc = 0x178018u;
    // NOP
    // 0x17801c: 0x0  nop
    ctx->pc = 0x17801cu;
    // NOP
    ctx->pc = 0x178020u;
}
