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

// Function: sub_001F2260
// Address: 0x1f2260 - 0x1f2380
void sub_001F2260_0x1f2260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2260_0x1f2260");
#endif

    switch (ctx->pc) {
        case 0x1f2288u: goto label_1f2288;
        case 0x1f22b8u: goto label_1f22b8;
        case 0x1f22f0u: goto label_1f22f0;
        case 0x1f2308u: goto label_1f2308;
        case 0x1f2320u: goto label_1f2320;
        case 0x1f2328u: goto label_1f2328;
        case 0x1f2338u: goto label_1f2338;
        case 0x1f2344u: goto label_1f2344;
        case 0x1f234cu: goto label_1f234c;
        default: break;
    }

    ctx->pc = 0x1f2260u;

    // 0x1f2260: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1f2260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1f2264: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f2264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f2268: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f2268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f226c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f226cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f2270: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1f2270u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2274: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f2274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f2278: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f2278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f227c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f227cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f2280: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F2280u;
    SET_GPR_U32(ctx, 31, 0x1F2288u);
    ctx->pc = 0x1F2284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2280u;
    // 0x1f2284: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F2280u, 0x1F2288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2288u;
label_1f2288:
    // 0x1f2288: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f2288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f228c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f228cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f2290: 0x10640029  beq         $v1, $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1F2290u;
    {
        const bool branch_taken_0x1f2290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f2290) {
            ctx->pc = 0x1F2338u;
            goto label_1f2338;
        }
    }
    ctx->pc = 0x1F2298u;
    // 0x1f2298: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f2298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f229c: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1F229Cu;
    {
        const bool branch_taken_0x1f229c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f229c) {
            ctx->pc = 0x1F2320u;
            goto label_1f2320;
        }
    }
    ctx->pc = 0x1F22A4u;
    // 0x1f22a4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F22A4u;
    {
        const bool branch_taken_0x1f22a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f22a4) {
            ctx->pc = 0x1F22B8u;
            goto label_1f22b8;
        }
    }
    ctx->pc = 0x1F22ACu;
    // 0x1f22ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f22acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f22b0: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1F22B0u;
    SET_GPR_U32(ctx, 31, 0x1F22B8u);
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1F22B0u, 0x1F22B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F22B8u;
label_1f22b8:
    // 0x1f22b8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1f22b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1f22bc: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x1f22bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1f22c0: 0xc443ad30  lwc1        $f3, -0x52D0($v0)
    ctx->pc = 0x1f22c0u;
    { uint32_t bits = FAST_READ32(0x38AD30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f22c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f22c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f22c8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1f22c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1f22cc: 0xc442ad34  lwc1        $f2, -0x52CC($v0)
    ctx->pc = 0x1f22ccu;
    { uint32_t bits = FAST_READ32(0x38AD34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f22d0: 0xe7a30050  swc1        $f3, 0x50($sp)
    ctx->pc = 0x1f22d0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1f22d4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1f22d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1f22d8: 0xc441ad38  lwc1        $f1, -0x52C8($v0)
    ctx->pc = 0x1f22d8u;
    { uint32_t bits = FAST_READ32(0x38AD38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f22dc: 0xe7a20054  swc1        $f2, 0x54($sp)
    ctx->pc = 0x1f22dcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1f22e0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1f22e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1f22e4: 0xc440ad3c  lwc1        $f0, -0x52C4($v0)
    ctx->pc = 0x1f22e4u;
    { uint32_t bits = FAST_READ32(0x38AD3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f22e8: 0xe7a10058  swc1        $f1, 0x58($sp)
    ctx->pc = 0x1f22e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1f22ec: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1f22ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
label_1f22f0:
    // 0x1f22f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f22f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f22f4: 0x2221004  sllv        $v0, $v0, $s1
    ctx->pc = 0x1f22f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 17) & 0x1F));
    // 0x1f22f8: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x1f22f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x1f22fc: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F22FCu;
    {
        const bool branch_taken_0x1f22fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f22fc) {
            ctx->pc = 0x1F2300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F22FCu;
            // 0x1f2300: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2344u;
            goto label_1f2344;
        }
    }
    ctx->pc = 0x1F2304u;
    // 0x1f2304: 0x0  nop
    ctx->pc = 0x1f2304u;
    // NOP
label_1f2308:
    // 0x1f2308: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1f2308u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1f230c: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x1f230cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1f2310: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1F2310u;
    {
        const bool branch_taken_0x1f2310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2310u;
        // 0x1f2314: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2310) {
            ctx->pc = 0x1F22F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f22f0;
        }
    }
    ctx->pc = 0x1F2318u;
    // 0x1f2318: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2318u;
    SET_GPR_U32(ctx, 31, 0x1F2320u);
    ctx->pc = 0x1F231Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2318u;
    // 0x1f231c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2318u, 0x1F2320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2320u;
label_1f2320:
    // 0x1f2320: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x1F2320u;
    SET_GPR_U32(ctx, 31, 0x1F2328u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x1F2320u, 0x1F2328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2328u;
label_1f2328:
    // 0x1f2328: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F2328u;
    {
        const bool branch_taken_0x1f2328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2328) {
            ctx->pc = 0x1F233Cu;
            goto label_1f233c;
        }
    }
    ctx->pc = 0x1F2330u;
    // 0x1f2330: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2330u;
    SET_GPR_U32(ctx, 31, 0x1F2338u);
    ctx->pc = 0x1F2334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2330u;
    // 0x1f2334: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2330u, 0x1F2338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2338u;
label_1f2338:
    // 0x1f2338: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1f2338u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f233c:
    // 0x1f233c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1F233Cu;
    {
        const bool branch_taken_0x1f233c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F233Cu;
        // 0x1f2340: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f233c) {
            ctx->pc = 0x1F2358u;
            goto label_1f2358;
        }
    }
    ctx->pc = 0x1F2344u;
label_1f2344:
    // 0x1f2344: 0xc068460  jal         func_1A1180
    ctx->pc = 0x1F2344u;
    SET_GPR_U32(ctx, 31, 0x1F234Cu);
    ctx->pc = 0x1A1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1180u, 0x1F2344u, 0x1F234Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F234Cu;
label_1f234c:
    // 0x1f234c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1F234Cu;
    {
        const bool branch_taken_0x1f234c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f234c) {
            ctx->pc = 0x1F2308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2308;
        }
    }
    ctx->pc = 0x1F2354u;
    // 0x1f2354: 0x0  nop
    ctx->pc = 0x1f2354u;
    // NOP
label_1f2358:
    // 0x1f2358: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f2358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f235c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f235cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f2360: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f2360u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f2364: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f2364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f2368: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f2368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f236c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F236Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F236Cu;
        // 0x1f2370: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F236Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2374u;
    // 0x1f2374: 0x0  nop
    ctx->pc = 0x1f2374u;
    // NOP
    // 0x1f2378: 0x0  nop
    ctx->pc = 0x1f2378u;
    // NOP
    // 0x1f237c: 0x0  nop
    ctx->pc = 0x1f237cu;
    // NOP
    ctx->pc = 0x1f2380u;
}
