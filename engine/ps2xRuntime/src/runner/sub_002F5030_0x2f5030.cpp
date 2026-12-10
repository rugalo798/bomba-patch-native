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

// Function: sub_002F5030
// Address: 0x2f5030 - 0x2f5110
void sub_002F5030_0x2f5030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5030_0x2f5030");
#endif

    switch (ctx->pc) {
        case 0x2f5058u: goto label_2f5058;
        case 0x2f5060u: goto label_2f5060;
        case 0x2f5068u: goto label_2f5068;
        case 0x2f50a4u: goto label_2f50a4;
        case 0x2f50b4u: goto label_2f50b4;
        case 0x2f50ccu: goto label_2f50cc;
        case 0x2f50dcu: goto label_2f50dc;
        case 0x2f50f4u: goto label_2f50f4;
        default: break;
    }

    ctx->pc = 0x2f5030u;

    // 0x2f5030: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f5030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f5034: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f5034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f5038: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f5038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f503c: 0x244218f6  addiu       $v0, $v0, 0x18F6
    ctx->pc = 0x2f503cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6390));
    // 0x2f5040: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f5040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f5044: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f5044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f5048: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2f5048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2f504c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2f504cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f5050: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F5050u;
    {
        const bool branch_taken_0x2f5050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f5050) {
            ctx->pc = 0x2F5060u;
            goto label_2f5060;
        }
    }
    ctx->pc = 0x2F5058u;
label_2f5058:
    // 0x2f5058: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2F5058u;
    {
        const bool branch_taken_0x2f5058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5058u;
        // 0x2f505c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5058) {
            ctx->pc = 0x2F5100u;
            goto label_2f5100;
        }
    }
    ctx->pc = 0x2F5060u;
label_2f5060:
    // 0x2f5060: 0xc2ff160  jal         func_BFC580
    ctx->pc = 0x2F5060u;
    SET_GPR_U32(ctx, 31, 0x2F5068u);
    ctx->pc = 0xBFC580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFC580u, 0x2F5060u, 0x2F5068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5068u;
label_2f5068:
    // 0x2f5068: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f5068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f506c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f506cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f5070: 0x9065192c  lbu         $a1, 0x192C($v1)
    ctx->pc = 0x2f5070u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x57192Cu));
    // 0x2f5074: 0x10a40019  beq         $a1, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2F5074u;
    {
        const bool branch_taken_0x2f5074 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x2f5074) {
            ctx->pc = 0x2F50DCu;
            goto label_2f50dc;
        }
    }
    ctx->pc = 0x2F507Cu;
    // 0x2f507c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2f507cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2f5080: 0x10a3000c  beq         $a1, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2F5080u;
    {
        const bool branch_taken_0x2f5080 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2f5080) {
            ctx->pc = 0x2F50B4u;
            goto label_2f50b4;
        }
    }
    ctx->pc = 0x2F5088u;
    // 0x2f5088: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F5088u;
    {
        const bool branch_taken_0x2f5088 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f5088) {
            ctx->pc = 0x2F50A4u;
            goto label_2f50a4;
        }
    }
    ctx->pc = 0x2F5090u;
    // 0x2f5090: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2f5090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f5094: 0x50a2001a  beql        $a1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2F5094u;
    {
        const bool branch_taken_0x2f5094 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f5094) {
            ctx->pc = 0x2F5098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5094u;
            // 0x2f5098: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5100u;
            goto label_2f5100;
        }
    }
    ctx->pc = 0x2F509Cu;
    // 0x2f509c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2F509Cu;
    {
        const bool branch_taken_0x2f509c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f509c) {
            ctx->pc = 0x2F5058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f5058;
        }
    }
    ctx->pc = 0x2F50A4u;
label_2f50a4:
    // 0x2f50a4: 0x1040ffec  beqz        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2F50A4u;
    {
        const bool branch_taken_0x2f50a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f50a4) {
            ctx->pc = 0x2F5058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f5058;
        }
    }
    ctx->pc = 0x2F50ACu;
    // 0x2f50ac: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2F50ACu;
    {
        const bool branch_taken_0x2f50ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F50B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F50ACu;
        // 0x2f50b0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f50ac) {
            ctx->pc = 0x2F5100u;
            goto label_2f5100;
        }
    }
    ctx->pc = 0x2F50B4u;
label_2f50b4:
    // 0x2f50b4: 0x16040005  bne         $s0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2F50B4u;
    {
        const bool branch_taken_0x2f50b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        if (branch_taken_0x2f50b4) {
            ctx->pc = 0x2F50CCu;
            goto label_2f50cc;
        }
    }
    ctx->pc = 0x2F50BCu;
    // 0x2f50bc: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x2F50BCu;
    {
        const bool branch_taken_0x2f50bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f50bc) {
            ctx->pc = 0x2F5058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f5058;
        }
    }
    ctx->pc = 0x2F50C4u;
    // 0x2f50c4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2F50C4u;
    {
        const bool branch_taken_0x2f50c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F50C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F50C4u;
        // 0x2f50c8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f50c4) {
            ctx->pc = 0x2F5100u;
            goto label_2f5100;
        }
    }
    ctx->pc = 0x2F50CCu;
label_2f50cc:
    // 0x2f50cc: 0x1040ffe2  beqz        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x2F50CCu;
    {
        const bool branch_taken_0x2f50cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f50cc) {
            ctx->pc = 0x2F5058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f5058;
        }
    }
    ctx->pc = 0x2F50D4u;
    // 0x2f50d4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2F50D4u;
    {
        const bool branch_taken_0x2f50d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F50D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F50D4u;
        // 0x2f50d8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f50d4) {
            ctx->pc = 0x2F5100u;
            goto label_2f5100;
        }
    }
    ctx->pc = 0x2F50DCu;
label_2f50dc:
    // 0x2f50dc: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2F50DCu;
    {
        const bool branch_taken_0x2f50dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f50dc) {
            ctx->pc = 0x2F50F4u;
            goto label_2f50f4;
        }
    }
    ctx->pc = 0x2F50E4u;
    // 0x2f50e4: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x2F50E4u;
    {
        const bool branch_taken_0x2f50e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f50e4) {
            ctx->pc = 0x2F5058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f5058;
        }
    }
    ctx->pc = 0x2F50ECu;
    // 0x2f50ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2F50ECu;
    {
        const bool branch_taken_0x2f50ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F50F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F50ECu;
        // 0x2f50f0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f50ec) {
            ctx->pc = 0x2F5100u;
            goto label_2f5100;
        }
    }
    ctx->pc = 0x2F50F4u;
label_2f50f4:
    // 0x2f50f4: 0x1040ffd8  beqz        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x2F50F4u;
    {
        const bool branch_taken_0x2f50f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f50f4) {
            ctx->pc = 0x2F5058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f5058;
        }
    }
    ctx->pc = 0x2F50FCu;
    // 0x2f50fc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2f50fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f5100:
    // 0x2f5100: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f5100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f5104: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f5104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f5108: 0x3e00008  jr          $ra
    ctx->pc = 0x2F5108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5108u;
        // 0x2f510c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5110u;
}
