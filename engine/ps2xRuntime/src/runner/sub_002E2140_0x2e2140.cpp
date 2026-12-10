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

// Function: sub_002E2140
// Address: 0x2e2140 - 0x2e2220
void sub_002E2140_0x2e2140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E2140_0x2e2140");
#endif

    switch (ctx->pc) {
        case 0x2e2164u: goto label_2e2164;
        case 0x2e2194u: goto label_2e2194;
        case 0x2e219cu: goto label_2e219c;
        case 0x2e21b8u: goto label_2e21b8;
        case 0x2e21f0u: goto label_2e21f0;
        case 0x2e2200u: goto label_2e2200;
        case 0x2e2208u: goto label_2e2208;
        default: break;
    }

    ctx->pc = 0x2e2140u;

    // 0x2e2140: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e2140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e2144: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e2144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e2148: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e2148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e214c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e214cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2150: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e2150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e2154: 0x2a220009  slti        $v0, $s1, 0x9
    ctx->pc = 0x2e2154u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2e2158: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2E2158u;
    {
        const bool branch_taken_0x2e2158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2158u;
        // 0x2e215c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2158) {
            ctx->pc = 0x2E2194u;
            goto label_2e2194;
        }
    }
    ctx->pc = 0x2E2160u;
    // 0x2e2160: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e2160u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e2164:
    // 0x2e2164: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E2164u;
    {
        const bool branch_taken_0x2e2164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2164) {
            ctx->pc = 0x2E2168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2164u;
            // 0x2e2168: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2180u;
            goto label_2e2180;
        }
    }
    ctx->pc = 0x2E216Cu;
    // 0x2e216c: 0x2a010009  slti        $at, $s0, 0x9
    ctx->pc = 0x2e216cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2e2170: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E2170u;
    {
        const bool branch_taken_0x2e2170 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2170) {
            ctx->pc = 0x2E2174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2170u;
            // 0x2e2174: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2180u;
            goto label_2e2180;
        }
    }
    ctx->pc = 0x2E2178u;
    // 0x2e2178: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2e2178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2e217c: 0x24420048  addiu       $v0, $v0, 0x48
    ctx->pc = 0x2e217cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
label_2e2180:
    // 0x2e2180: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E2180u;
    {
        const bool branch_taken_0x2e2180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2180) {
            ctx->pc = 0x2E2184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2180u;
            // 0x2e2184: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E218Cu;
            goto label_2e218c;
        }
    }
    ctx->pc = 0x2E2188u;
    // 0x2e2188: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e2188u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e218c:
    // 0x2e218c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2E218Cu;
    {
        const bool branch_taken_0x2e218c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E218Cu;
        // 0x2e2190: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e218c) {
            ctx->pc = 0x2E21B8u;
            goto label_2e21b8;
        }
    }
    ctx->pc = 0x2E2194u;
label_2e2194:
    // 0x2e2194: 0xc086e10  jal         func_21B840
    ctx->pc = 0x2E2194u;
    SET_GPR_U32(ctx, 31, 0x2E219Cu);
    ctx->pc = 0x21B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B840u, 0x2E2194u, 0x2E219Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E219Cu;
label_2e219c:
    // 0x2e219c: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x2e219cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2e21a0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2e21a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2e21a4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2e21a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2e21a8: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x2e21a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2e21ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e21acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e21b0: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x2E21B0u;
    {
        const bool branch_taken_0x2e21b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E21B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E21B0u;
        // 0x2e21b4: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e21b0) {
            ctx->pc = 0x2E2164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e2164;
        }
    }
    ctx->pc = 0x2E21B8u;
label_2e21b8:
    // 0x2e21b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e21b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e21bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e21bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e21c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2E21C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E21C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E21C0u;
        // 0x2e21c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E21C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E21C8u;
    // 0x2e21c8: 0x0  nop
    ctx->pc = 0x2e21c8u;
    // NOP
    // 0x2e21cc: 0x0  nop
    ctx->pc = 0x2e21ccu;
    // NOP
    // 0x2e21d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e21d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e21d4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2e21d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e21d8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2e21d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e21dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e21dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2e21e0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2e21e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e21e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2e21e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e21e8: 0xc0b895c  jal         func_2E2570
    ctx->pc = 0x2E21E8u;
    SET_GPR_U32(ctx, 31, 0x2E21F0u);
    ctx->pc = 0x2E21ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E21E8u;
    // 0x2e21ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2570u, 0x2E21E8u, 0x2E21F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E21F0u;
label_2e21f0:
    // 0x2e21f0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E21F0u;
    {
        const bool branch_taken_0x2e21f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e21f0) {
            ctx->pc = 0x2E21F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E21F0u;
            // 0x2e21f4: 0x90440003  lbu         $a0, 0x3($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2200u;
            goto label_2e2200;
        }
    }
    ctx->pc = 0x2E21F8u;
    // 0x2e21f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2E21F8u;
    {
        const bool branch_taken_0x2e21f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E21FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E21F8u;
        // 0x2e21fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e21f8) {
            ctx->pc = 0x2E2208u;
            goto label_2e2208;
        }
    }
    ctx->pc = 0x2E2200u;
label_2e2200:
    // 0x2e2200: 0xc0b8888  jal         func_2E2220
    ctx->pc = 0x2E2200u;
    SET_GPR_U32(ctx, 31, 0x2E2208u);
    ctx->pc = 0x2E2220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2220u, 0x2E2200u, 0x2E2208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2208u;
label_2e2208:
    // 0x2e2208: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e2208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e220c: 0x3e00008  jr          $ra
    ctx->pc = 0x2E220Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E2210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E220Cu;
        // 0x2e2210: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E220Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E2214u;
    // 0x2e2214: 0x0  nop
    ctx->pc = 0x2e2214u;
    // NOP
    // 0x2e2218: 0x0  nop
    ctx->pc = 0x2e2218u;
    // NOP
    // 0x2e221c: 0x0  nop
    ctx->pc = 0x2e221cu;
    // NOP
    ctx->pc = 0x2e2220u;
}
