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

// Function: sub_00318780
// Address: 0x318780 - 0x318860
void sub_00318780_0x318780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00318780_0x318780");
#endif

    switch (ctx->pc) {
        case 0x3187bcu: goto label_3187bc;
        case 0x318818u: goto label_318818;
        default: break;
    }

    ctx->pc = 0x318780u;

    // 0x318780: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x318780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x318784: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x318784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x318788: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x318788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x31878c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x31878cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x318790: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x318790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x318794: 0x24423a60  addiu       $v0, $v0, 0x3A60
    ctx->pc = 0x318794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14944));
    // 0x318798: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x318798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31879c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x31879cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3187a0: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x3187a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3187a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3187a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3187a8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x3187a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x3187ac: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x3187acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3187b0: 0x24423ad0  addiu       $v0, $v0, 0x3AD0
    ctx->pc = 0x3187b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15056));
    // 0x3187b4: 0xc0c280c  jal         func_30A030
    ctx->pc = 0x3187B4u;
    SET_GPR_U32(ctx, 31, 0x3187BCu);
    ctx->pc = 0x3187B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3187B4u;
    // 0x3187b8: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A030u, 0x3187B4u, 0x3187BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3187BCu;
label_3187bc:
    // 0x3187bc: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x3187BCu;
    {
        const bool branch_taken_0x3187bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3187bc) {
            ctx->pc = 0x3187C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3187BCu;
            // 0x3187c0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x318818u;
            goto label_318818;
        }
    }
    ctx->pc = 0x3187C4u;
    // 0x3187c4: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x3187c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3187c8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3187c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3187cc: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x3187ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3187d0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3187d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3187d4: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x3187d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3187d8: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3187d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3187dc: 0xae470108  sw          $a3, 0x108($s2)
    ctx->pc = 0x3187dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 264), GPR_U32(ctx, 7));
    // 0x3187e0: 0x873823  subu        $a3, $a0, $a3
    ctx->pc = 0x3187e0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x3187e4: 0xae470118  sw          $a3, 0x118($s2)
    ctx->pc = 0x3187e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 280), GPR_U32(ctx, 7));
    // 0x3187e8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3187e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3187ec: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x3187ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x3187f0: 0xae46010c  sw          $a2, 0x10C($s2)
    ctx->pc = 0x3187f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 268), GPR_U32(ctx, 6));
    // 0x3187f4: 0xae42011c  sw          $v0, 0x11C($s2)
    ctx->pc = 0x3187f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 284), GPR_U32(ctx, 2));
    // 0x3187f8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3187f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3187fc: 0xae450110  sw          $a1, 0x110($s2)
    ctx->pc = 0x3187fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 272), GPR_U32(ctx, 5));
    // 0x318800: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x318800u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x318804: 0xae440120  sw          $a0, 0x120($s2)
    ctx->pc = 0x318804u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 288), GPR_U32(ctx, 4));
    // 0x318808: 0xae430114  sw          $v1, 0x114($s2)
    ctx->pc = 0x318808u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 276), GPR_U32(ctx, 3));
    // 0x31880c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x31880cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x318810: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x318810u;
    {
        const bool branch_taken_0x318810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x318814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318810u;
        // 0x318814: 0xae420124  sw          $v0, 0x124($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 292), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318810) {
            ctx->pc = 0x318838u;
            goto label_318838;
        }
    }
    ctx->pc = 0x318818u;
label_318818:
    // 0x318818: 0xae420108  sw          $v0, 0x108($s2)
    ctx->pc = 0x318818u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 264), GPR_U32(ctx, 2));
    // 0x31881c: 0xae400118  sw          $zero, 0x118($s2)
    ctx->pc = 0x31881cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 280), GPR_U32(ctx, 0));
    // 0x318820: 0xae42010c  sw          $v0, 0x10C($s2)
    ctx->pc = 0x318820u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 268), GPR_U32(ctx, 2));
    // 0x318824: 0xae40011c  sw          $zero, 0x11C($s2)
    ctx->pc = 0x318824u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 284), GPR_U32(ctx, 0));
    // 0x318828: 0xae420110  sw          $v0, 0x110($s2)
    ctx->pc = 0x318828u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 272), GPR_U32(ctx, 2));
    // 0x31882c: 0xae400120  sw          $zero, 0x120($s2)
    ctx->pc = 0x31882cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 288), GPR_U32(ctx, 0));
    // 0x318830: 0xae420114  sw          $v0, 0x114($s2)
    ctx->pc = 0x318830u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 276), GPR_U32(ctx, 2));
    // 0x318834: 0xae400124  sw          $zero, 0x124($s2)
    ctx->pc = 0x318834u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 292), GPR_U32(ctx, 0));
label_318838:
    // 0x318838: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x318838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31883c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31883cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x318840: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x318840u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x318844: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x318844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x318848: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x318848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31884c: 0x3e00008  jr          $ra
    ctx->pc = 0x31884Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x318850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31884Cu;
        // 0x318850: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31884Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x318854u;
    // 0x318854: 0x0  nop
    ctx->pc = 0x318854u;
    // NOP
    // 0x318858: 0x0  nop
    ctx->pc = 0x318858u;
    // NOP
    // 0x31885c: 0x0  nop
    ctx->pc = 0x31885cu;
    // NOP
    ctx->pc = 0x318860u;
}
