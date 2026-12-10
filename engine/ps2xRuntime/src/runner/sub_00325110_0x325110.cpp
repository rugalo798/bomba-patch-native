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

// Function: sub_00325110
// Address: 0x325110 - 0x3251b0
void sub_00325110_0x325110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00325110_0x325110");
#endif

    switch (ctx->pc) {
        case 0x325144u: goto label_325144;
        case 0x325184u: goto label_325184;
        default: break;
    }

    ctx->pc = 0x325110u;

    // 0x325110: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x325110u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x325114: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x325114u;
    {
        const bool branch_taken_0x325114 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x325118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325114u;
        // 0x325118: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x325114) {
            ctx->pc = 0x325198u;
            goto label_325198;
        }
    }
    ctx->pc = 0x32511Cu;
    // 0x32511c: 0x3c02c422  lui         $v0, 0xC422
    ctx->pc = 0x32511cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50210 << 16));
    // 0x325120: 0x3c034470  lui         $v1, 0x4470
    ctx->pc = 0x325120u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17520 << 16));
    // 0x325124: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x325124u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x325128: 0x8f878178  lw          $a3, -0x7E88($gp)
    ctx->pc = 0x325128u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x32512c: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x32512cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x325130: 0x3462c000  ori         $v0, $v1, 0xC000
    ctx->pc = 0x325130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49152);
    // 0x325134: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x325134u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x325138: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x325138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x32513c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x32513cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x325140: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x325140u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_325144:
    // 0x325144: 0xc4e1047c  lwc1        $f1, 0x47C($a3)
    ctx->pc = 0x325144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 1148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x325148: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x325148u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x32514c: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x32514cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x325150: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x325150u;
    {
        const bool branch_taken_0x325150 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x325150) {
            ctx->pc = 0x325184u;
            goto label_325184;
        }
    }
    ctx->pc = 0x325158u;
    // 0x325158: 0xc4e10b7c  lwc1        $f1, 0xB7C($a3)
    ctx->pc = 0x325158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 2940)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32515c: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x32515cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x325160: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x325160u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x325164: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x325164u;
    {
        const bool branch_taken_0x325164 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x325164) {
            ctx->pc = 0x325184u;
            goto label_325184;
        }
    }
    ctx->pc = 0x32516Cu;
    // 0x32516c: 0xc4e107fc  lwc1        $f1, 0x7FC($a3)
    ctx->pc = 0x32516cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 2044)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x325170: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x325170u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x325174: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x325174u;
    {
        const bool branch_taken_0x325174 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x325174) {
            ctx->pc = 0x325184u;
            goto label_325184;
        }
    }
    ctx->pc = 0x32517Cu;
    // 0x32517c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x32517Cu;
    {
        const bool branch_taken_0x32517c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x325180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32517Cu;
        // 0x325180: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32517c) {
            ctx->pc = 0x32519Cu;
            goto label_32519c;
        }
    }
    ctx->pc = 0x325184u;
label_325184:
    // 0x325184: 0x1054021  addu        $t0, $t0, $a1
    ctx->pc = 0x325184u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x325188: 0x104102a  slt         $v0, $t0, $a0
    ctx->pc = 0x325188u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x32518c: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x32518Cu;
    {
        const bool branch_taken_0x32518c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x325190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32518Cu;
        // 0x325190: 0xe63821  addu        $a3, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32518c) {
            ctx->pc = 0x325144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_325144;
        }
    }
    ctx->pc = 0x325194u;
    // 0x325194: 0x0  nop
    ctx->pc = 0x325194u;
    // NOP
label_325198:
    // 0x325198: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x325198u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32519c:
    // 0x32519c: 0x3e00008  jr          $ra
    ctx->pc = 0x32519Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32519Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3251A4u;
    // 0x3251a4: 0x0  nop
    ctx->pc = 0x3251a4u;
    // NOP
    // 0x3251a8: 0x0  nop
    ctx->pc = 0x3251a8u;
    // NOP
    // 0x3251ac: 0x0  nop
    ctx->pc = 0x3251acu;
    // NOP
    ctx->pc = 0x3251b0u;
}
