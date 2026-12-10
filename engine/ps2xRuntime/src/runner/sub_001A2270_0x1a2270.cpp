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

// Function: sub_001A2270
// Address: 0x1a2270 - 0x1a2340
void sub_001A2270_0x1a2270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2270_0x1a2270");
#endif

    switch (ctx->pc) {
        case 0x1a22c8u: goto label_1a22c8;
        case 0x1a22e0u: goto label_1a22e0;
        case 0x1a22f4u: goto label_1a22f4;
        case 0x1a22fcu: goto label_1a22fc;
        case 0x1a2304u: goto label_1a2304;
        case 0x1a2318u: goto label_1a2318;
        case 0x1a232cu: goto label_1a232c;
        default: break;
    }

    ctx->pc = 0x1a2270u;

    // 0x1a2270: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a2270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a2274: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a2274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a2278: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a2278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a227c: 0x24631070  addiu       $v1, $v1, 0x1070
    ctx->pc = 0x1a227cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4208));
    // 0x1a2280: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a2280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a2284: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x1a2284u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a2288: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x1a2288u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1a228c: 0x28c10023  slti        $at, $a2, 0x23
    ctx->pc = 0x1a228cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x1a2290: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a2290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a2294: 0x10200025  beqz        $at, . + 4 + (0x25 << 2)
    ctx->pc = 0x1A2294u;
    {
        const bool branch_taken_0x1a2294 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2294u;
        // 0x1a2298: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2294) {
            ctx->pc = 0x1A232Cu;
            goto label_1a232c;
        }
    }
    ctx->pc = 0x1A229Cu;
    // 0x1a229c: 0x12000023  beqz        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1A229Cu;
    {
        const bool branch_taken_0x1a229c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a229c) {
            ctx->pc = 0x1A232Cu;
            goto label_1a232c;
        }
    }
    ctx->pc = 0x1A22A4u;
    // 0x1a22a4: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1a22a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1a22a8: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x1a22a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a22ac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1a22acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1a22b0: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x1a22b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a22b4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a22b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a22b8: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A22B8u;
    {
        const bool branch_taken_0x1a22b8 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1a22b8) {
            ctx->pc = 0x1A22C8u;
            goto label_1a22c8;
        }
    }
    ctx->pc = 0x1A22C0u;
    // 0x1a22c0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1A22C0u;
    {
        const bool branch_taken_0x1a22c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A22C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A22C0u;
        // 0x1a22c4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a22c0) {
            ctx->pc = 0x1A2330u;
            goto label_1a2330;
        }
    }
    ctx->pc = 0x1A22C8u;
label_1a22c8:
    // 0x1a22c8: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A22C8u;
    {
        const bool branch_taken_0x1a22c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a22c8) {
            ctx->pc = 0x1A22ECu;
            goto label_1a22ec;
        }
    }
    ctx->pc = 0x1A22D0u;
    // 0x1a22d0: 0x92030003  lbu         $v1, 0x3($s0)
    ctx->pc = 0x1a22d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a22d4: 0x28610017  slti        $at, $v1, 0x17
    ctx->pc = 0x1a22d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a22d8: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A22D8u;
    {
        const bool branch_taken_0x1a22d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a22d8) {
            ctx->pc = 0x1A22F4u;
            goto label_1a22f4;
        }
    }
    ctx->pc = 0x1A22E0u;
label_1a22e0:
    // 0x1a22e0: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x1a22e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a22e4: 0x92030003  lbu         $v1, 0x3($s0)
    ctx->pc = 0x1a22e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a22e8: 0xa3839bbc  sb          $v1, -0x6444($gp)
    ctx->pc = 0x1a22e8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941628), (uint8_t)GPR_U32(ctx, 3));
label_1a22ec:
    // 0x1a22ec: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1A22ECu;
    {
        const bool branch_taken_0x1a22ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A22F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A22ECu;
        // 0x1a22f0: 0xa2000002  sb          $zero, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a22ec) {
            ctx->pc = 0x1A232Cu;
            goto label_1a232c;
        }
    }
    ctx->pc = 0x1A22F4u;
label_1a22f4:
    // 0x1a22f4: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A22F4u;
    SET_GPR_U32(ctx, 31, 0x1A22FCu);
    ctx->pc = 0x1A22F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A22F4u;
    // 0x1a22f8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A22F4u, 0x1A22FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A22FCu;
label_1a22fc:
    // 0x1a22fc: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A22FCu;
    SET_GPR_U32(ctx, 31, 0x1A2304u);
    ctx->pc = 0x1A2300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A22FCu;
    // 0x1a2300: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A22FCu, 0x1A2304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2304u;
label_1a2304:
    // 0x1a2304: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1a2304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1a2308: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2308u;
    {
        const bool branch_taken_0x1a2308 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2308) {
            ctx->pc = 0x1A2318u;
            goto label_1a2318;
        }
    }
    ctx->pc = 0x1A2310u;
    // 0x1a2310: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A2310u;
    SET_GPR_U32(ctx, 31, 0x1A2318u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A2310u, 0x1A2318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2318u;
label_1a2318:
    // 0x1a2318: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x1a2318u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x1a231c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1a231cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x1a2320: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x1a2320u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x1a2324: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1A2324u;
    {
        const bool branch_taken_0x1a2324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2324u;
        // 0x1a2328: 0xa2000001  sb          $zero, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2324) {
            ctx->pc = 0x1A22E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a22e0;
        }
    }
    ctx->pc = 0x1A232Cu;
label_1a232c:
    // 0x1a232c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a232cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1a2330:
    // 0x1a2330: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a2330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a2334: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2334u;
        // 0x1a2338: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A233Cu;
    // 0x1a233c: 0x0  nop
    ctx->pc = 0x1a233cu;
    // NOP
    ctx->pc = 0x1a2340u;
}
