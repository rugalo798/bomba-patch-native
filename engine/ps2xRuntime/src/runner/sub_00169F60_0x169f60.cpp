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

// Function: sub_00169F60
// Address: 0x169f60 - 0x169ff0
void sub_00169F60_0x169f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169F60_0x169f60");
#endif

    switch (ctx->pc) {
        case 0x169f84u: goto label_169f84;
        case 0x169f98u: goto label_169f98;
        case 0x169facu: goto label_169fac;
        case 0x169fd8u: goto label_169fd8;
        default: break;
    }

    ctx->pc = 0x169f60u;

    // 0x169f60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x169f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x169f64: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x169f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x169f68: 0x3c130037  lui         $s3, 0x37
    ctx->pc = 0x169f68u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
    // 0x169f6c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x169f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x169f70: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x169f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x169f74: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x169f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x169f78: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x169f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x169f7c: 0xc05d580  jal         func_175600
    ctx->pc = 0x169F7Cu;
    SET_GPR_U32(ctx, 31, 0x169F84u);
    ctx->pc = 0x169F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169F7Cu;
    // 0x169f80: 0x26648ca0  addiu       $a0, $s3, -0x7360 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175600u, 0x169F7Cu, 0x169F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169F84u;
label_169f84:
    // 0x169f84: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x169F84u;
    {
        const bool branch_taken_0x169f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x169F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169F84u;
        // 0x169f88: 0x3c020037  lui         $v0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169f84) {
            ctx->pc = 0x169FBCu;
            goto label_169fbc;
        }
    }
    ctx->pc = 0x169F8Cu;
    // 0x169f8c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x169f8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x169f90: 0x24508d10  addiu       $s0, $v0, -0x72F0
    ctx->pc = 0x169f90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937872));
    // 0x169f94: 0x24110027  addiu       $s1, $zero, 0x27
    ctx->pc = 0x169f94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_169f98:
    // 0x169f98: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x169f98u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x169f9c: 0x54520004  bnel        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x169F9Cu;
    {
        const bool branch_taken_0x169f9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x169f9c) {
            ctx->pc = 0x169FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169F9Cu;
            // 0x169fa0: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x169FB0u;
            goto label_169fb0;
        }
    }
    ctx->pc = 0x169FA4u;
    // 0x169fa4: 0xc05a7a6  jal         func_169E98
    ctx->pc = 0x169FA4u;
    SET_GPR_U32(ctx, 31, 0x169FACu);
    ctx->pc = 0x169FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169FA4u;
    // 0x169fa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169E98u, 0x169FA4u, 0x169FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169FACu;
label_169fac:
    // 0x169fac: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x169facu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_169fb0:
    // 0x169fb0: 0x621fff9  bgez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x169FB0u;
    {
        const bool branch_taken_0x169fb0 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x169FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169FB0u;
        // 0x169fb4: 0x26100048  addiu       $s0, $s0, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169fb0) {
            ctx->pc = 0x169F98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169f98;
        }
    }
    ctx->pc = 0x169FB8u;
    // 0x169fb8: 0xae608ca0  sw          $zero, -0x7360($s3)
    ctx->pc = 0x169fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294937760), GPR_U32(ctx, 0));
label_169fbc:
    // 0x169fbc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x169fbcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x169fc0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x169fc0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x169fc4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x169fc4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x169fc8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x169fc8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x169fcc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x169fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x169fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x169FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169FD0u;
        // 0x169fd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169FD8u;
label_169fd8:
    // 0x169fd8: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x169fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x169fdc: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x169fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x169fe0: 0xac448c94  sw          $a0, -0x736C($v0)
    ctx->pc = 0x169fe0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x368C94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x368C94u, _value); } while (0);
    // 0x169fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x169FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169FE4u;
        // 0x169fe8: 0xac658c98  sw          $a1, -0x7368($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294937752), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169FECu;
    // 0x169fec: 0x0  nop
    ctx->pc = 0x169fecu;
    // NOP
    ctx->pc = 0x169ff0u;
}
