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

// Function: sub_001BF090
// Address: 0x1bf090 - 0x1bf138
void sub_001BF090_0x1bf090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF090_0x1bf090");
#endif

    switch (ctx->pc) {
        case 0x1bf0bcu: goto label_1bf0bc;
        case 0x1bf0e8u: goto label_1bf0e8;
        case 0x1bf100u: goto label_1bf100;
        default: break;
    }

    ctx->pc = 0x1bf090u;

    // 0x1bf090: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bf090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bf094: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bf094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bf098: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bf098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf09c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bf09cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bf0a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1bf0a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf0a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bf0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bf0a8: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x1bf0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x1bf0ac: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BF0ACu;
    {
        const bool branch_taken_0x1bf0ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF0ACu;
        // 0x1bf0b0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf0ac) {
            ctx->pc = 0x1BF0C8u;
            goto label_1bf0c8;
        }
    }
    ctx->pc = 0x1BF0B4u;
    // 0x1bf0b4: 0xc06ef00  jal         func_1BBC00
    ctx->pc = 0x1BF0B4u;
    SET_GPR_U32(ctx, 31, 0x1BF0BCu);
    ctx->pc = 0x1BF0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF0B4u;
    // 0x1bf0b8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBC00u, 0x1BF0B4u, 0x1BF0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF0BCu;
label_1bf0bc:
    // 0x1bf0bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1bf0bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf0c0: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1BF0C0u;
    {
        const bool branch_taken_0x1bf0c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF0C0u;
        // 0x1bf0c4: 0xae03004c  sw          $v1, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf0c0) {
            ctx->pc = 0x1BF120u;
            goto label_1bf120;
        }
    }
    ctx->pc = 0x1BF0C8u;
label_1bf0c8:
    // 0x1bf0c8: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1bf0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1bf0cc: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1bf0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bf0d0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1bf0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bf0d4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BF0D4u;
    {
        const bool branch_taken_0x1bf0d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF0D4u;
        // 0x1bf0d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf0d4) {
            ctx->pc = 0x1BF0E8u;
            goto label_1bf0e8;
        }
    }
    ctx->pc = 0x1BF0DCu;
    // 0x1bf0dc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1bf0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bf0e0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1BF0E0u;
    {
        const bool branch_taken_0x1bf0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF0E0u;
        // 0x1bf0e4: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf0e0) {
            ctx->pc = 0x1BF114u;
            goto label_1bf114;
        }
    }
    ctx->pc = 0x1BF0E8u;
label_1bf0e8:
    // 0x1bf0e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bf0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf0ec: 0x2228004  sllv        $s0, $v0, $s1
    ctx->pc = 0x1bf0ecu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 17) & 0x1F));
    // 0x1bf0f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1bf0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf0f4: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x1bf0f4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1bf0f8: 0xc06ef00  jal         func_1BBC00
    ctx->pc = 0x1BF0F8u;
    SET_GPR_U32(ctx, 31, 0x1BF100u);
    ctx->pc = 0x1BF0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF0F8u;
    // 0x1bf0fc: 0x24c60014  addiu       $a2, $a2, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBC00u, 0x1BF0F8u, 0x1BF100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF100u;
label_1bf100:
    // 0x1bf100: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1bf100u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf104: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BF104u;
    {
        const bool branch_taken_0x1bf104 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf104) {
            ctx->pc = 0x1BF108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF104u;
            // 0x1bf108: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF124u;
            goto label_1bf124;
        }
    }
    ctx->pc = 0x1BF10Cu;
    // 0x1bf10c: 0xac710004  sw          $s1, 0x4($v1)
    ctx->pc = 0x1bf10cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 17));
    // 0x1bf110: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x1bf110u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
label_1bf114:
    // 0x1bf114: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x1bf114u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x1bf118: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1bf118u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf11c: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x1bf11cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_1bf120:
    // 0x1bf120: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bf120u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bf124:
    // 0x1bf124: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bf124u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bf128: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bf128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bf12c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF12Cu;
        // 0x1bf130: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF12Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF134u;
    // 0x1bf134: 0x0  nop
    ctx->pc = 0x1bf134u;
    // NOP
    ctx->pc = 0x1bf138u;
}
