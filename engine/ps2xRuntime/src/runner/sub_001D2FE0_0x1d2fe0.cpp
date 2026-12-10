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

// Function: sub_001D2FE0
// Address: 0x1d2fe0 - 0x1d3090
void sub_001D2FE0_0x1d2fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2FE0_0x1d2fe0");
#endif

    switch (ctx->pc) {
        case 0x1d2ffcu: goto label_1d2ffc;
        case 0x1d3030u: goto label_1d3030;
        case 0x1d3040u: goto label_1d3040;
        case 0x1d3048u: goto label_1d3048;
        case 0x1d305cu: goto label_1d305c;
        case 0x1d306cu: goto label_1d306c;
        default: break;
    }

    ctx->pc = 0x1d2fe0u;

    // 0x1d2fe0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2fe4: 0x8c42a678  lw          $v0, -0x5988($v0)
    ctx->pc = 0x1d2fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A678u));
    // 0x1d2fe8: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x1d2fe8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x1d2fec: 0x24036977  addiu       $v1, $zero, 0x6977
    ctx->pc = 0x1d2fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26999));
    // 0x1d2ff0: 0x24046784  addiu       $a0, $zero, 0x6784
    ctx->pc = 0x1d2ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26500));
    // 0x1d2ff4: 0x24e7a670  addiu       $a3, $a3, -0x5990
    ctx->pc = 0x1d2ff4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294944368));
    // 0x1d2ff8: 0x2445987c  addiu       $a1, $v0, -0x6784
    ctx->pc = 0x1d2ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940796));
label_1d2ffc:
    // 0x1d2ffc: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x1d2ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x1d3000: 0x24a6000c  addiu       $a2, $a1, 0xC
    ctx->pc = 0x1d3000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x1d3004: 0x90a5000c  lbu         $a1, 0xC($a1)
    ctx->pc = 0x1d3004u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1d3008: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x1d3008u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1d300c: 0x5282b  sltu        $a1, $zero, $a1
    ctx->pc = 0x1d300cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1d3010: 0x50a0000d  beql        $a1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1D3010u;
    {
        const bool branch_taken_0x1d3010 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3010) {
            ctx->pc = 0x1D3014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3010u;
            // 0x1d3014: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3048u;
            goto label_1d3048;
        }
    }
    ctx->pc = 0x1D3018u;
    // 0x1d3018: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d3018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d301c: 0x28416978  slti        $at, $v0, 0x6978
    ctx->pc = 0x1d301cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)27000) ? 1 : 0);
    // 0x1d3020: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D3020u;
    {
        const bool branch_taken_0x1d3020 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3020) {
            ctx->pc = 0x1D3024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3020u;
            // 0x1d3024: 0x28416784  slti        $at, $v0, 0x6784 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)26500) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3030u;
            goto label_1d3030;
        }
    }
    ctx->pc = 0x1D3028u;
    // 0x1d3028: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D3028u;
    {
        const bool branch_taken_0x1d3028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3028u;
        // 0x1d302c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3028) {
            ctx->pc = 0x1D3040u;
            goto label_1d3040;
        }
    }
    ctx->pc = 0x1D3030u;
label_1d3030:
    // 0x1d3030: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D3030u;
    {
        const bool branch_taken_0x1d3030 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3030) {
            ctx->pc = 0x1D3040u;
            goto label_1d3040;
        }
    }
    ctx->pc = 0x1D3038u;
    // 0x1d3038: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1D3038u;
    {
        const bool branch_taken_0x1d3038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3038u;
        // 0x1d303c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3038) {
            ctx->pc = 0x1D3040u;
            goto label_1d3040;
        }
    }
    ctx->pc = 0x1D3040u;
label_1d3040:
    // 0x1d3040: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1D3040u;
    {
        const bool branch_taken_0x1d3040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3040u;
        // 0x1d3044: 0x2445987c  addiu       $a1, $v0, -0x6784 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940796));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3040) {
            ctx->pc = 0x1D2FFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2ffc;
        }
    }
    ctx->pc = 0x1D3048u;
label_1d3048:
    // 0x1d3048: 0x28816978  slti        $at, $a0, 0x6978
    ctx->pc = 0x1d3048u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)27000) ? 1 : 0);
    // 0x1d304c: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D304Cu;
    {
        const bool branch_taken_0x1d304c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d304c) {
            ctx->pc = 0x1D3050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D304Cu;
            // 0x1d3050: 0x28816784  slti        $at, $a0, 0x6784 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)26500) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D305Cu;
            goto label_1d305c;
        }
    }
    ctx->pc = 0x1D3054u;
    // 0x1d3054: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D3054u;
    {
        const bool branch_taken_0x1d3054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3054u;
        // 0x1d3058: 0x24046784  addiu       $a0, $zero, 0x6784 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26500));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3054) {
            ctx->pc = 0x1D306Cu;
            goto label_1d306c;
        }
    }
    ctx->pc = 0x1D305Cu;
label_1d305c:
    // 0x1d305c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D305Cu;
    {
        const bool branch_taken_0x1d305c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d305c) {
            ctx->pc = 0x1D306Cu;
            goto label_1d306c;
        }
    }
    ctx->pc = 0x1D3064u;
    // 0x1d3064: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1D3064u;
    {
        const bool branch_taken_0x1d3064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3064u;
        // 0x1d3068: 0x24046977  addiu       $a0, $zero, 0x6977 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26999));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3064) {
            ctx->pc = 0x1D306Cu;
            goto label_1d306c;
        }
    }
    ctx->pc = 0x1D306Cu;
label_1d306c:
    // 0x1d306c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d306cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3070: 0xac64a678  sw          $a0, -0x5988($v1)
    ctx->pc = 0x1d3070u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50A678u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A678u, _value); } while (0);
    // 0x1d3074: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x1d3074u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1d3078: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1d3078u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1d307c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D307Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D307Cu;
        // 0x1d3080: 0xa0c30000  sb          $v1, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D307Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3084u;
    // 0x1d3084: 0x0  nop
    ctx->pc = 0x1d3084u;
    // NOP
    // 0x1d3088: 0x0  nop
    ctx->pc = 0x1d3088u;
    // NOP
    // 0x1d308c: 0x0  nop
    ctx->pc = 0x1d308cu;
    // NOP
    ctx->pc = 0x1d3090u;
}
