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

// Function: sub_00244E80
// Address: 0x244e80 - 0x244f10
void sub_00244E80_0x244e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244E80_0x244e80");
#endif

    switch (ctx->pc) {
        case 0x244e8cu: goto label_244e8c;
        case 0x244e94u: goto label_244e94;
        case 0x244e9cu: goto label_244e9c;
        case 0x244ef8u: goto label_244ef8;
        default: break;
    }

    ctx->pc = 0x244e80u;

    // 0x244e80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x244e84: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x244E84u;
    {
        const bool branch_taken_0x244e84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x244E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244E84u;
        // 0x244e88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244e84) {
            ctx->pc = 0x244E94u;
            goto label_244e94;
        }
    }
    ctx->pc = 0x244E8Cu;
label_244e8c:
    // 0x244e8c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x244E8Cu;
    {
        const bool branch_taken_0x244e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244E8Cu;
        // 0x244e90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244e8c) {
            ctx->pc = 0x244EF8u;
            goto label_244ef8;
        }
    }
    ctx->pc = 0x244E94u;
label_244e94:
    // 0x244e94: 0xc092dc4  jal         func_24B710
    ctx->pc = 0x244E94u;
    SET_GPR_U32(ctx, 31, 0x244E9Cu);
    ctx->pc = 0x24B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B710u, 0x244E94u, 0x244E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244E9Cu;
label_244e9c:
    // 0x244e9c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x244e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x244ea0: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x244ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x244ea4: 0xac402d4c  sw          $zero, 0x2D4C($v0)
    ctx->pc = 0x244ea4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x562D4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D4Cu, _value); } while (0);
    // 0x244ea8: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x244ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x244eac: 0xac602d44  sw          $zero, 0x2D44($v1)
    ctx->pc = 0x244eacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x562D44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D44u, _value); } while (0);
    // 0x244eb0: 0xac402d40  sw          $zero, 0x2D40($v0)
    ctx->pc = 0x244eb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x562D40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D40u, _value); } while (0);
    // 0x244eb4: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x244eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x244eb8: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x244eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x244ebc: 0xac602d64  sw          $zero, 0x2D64($v1)
    ctx->pc = 0x244ebcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x562D64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D64u, _value); } while (0);
    // 0x244ec0: 0xac402d5c  sw          $zero, 0x2D5C($v0)
    ctx->pc = 0x244ec0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x562D5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D5Cu, _value); } while (0);
    // 0x244ec4: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x244ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x244ec8: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x244ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x244ecc: 0xac602d60  sw          $zero, 0x2D60($v1)
    ctx->pc = 0x244eccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x562D60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D60u, _value); } while (0);
    // 0x244ed0: 0xac402d58  sw          $zero, 0x2D58($v0)
    ctx->pc = 0x244ed0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x562D58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D58u, _value); } while (0);
    // 0x244ed4: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x244ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x244ed8: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x244ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x244edc: 0xac602d54  sw          $zero, 0x2D54($v1)
    ctx->pc = 0x244edcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x562D54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D54u, _value); } while (0);
    // 0x244ee0: 0xac402d74  sw          $zero, 0x2D74($v0)
    ctx->pc = 0x244ee0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x562D74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D74u, _value); } while (0);
    // 0x244ee4: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x244ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x244ee8: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x244ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x244eec: 0xac602d70  sw          $zero, 0x2D70($v1)
    ctx->pc = 0x244eecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x562D70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D70u, _value); } while (0);
    // 0x244ef0: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x244EF0u;
    {
        const bool branch_taken_0x244ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244EF0u;
        // 0x244ef4: 0xac402d6c  sw          $zero, 0x2D6C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 11628), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244ef0) {
            ctx->pc = 0x244E8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_244e8c;
        }
    }
    ctx->pc = 0x244EF8u;
label_244ef8:
    // 0x244ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244efc: 0x3e00008  jr          $ra
    ctx->pc = 0x244EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244EFCu;
        // 0x244f00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244F04u;
    // 0x244f04: 0x0  nop
    ctx->pc = 0x244f04u;
    // NOP
    // 0x244f08: 0x0  nop
    ctx->pc = 0x244f08u;
    // NOP
    // 0x244f0c: 0x0  nop
    ctx->pc = 0x244f0cu;
    // NOP
    ctx->pc = 0x244f10u;
}
