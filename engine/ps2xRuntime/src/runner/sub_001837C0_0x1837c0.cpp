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

// Function: sub_001837C0
// Address: 0x1837c0 - 0x1838a0
void sub_001837C0_0x1837c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001837C0_0x1837c0");
#endif

    switch (ctx->pc) {
        case 0x1837fcu: goto label_1837fc;
        case 0x183808u: goto label_183808;
        case 0x183814u: goto label_183814;
        case 0x183860u: goto label_183860;
        case 0x183878u: goto label_183878;
        default: break;
    }

    ctx->pc = 0x1837c0u;

    // 0x1837c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1837c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1837c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1837c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1837c8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1837c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1837cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1837ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1837d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1837d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1837d4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1837d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1837d8: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1837D8u;
    {
        const bool branch_taken_0x1837d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1837DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1837D8u;
        // 0x1837dc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1837d8) {
            ctx->pc = 0x183814u;
            goto label_183814;
        }
    }
    ctx->pc = 0x1837E0u;
    // 0x1837e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1837e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1837e4: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1837E4u;
    {
        const bool branch_taken_0x1837e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1837e4) {
            ctx->pc = 0x183808u;
            goto label_183808;
        }
    }
    ctx->pc = 0x1837ECu;
    // 0x1837ec: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1837ECu;
    {
        const bool branch_taken_0x1837ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1837ec) {
            ctx->pc = 0x1837FCu;
            goto label_1837fc;
        }
    }
    ctx->pc = 0x1837F4u;
    // 0x1837f4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1837F4u;
    {
        const bool branch_taken_0x1837f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1837F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1837F4u;
        // 0x1837f8: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1837f4) {
            ctx->pc = 0x183820u;
            goto label_183820;
        }
    }
    ctx->pc = 0x1837FCu;
label_1837fc:
    // 0x1837fc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1837fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183800: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x183800u;
    {
        const bool branch_taken_0x183800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183800u;
        // 0x183804: 0xac52fa88  sw          $s2, -0x578($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294965896), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183800) {
            ctx->pc = 0x18381Cu;
            goto label_18381c;
        }
    }
    ctx->pc = 0x183808u;
label_183808:
    // 0x183808: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18380c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x18380Cu;
    {
        const bool branch_taken_0x18380c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18380Cu;
        // 0x183810: 0xac52fa90  sw          $s2, -0x570($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294965904), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18380c) {
            ctx->pc = 0x18381Cu;
            goto label_18381c;
        }
    }
    ctx->pc = 0x183814u;
label_183814:
    // 0x183814: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183818: 0xac52fa98  sw          $s2, -0x568($v0)
    ctx->pc = 0x183818u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x4FFA98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA98u, _value); } while (0);
label_18381c:
    // 0x18381c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x18381cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_183820:
    // 0x183820: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x183820u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183824: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x183824u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183828: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x183828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x18382c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x18382cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x183830: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x183830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x183834: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x183834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x183838: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x183838u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x18383c: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x18383cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x183840: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x183840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x183844: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x183844u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x183848: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x183848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x18384c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x18384cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x183850: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x183850u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x183854: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x183854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x183858: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x183858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x18385c: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x18385cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
label_183860:
    // 0x183860: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x183860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x183864: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x183864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x183868: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x183868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x18386c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x18386cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x183870: 0xc060bb4  jal         func_182ED0
    ctx->pc = 0x183870u;
    SET_GPR_U32(ctx, 31, 0x183878u);
    ctx->pc = 0x183874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183870u;
    // 0x183874: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182ED0u, 0x183870u, 0x183878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183878u;
label_183878:
    // 0x183878: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x183878u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18387c: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x18387cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x183880: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x183880u;
    {
        const bool branch_taken_0x183880 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x183884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183880u;
        // 0x183884: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183880) {
            ctx->pc = 0x183860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183860;
        }
    }
    ctx->pc = 0x183888u;
    // 0x183888: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x183888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18388c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18388cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x183890: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x183890u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x183894: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x183894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x183898: 0x3e00008  jr          $ra
    ctx->pc = 0x183898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18389Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183898u;
        // 0x18389c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1838A0u;
}
