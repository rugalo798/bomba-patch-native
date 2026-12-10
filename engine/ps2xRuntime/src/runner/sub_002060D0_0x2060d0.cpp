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

// Function: sub_002060D0
// Address: 0x2060d0 - 0x206140
void sub_002060D0_0x2060d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002060D0_0x2060d0");
#endif

    switch (ctx->pc) {
        case 0x2060f8u: goto label_2060f8;
        case 0x206100u: goto label_206100;
        case 0x20612cu: goto label_20612c;
        default: break;
    }

    ctx->pc = 0x2060d0u;

    // 0x2060d0: 0xc7829cfc  lwc1        $f2, -0x6304($gp)
    ctx->pc = 0x2060d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941948)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2060d4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2060d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2060d8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2060d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2060dc: 0x3c0242f0  lui         $v0, 0x42F0
    ctx->pc = 0x2060dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17136 << 16));
    // 0x2060e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2060e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2060e4: 0x0  nop
    ctx->pc = 0x2060e4u;
    // NOP
    // 0x2060e8: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x2060e8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x2060ec: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2060ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2060f0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2060F0u;
    {
        const bool branch_taken_0x2060f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2060F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2060F0u;
        // 0x2060f4: 0xe7819cfc  swc1        $f1, -0x6304($gp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294941948), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2060f0) {
            ctx->pc = 0x206100u;
            goto label_206100;
        }
    }
    ctx->pc = 0x2060F8u;
label_2060f8:
    // 0x2060f8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2060F8u;
    {
        const bool branch_taken_0x2060f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2060FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2060F8u;
        // 0x2060fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2060f8) {
            ctx->pc = 0x20612Cu;
            goto label_20612c;
        }
    }
    ctx->pc = 0x206100u;
label_206100:
    // 0x206100: 0x8f829d00  lw          $v0, -0x6300($gp)
    ctx->pc = 0x206100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941952)));
    // 0x206104: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x206104u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x206108: 0xe7809cfc  swc1        $f0, -0x6304($gp)
    ctx->pc = 0x206108u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294941948), bits); }
    // 0x20610c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x20610cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x206110: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x206110u;
    {
        const bool branch_taken_0x206110 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x206114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206110u;
        // 0x206114: 0x3062ffff  andi        $v0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206110) {
            ctx->pc = 0x206124u;
            goto label_206124;
        }
    }
    ctx->pc = 0x206118u;
    // 0x206118: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x206118u;
    {
        const bool branch_taken_0x206118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x206118) {
            ctx->pc = 0x206124u;
            goto label_206124;
        }
    }
    ctx->pc = 0x206120u;
    // 0x206120: 0x24420000  addiu       $v0, $v0, 0x0
    ctx->pc = 0x206120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 0));
label_206124:
    // 0x206124: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x206124u;
    {
        const bool branch_taken_0x206124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206124u;
        // 0x206128: 0xaf829d00  sw          $v0, -0x6300($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941952), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206124) {
            ctx->pc = 0x2060F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2060f8;
        }
    }
    ctx->pc = 0x20612Cu;
label_20612c:
    // 0x20612c: 0x3e00008  jr          $ra
    ctx->pc = 0x20612Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20612Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206134u;
    // 0x206134: 0x0  nop
    ctx->pc = 0x206134u;
    // NOP
    // 0x206138: 0x0  nop
    ctx->pc = 0x206138u;
    // NOP
    // 0x20613c: 0x0  nop
    ctx->pc = 0x20613cu;
    // NOP
    ctx->pc = 0x206140u;
}
