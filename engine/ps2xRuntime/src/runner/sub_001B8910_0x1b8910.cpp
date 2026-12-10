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

// Function: sub_001B8910
// Address: 0x1b8910 - 0x1b89c0
void sub_001B8910_0x1b8910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8910_0x1b8910");
#endif

    switch (ctx->pc) {
        case 0x1b8958u: goto label_1b8958;
        case 0x1b8970u: goto label_1b8970;
        case 0x1b8978u: goto label_1b8978;
        case 0x1b89a4u: goto label_1b89a4;
        case 0x1b89b0u: goto label_1b89b0;
        default: break;
    }

    ctx->pc = 0x1b8910u;

    // 0x1b8910: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8914: 0x8c429500  lw          $v0, -0x6B00($v0)
    ctx->pc = 0x1b8914u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x509500u));
    // 0x1b8918: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B8918u;
    {
        const bool branch_taken_0x1b8918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8918) {
            ctx->pc = 0x1B891Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8918u;
            // 0x1b891c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8934u;
            goto label_1b8934;
        }
    }
    ctx->pc = 0x1B8920u;
    // 0x1b8920: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b8920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b8924: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1b8924u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1b8928: 0xac629518  sw          $v0, -0x6AE8($v1)
    ctx->pc = 0x1b8928u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x509518u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x509518u, _value); } while (0);
    // 0x1b892c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1b892cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1b8930: 0xac609500  sw          $zero, -0x6B00($v1)
    ctx->pc = 0x1b8930u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x509500u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x509500u, _value); } while (0);
label_1b8934:
    // 0x1b8934: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B893Cu;
    // 0x1b893c: 0x0  nop
    ctx->pc = 0x1b893cu;
    // NOP
    // 0x1b8940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b8940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b8944: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b8948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b8948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b894c: 0x8c429500  lw          $v0, -0x6B00($v0)
    ctx->pc = 0x1b894cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x509500u));
    // 0x1b8950: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B8950u;
    {
        const bool branch_taken_0x1b8950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8950) {
            ctx->pc = 0x1B8978u;
            goto label_1b8978;
        }
    }
    ctx->pc = 0x1B8958u;
label_1b8958:
    // 0x1b8958: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b8958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b895c: 0x8c449500  lw          $a0, -0x6B00($v0)
    ctx->pc = 0x1b895cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x509500u));
    // 0x1b8960: 0x50800013  beql        $a0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B8960u;
    {
        const bool branch_taken_0x1b8960 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8960) {
            ctx->pc = 0x1B8964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8960u;
            // 0x1b8964: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B89B0u;
            goto label_1b89b0;
        }
    }
    ctx->pc = 0x1B8968u;
    // 0x1b8968: 0xc06dd3c  jal         func_1B74F0
    ctx->pc = 0x1B8968u;
    SET_GPR_U32(ctx, 31, 0x1B8970u);
    ctx->pc = 0x1B74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74F0u, 0x1B8968u, 0x1B8970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8970u;
label_1b8970:
    // 0x1b8970: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1B8970u;
    {
        const bool branch_taken_0x1b8970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8970u;
        // 0x1b8974: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8970) {
            ctx->pc = 0x1B89B0u;
            goto label_1b89b0;
        }
    }
    ctx->pc = 0x1B8978u;
label_1b8978:
    // 0x1b8978: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b8978u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b897c: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1b897cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1b8980: 0x3c06001c  lui         $a2, 0x1C
    ctx->pc = 0x1b8980u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28 << 16));
    // 0x1b8984: 0x3c09003b  lui         $t1, 0x3B
    ctx->pc = 0x1b8984u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)59 << 16));
    // 0x1b8988: 0x24848cc0  addiu       $a0, $a0, -0x7340
    ctx->pc = 0x1b8988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937792));
    // 0x1b898c: 0x24a58b70  addiu       $a1, $a1, -0x7490
    ctx->pc = 0x1b898cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937456));
    // 0x1b8990: 0x24c689c0  addiu       $a2, $a2, -0x7640
    ctx->pc = 0x1b8990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937024));
    // 0x1b8994: 0x2407001c  addiu       $a3, $zero, 0x1C
    ctx->pc = 0x1b8994u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1b8998: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b8998u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b899c: 0xc06dde0  jal         func_1B7780
    ctx->pc = 0x1B899Cu;
    SET_GPR_U32(ctx, 31, 0x1B89A4u);
    ctx->pc = 0x1B89A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B899Cu;
    // 0x1b89a0: 0x25293e80  addiu       $t1, $t1, 0x3E80 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7780u, 0x1B899Cu, 0x1B89A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B89A4u;
label_1b89a4:
    // 0x1b89a4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1b89a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1b89a8: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1B89A8u;
    {
        const bool branch_taken_0x1b89a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B89ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B89A8u;
        // 0x1b89ac: 0xac629500  sw          $v0, -0x6B00($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294939904), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b89a8) {
            ctx->pc = 0x1B8958u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8958;
        }
    }
    ctx->pc = 0x1B89B0u;
label_1b89b0:
    // 0x1b89b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b89b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b89b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B89B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B89B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B89B4u;
        // 0x1b89b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B89B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B89BCu;
    // 0x1b89bc: 0x0  nop
    ctx->pc = 0x1b89bcu;
    // NOP
    ctx->pc = 0x1b89c0u;
}
