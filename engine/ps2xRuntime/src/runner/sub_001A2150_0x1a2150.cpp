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

// Function: sub_001A2150
// Address: 0x1a2150 - 0x1a2270
void sub_001A2150_0x1a2150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2150_0x1a2150");
#endif

    switch (ctx->pc) {
        case 0x1a2170u: goto label_1a2170;
        case 0x1a21f4u: goto label_1a21f4;
        case 0x1a21fcu: goto label_1a21fc;
        case 0x1a2204u: goto label_1a2204;
        case 0x1a223cu: goto label_1a223c;
        case 0x1a2254u: goto label_1a2254;
        default: break;
    }

    ctx->pc = 0x1a2150u;

    // 0x1a2150: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a2150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a2154: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a2154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a2158: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a2158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a215c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a215cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a2160: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a2160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2164: 0x8c900044  lw          $s0, 0x44($a0)
    ctx->pc = 0x1a2164u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1a2168: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1A2168u;
    SET_GPR_U32(ctx, 31, 0x1A2170u);
    ctx->pc = 0x1A216Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2168u;
    // 0x1a216c: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1A2168u, 0x1A2170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2170u;
label_1a2170:
    // 0x1a2170: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A2170u;
    {
        const bool branch_taken_0x1a2170 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2170) {
            ctx->pc = 0x1A2188u;
            goto label_1a2188;
        }
    }
    ctx->pc = 0x1A2178u;
    // 0x1a2178: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1a2178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a217c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A217Cu;
    {
        const bool branch_taken_0x1a217c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a217c) {
            ctx->pc = 0x1A2188u;
            goto label_1a2188;
        }
    }
    ctx->pc = 0x1A2184u;
    // 0x1a2184: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x1a2184u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_1a2188:
    // 0x1a2188: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a2188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a218c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a218cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a2190: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a2190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a2194: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2194u;
        // 0x1a2198: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A219Cu;
    // 0x1a219c: 0x0  nop
    ctx->pc = 0x1a219cu;
    // NOP
    // 0x1a21a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a21a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a21a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a21a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a21a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a21a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a21ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a21acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a21b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a21b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a21b4: 0x90820033  lbu         $v0, 0x33($a0)
    ctx->pc = 0x1a21b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 51)));
    // 0x1a21b8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A21B8u;
    {
        const bool branch_taken_0x1a21b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A21BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A21B8u;
        // 0x1a21bc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a21b8) {
            ctx->pc = 0x1A21FCu;
            goto label_1a21fc;
        }
    }
    ctx->pc = 0x1A21C0u;
    // 0x1a21c0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A21C0u;
    {
        const bool branch_taken_0x1a21c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A21C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A21C0u;
        // 0x1a21c4: 0x92430031  lbu         $v1, 0x31($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 49)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a21c0) {
            ctx->pc = 0x1A21CCu;
            goto label_1a21cc;
        }
    }
    ctx->pc = 0x1A21C8u;
    // 0x1a21c8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1a21c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a21cc:
    // 0x1a21cc: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x1a21ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x1a21d0: 0x22900  sll         $a1, $v0, 4
    ctx->pc = 0x1a21d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a21d4: 0x24842880  addiu       $a0, $a0, 0x2880
    ctx->pc = 0x1a21d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10368));
    // 0x1a21d8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1a21d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a21dc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1a21dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1a21e0: 0x96430040  lhu         $v1, 0x40($s2)
    ctx->pc = 0x1a21e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x1a21e4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a21e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a21e8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a21e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a21ec: 0xc06ade0  jal         func_1AB780
    ctx->pc = 0x1A21ECu;
    SET_GPR_U32(ctx, 31, 0x1A21F4u);
    ctx->pc = 0x1A21F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A21ECu;
    // 0x1a21f0: 0x622021  addu        $a0, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB780u, 0x1A21ECu, 0x1A21F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A21F4u;
label_1a21f4:
    // 0x1a21f4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1A21F4u;
    {
        const bool branch_taken_0x1a21f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A21F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A21F4u;
        // 0x1a21f8: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a21f4) {
            ctx->pc = 0x1A2254u;
            goto label_1a2254;
        }
    }
    ctx->pc = 0x1A21FCu;
label_1a21fc:
    // 0x1a21fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a21fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2200: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a2200u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a2204:
    // 0x1a2204: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a2204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a2208: 0x92450031  lbu         $a1, 0x31($s2)
    ctx->pc = 0x1a2208u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 49)));
    // 0x1a220c: 0x8c4428b8  lw          $a0, 0x28B8($v0)
    ctx->pc = 0x1a220cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3928B8u));
    // 0x1a2210: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1a2210u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1a2214: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1a2214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1a2218: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1a2218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1a221c: 0x90420044  lbu         $v0, 0x44($v0)
    ctx->pc = 0x1a221cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x1a2220: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x1a2220u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1a2224: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1a2224u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a2228: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x1a2228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1a222c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1a222cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1a2230: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a2230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a2234: 0xc06ade0  jal         func_1AB780
    ctx->pc = 0x1A2234u;
    SET_GPR_U32(ctx, 31, 0x1A223Cu);
    ctx->pc = 0x1A2238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2234u;
    // 0x1a2238: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB780u, 0x1A2234u, 0x1A223Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A223Cu;
label_1a223c:
    // 0x1a223c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a223cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a2240: 0x2a230006  slti        $v1, $s1, 0x6
    ctx->pc = 0x1a2240u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1a2244: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1A2244u;
    {
        const bool branch_taken_0x1a2244 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2244u;
        // 0x1a2248: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2244) {
            ctx->pc = 0x1A2204u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2204;
        }
    }
    ctx->pc = 0x1A224Cu;
    // 0x1a224c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1A224Cu;
    {
        const bool branch_taken_0x1a224c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a224c) {
            ctx->pc = 0x1A21F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a21f4;
        }
    }
    ctx->pc = 0x1A2254u;
label_1a2254:
    // 0x1a2254: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a2254u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a2258: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a2258u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a225c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a225cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a2260: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2260u;
        // 0x1a2264: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2268u;
    // 0x1a2268: 0x0  nop
    ctx->pc = 0x1a2268u;
    // NOP
    // 0x1a226c: 0x0  nop
    ctx->pc = 0x1a226cu;
    // NOP
    ctx->pc = 0x1a2270u;
}
