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

// Function: sub_002E2220
// Address: 0x2e2220 - 0x2e2480
void sub_002E2220_0x2e2220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E2220_0x2e2220");
#endif

    switch (ctx->pc) {
        case 0x002e2350u: goto label_002e2350;
        case 0x2e225cu: goto label_2e225c;
        case 0x2e2284u: goto label_2e2284;
        case 0x2e22a8u: goto label_2e22a8;
        case 0x2e22b0u: goto label_2e22b0;
        case 0x2e22ccu: goto label_2e22cc;
        case 0x2e22e0u: goto label_2e22e0;
        case 0x2e2300u: goto label_2e2300;
        case 0x2e2314u: goto label_2e2314;
        case 0x2e2374u: goto label_2e2374;
        case 0x2e2388u: goto label_2e2388;
        case 0x2e23f0u: goto label_2e23f0;
        case 0x2e23f8u: goto label_2e23f8;
        case 0x2e240cu: goto label_2e240c;
        default: break;
    }

    ctx->pc = 0x2e2220u;

    // 0x2e2220: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e2220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e2224: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e2224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e2228: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e2228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e222c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e222cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2230: 0x2a020050  slti        $v0, $s0, 0x50
    ctx->pc = 0x2e2230u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x2e2234: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2E2234u;
    {
        const bool branch_taken_0x2e2234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2234) {
            ctx->pc = 0x2E22A8u;
            goto label_2e22a8;
        }
    }
    ctx->pc = 0x2E223Cu;
    // 0x2e223c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E223Cu;
    {
        const bool branch_taken_0x2e223c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e223c) {
            ctx->pc = 0x2E225Cu;
            goto label_2e225c;
        }
    }
    ctx->pc = 0x2E2244u;
    // 0x2e2244: 0x2a010054  slti        $at, $s0, 0x54
    ctx->pc = 0x2e2244u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)84) ? 1 : 0);
    // 0x2e2248: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E2248u;
    {
        const bool branch_taken_0x2e2248 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2248) {
            ctx->pc = 0x2E225Cu;
            goto label_2e225c;
        }
    }
    ctx->pc = 0x2E2250u;
    // 0x2e2250: 0x64040125  daddiu      $a0, $zero, 0x125
    ctx->pc = 0x2e2250u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)293);
    // 0x2e2254: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2E2254u;
    {
        const bool branch_taken_0x2e2254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2254u;
        // 0x2e2258: 0x2610ffb0  addiu       $s0, $s0, -0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2254) {
            ctx->pc = 0x2E227Cu;
            goto label_2e227c;
        }
    }
    ctx->pc = 0x2E225Cu;
label_2e225c:
    // 0x2e225c: 0x2a020054  slti        $v0, $s0, 0x54
    ctx->pc = 0x2e225cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)84) ? 1 : 0);
    // 0x2e2260: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2E2260u;
    {
        const bool branch_taken_0x2e2260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2260) {
            ctx->pc = 0x2E22CCu;
            goto label_2e22cc;
        }
    }
    ctx->pc = 0x2E2268u;
    // 0x2e2268: 0x2a010058  slti        $at, $s0, 0x58
    ctx->pc = 0x2e2268u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)88) ? 1 : 0);
    // 0x2e226c: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x2E226Cu;
    {
        const bool branch_taken_0x2e226c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e226c) {
            ctx->pc = 0x2E22CCu;
            goto label_2e22cc;
        }
    }
    ctx->pc = 0x2E2274u;
    // 0x2e2274: 0x64040126  daddiu      $a0, $zero, 0x126
    ctx->pc = 0x2e2274u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)294);
    // 0x2e2278: 0x2610ffac  addiu       $s0, $s0, -0x54
    ctx->pc = 0x2e2278u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967212));
label_2e227c:
    // 0x2e227c: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x2E227Cu;
    SET_GPR_U32(ctx, 31, 0x2E2284u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x2E227Cu, 0x2E2284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2284u;
label_2e2284:
    // 0x2e2284: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2e2284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e2288: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2e2288u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2e228c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2e228cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2e2290: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2e2290u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2e2294: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2e2294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2e2298: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x2e2298u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2e229c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e229cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e22a0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2E22A0u;
    {
        const bool branch_taken_0x2e22a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E22A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E22A0u;
        // 0x2e22a4: 0x2442027c  addiu       $v0, $v0, 0x27C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 636));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e22a0) {
            ctx->pc = 0x2E22D0u;
            goto label_2e22d0;
        }
    }
    ctx->pc = 0x2E22A8u;
label_2e22a8:
    // 0x2e22a8: 0xc086e30  jal         func_21B8C0
    ctx->pc = 0x2E22A8u;
    SET_GPR_U32(ctx, 31, 0x2E22B0u);
    ctx->pc = 0x21B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8C0u, 0x2E22A8u, 0x2E22B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E22B0u;
label_2e22b0:
    // 0x2e22b0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2e22b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2e22b4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2e22b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2e22b8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2e22b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2e22bc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2e22bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2e22c0: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x2e22c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2e22c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E22C4u;
    {
        const bool branch_taken_0x2e22c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E22C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E22C4u;
        // 0x2e22c8: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e22c4) {
            ctx->pc = 0x2E22D0u;
            goto label_2e22d0;
        }
    }
    ctx->pc = 0x2E22CCu;
label_2e22cc:
    // 0x2e22cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e22ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e22d0:
    // 0x2e22d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e22d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e22d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e22d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e22d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2E22D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E22DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E22D8u;
        // 0x2e22dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E22D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E22E0u;
label_2e22e0:
    // 0x2e22e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e22e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e22e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e22e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e22e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e22e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e22ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e22ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e22f0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e22f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e22f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e22f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e22f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2e22f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e22fc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2e22fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e2300:
    // 0x2e2300: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2e2300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e2304: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2e2304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2308: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2e2308u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e230c: 0xc0b895c  jal         func_2E2570
    ctx->pc = 0x2E230Cu;
    SET_GPR_U32(ctx, 31, 0x2E2314u);
    ctx->pc = 0x2E2310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E230Cu;
    // 0x2e2310: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2570u, 0x2E230Cu, 0x2E2314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2314u;
label_2e2314:
    // 0x2e2314: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x2e2314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x2e2318: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e2318u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2e231c: 0xa0430003  sb          $v1, 0x3($v0)
    ctx->pc = 0x2e231cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x2e2320: 0x2a030004  slti        $v1, $s0, 0x4
    ctx->pc = 0x2e2320u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2e2324: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x2E2324u;
    {
        const bool branch_taken_0x2e2324 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2324) {
            ctx->pc = 0x2E2300u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e2300;
        }
    }
    ctx->pc = 0x2E232Cu;
    // 0x2e232c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e232cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e2330: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e2330u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e2334: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e2334u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e2338: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e2338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e233c: 0x3e00008  jr          $ra
    ctx->pc = 0x2E233Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E2340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E233Cu;
        // 0x2e2340: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E233Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E2344u;
    // 0x2e2344: 0x0  nop
    ctx->pc = 0x2e2344u;
    // NOP
    // 0x2e2348: 0x0  nop
    ctx->pc = 0x2e2348u;
    // NOP
    // 0x2e234c: 0x0  nop
    ctx->pc = 0x2e234cu;
    // NOP
label_002e2350:
    // 0x2e2350: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e2350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e2354: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2e2354u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2358: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x2e2358u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e235c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e235cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e2360: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2e2360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e2364: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2e2364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2368: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e2368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e236c: 0xc0b895c  jal         func_2E2570
    ctx->pc = 0x2E236Cu;
    SET_GPR_U32(ctx, 31, 0x2E2374u);
    ctx->pc = 0x2E2370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E236Cu;
    // 0x2e2370: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2570u, 0x2E236Cu, 0x2E2374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2374u;
label_2e2374:
    // 0x2e2374: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e2374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2378: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e2378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e237c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e237cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2380: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2E2380u;
    SET_GPR_U32(ctx, 31, 0x2E2388u);
    ctx->pc = 0x2E2384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2380u;
    // 0x2e2384: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2E2380u, 0x2E2388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2388u;
label_2e2388:
    // 0x2e2388: 0x24040055  addiu       $a0, $zero, 0x55
    ctx->pc = 0x2e2388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x2e238c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e238cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e2390: 0xa2040000  sb          $a0, 0x0($s0)
    ctx->pc = 0x2e2390u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2e2394: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x2e2394u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x2e2398: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e2398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e239c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e239cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e23a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2E23A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E23A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23A0u;
        // 0x2e23a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E23A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E23A8u;
    // 0x2e23a8: 0x0  nop
    ctx->pc = 0x2e23a8u;
    // NOP
    // 0x2e23ac: 0x0  nop
    ctx->pc = 0x2e23acu;
    // NOP
    // 0x2e23b0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2e23b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e23b4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2e23b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e23b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2e23b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e23bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2e23bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e23c0: 0x80b895c  j           func_2E2570
    ctx->pc = 0x2E23C0u;
    ctx->pc = 0x2E23C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E23C0u;
    // 0x2e23c4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2570u;
    sub_002E2570_0x2e2570(rdram, ctx, runtime); return;
    ctx->pc = 0x2E23C8u;
    // 0x2e23c8: 0x0  nop
    ctx->pc = 0x2e23c8u;
    // NOP
    // 0x2e23cc: 0x0  nop
    ctx->pc = 0x2e23ccu;
    // NOP
    // 0x2e23d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e23d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e23d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e23d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e23d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e23d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e23dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e23dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e23e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2e23e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e23e4: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x2e23e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2e23e8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E23E8u;
    {
        const bool branch_taken_0x2e23e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E23ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23E8u;
        // 0x2e23ec: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e23e8) {
            ctx->pc = 0x2E23F8u;
            goto label_2e23f8;
        }
    }
    ctx->pc = 0x2E23F0u;
label_2e23f0:
    // 0x2e23f0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2E23F0u;
    {
        const bool branch_taken_0x2e23f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E23F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E23F0u;
        // 0x2e23f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e23f0) {
            ctx->pc = 0x2E2460u;
            goto label_2e2460;
        }
    }
    ctx->pc = 0x2E23F8u;
label_2e23f8:
    // 0x2e23f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2e23f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e23fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2e23fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2400: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2e2400u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2404: 0xc0b895c  jal         func_2E2570
    ctx->pc = 0x2E2404u;
    SET_GPR_U32(ctx, 31, 0x2E240Cu);
    ctx->pc = 0x2E2408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2404u;
    // 0x2e2408: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2570u, 0x2E2404u, 0x2E240Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E240Cu;
label_2e240c:
    // 0x2e240c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2E240Cu;
    {
        const bool branch_taken_0x2e240c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e240c) {
            ctx->pc = 0x2E2410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E240Cu;
            // 0x2e2410: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2438u;
            goto label_2e2438;
        }
    }
    ctx->pc = 0x2E2414u;
    // 0x2e2414: 0x9042003b  lbu         $v0, 0x3B($v0)
    ctx->pc = 0x2e2414u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 59)));
    // 0x2e2418: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e2418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e241c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E241Cu;
    {
        const bool branch_taken_0x2e241c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e241c) {
            ctx->pc = 0x2E2430u;
            goto label_2e2430;
        }
    }
    ctx->pc = 0x2E2424u;
    // 0x2e2424: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2E2424u;
    {
        const bool branch_taken_0x2e2424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2424) {
            ctx->pc = 0x2E2438u;
            goto label_2e2438;
        }
    }
    ctx->pc = 0x2E242Cu;
    // 0x2e242c: 0x0  nop
    ctx->pc = 0x2e242cu;
    // NOP
label_2e2430:
    // 0x2e2430: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2e2430u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2434: 0x0  nop
    ctx->pc = 0x2e2434u;
    // NOP
label_2e2438:
    // 0x2e2438: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e2438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e243c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2E243Cu;
    {
        const bool branch_taken_0x2e243c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e243c) {
            ctx->pc = 0x2E2460u;
            goto label_2e2460;
        }
    }
    ctx->pc = 0x2E2444u;
    // 0x2e2444: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e2444u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2e2448: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x2e2448u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2e244c: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x2E244Cu;
    {
        const bool branch_taken_0x2e244c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e244c) {
            ctx->pc = 0x2E23F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e23f8;
        }
    }
    ctx->pc = 0x2E2454u;
    // 0x2e2454: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x2E2454u;
    {
        const bool branch_taken_0x2e2454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2454) {
            ctx->pc = 0x2E23F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e23f0;
        }
    }
    ctx->pc = 0x2E245Cu;
    // 0x2e245c: 0x0  nop
    ctx->pc = 0x2e245cu;
    // NOP
label_2e2460:
    // 0x2e2460: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e2460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e2464: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e2464u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e2468: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e2468u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e246c: 0x3e00008  jr          $ra
    ctx->pc = 0x2E246Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E2470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E246Cu;
        // 0x2e2470: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E246Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E2474u;
    // 0x2e2474: 0x0  nop
    ctx->pc = 0x2e2474u;
    // NOP
    // 0x2e2478: 0x0  nop
    ctx->pc = 0x2e2478u;
    // NOP
    // 0x2e247c: 0x0  nop
    ctx->pc = 0x2e247cu;
    // NOP
    ctx->pc = 0x2e2480u;
}
