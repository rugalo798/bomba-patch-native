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

// Function: sub_001D2230
// Address: 0x1d2230 - 0x1d2620
void sub_001D2230_0x1d2230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2230_0x1d2230");
#endif

    switch (ctx->pc) {
        case 0x1d2264u: goto label_1d2264;
        case 0x1d2278u: goto label_1d2278;
        case 0x1d227cu: goto label_1d227c;
        case 0x1d2290u: goto label_1d2290;
        case 0x1d22b0u: goto label_1d22b0;
        case 0x1d22e8u: goto label_1d22e8;
        case 0x1d2310u: goto label_1d2310;
        case 0x1d2320u: goto label_1d2320;
        case 0x1d2340u: goto label_1d2340;
        case 0x1d2358u: goto label_1d2358;
        case 0x1d2368u: goto label_1d2368;
        case 0x1d23a0u: goto label_1d23a0;
        case 0x1d23acu: goto label_1d23ac;
        case 0x1d23e8u: goto label_1d23e8;
        case 0x1d2448u: goto label_1d2448;
        case 0x1d245cu: goto label_1d245c;
        case 0x1d2464u: goto label_1d2464;
        case 0x1d2470u: goto label_1d2470;
        case 0x1d248cu: goto label_1d248c;
        case 0x1d2494u: goto label_1d2494;
        case 0x1d24acu: goto label_1d24ac;
        case 0x1d250cu: goto label_1d250c;
        case 0x1d2520u: goto label_1d2520;
        case 0x1d2528u: goto label_1d2528;
        case 0x1d2534u: goto label_1d2534;
        case 0x1d2550u: goto label_1d2550;
        case 0x1d2558u: goto label_1d2558;
        default: break;
    }

    ctx->pc = 0x1d2230u;

    // 0x1d2230: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1d2230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1d2234: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2238: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1d2238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1d223c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1d223cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1d2240: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1d2240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1d2244: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1d2244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1d2248: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1d2248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1d224c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d224cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d2250: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d2250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d2254: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d2254u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d2258: 0x9442a660  lhu         $v0, -0x59A0($v0)
    ctx->pc = 0x1d2258u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x50A660u));
    // 0x1d225c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D225Cu;
    {
        const bool branch_taken_0x1d225c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1D2260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D225Cu;
        // 0x1d2260: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d225c) {
            ctx->pc = 0x1D2278u;
            goto label_1d2278;
        }
    }
    ctx->pc = 0x1D2264u;
label_1d2264:
    // 0x1d2264: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1d2264u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d2268: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1D2268u;
    {
        const bool branch_taken_0x1d2268 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2268) {
            ctx->pc = 0x1D22A8u;
            goto label_1d22a8;
        }
    }
    ctx->pc = 0x1D2270u;
    // 0x1d2270: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1D2270u;
    {
        const bool branch_taken_0x1d2270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2270u;
        // 0x1d2274: 0x31840  sll         $v1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2270) {
            ctx->pc = 0x1D2264u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2264;
        }
    }
    ctx->pc = 0x1D2278u;
label_1d2278:
    // 0x1d2278: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d2278u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d227c:
    // 0x1d227c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d227cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2280: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x1d2280u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d2284: 0x9442a662  lhu         $v0, -0x599E($v0)
    ctx->pc = 0x1d2284u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x50A662u));
    // 0x1d2288: 0x4400009  bltz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D2288u;
    {
        const bool branch_taken_0x1d2288 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1D228Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2288u;
        // 0x1d228c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2288) {
            ctx->pc = 0x1D22B0u;
            goto label_1d22b0;
        }
    }
    ctx->pc = 0x1D2290u;
label_1d2290:
    // 0x1d2290: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1d2290u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d2294: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D2294u;
    {
        const bool branch_taken_0x1d2294 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2294) {
            ctx->pc = 0x1D22B4u;
            goto label_1d22b4;
        }
    }
    ctx->pc = 0x1D229Cu;
    // 0x1d229c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1D229Cu;
    {
        const bool branch_taken_0x1d229c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D22A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D229Cu;
        // 0x1d22a0: 0x31840  sll         $v1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d229c) {
            ctx->pc = 0x1D2290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2290;
        }
    }
    ctx->pc = 0x1D22A4u;
    // 0x1d22a4: 0x0  nop
    ctx->pc = 0x1d22a4u;
    // NOP
label_1d22a8:
    // 0x1d22a8: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D22A8u;
    {
        const bool branch_taken_0x1d22a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d22a8) {
            ctx->pc = 0x1D227Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d227c;
        }
    }
    ctx->pc = 0x1D22B0u;
label_1d22b0:
    // 0x1d22b0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d22b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d22b4:
    // 0x1d22b4: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x1d22b4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d22b8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d22b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d22bc: 0x8c43a654  lw          $v1, -0x59AC($v0)
    ctx->pc = 0x1d22bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A654u));
    // 0x1d22c0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1d22c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d22c4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1d22c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d22c8: 0x9463000c  lhu         $v1, 0xC($v1)
    ctx->pc = 0x1d22c8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1d22cc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D22CCu;
    {
        const bool branch_taken_0x1d22cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d22cc) {
            ctx->pc = 0x1D22E8u;
            goto label_1d22e8;
        }
    }
    ctx->pc = 0x1D22D4u;
    // 0x1d22d4: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    ctx->pc = 0x1d22d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x1d22d8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1d22d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d22dc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1d22dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d22e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D22E0u;
    {
        const bool branch_taken_0x1d22e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D22E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D22E0u;
        // 0x1d22e4: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d22e0) {
            ctx->pc = 0x1D22F0u;
            goto label_1d22f0;
        }
    }
    ctx->pc = 0x1D22E8u;
label_1d22e8:
    // 0x1d22e8: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x1d22e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d22ec: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    ctx->pc = 0x1d22ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
label_1d22f0:
    // 0x1d22f0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1d22f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d22f4: 0x3255ffff  andi        $s5, $s2, 0xFFFF
    ctx->pc = 0x1d22f4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1d22f8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d22f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d22fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d22fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2300: 0x8c47a64c  lw          $a3, -0x59B4($v0)
    ctx->pc = 0x1d2300u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x50A64Cu));
    // 0x1d2304: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d2304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2308: 0xc0533b4  jal         func_14CED0
    ctx->pc = 0x1D2308u;
    SET_GPR_U32(ctx, 31, 0x1D2310u);
    ctx->pc = 0x1D230Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2308u;
    // 0x1d230c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CED0u, 0x1D2308u, 0x1D2310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2310u;
label_1d2310:
    // 0x1d2310: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d2310u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2314: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2318: 0xc074ba0  jal         func_1D2E80
    ctx->pc = 0x1D2318u;
    SET_GPR_U32(ctx, 31, 0x1D2320u);
    ctx->pc = 0x1D231Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2318u;
    // 0x1d231c: 0x8c44a64c  lw          $a0, -0x59B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944332)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2E80u, 0x1D2318u, 0x1D2320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2320u;
label_1d2320:
    // 0x1d2320: 0xac540008  sw          $s4, 0x8($v0)
    ctx->pc = 0x1d2320u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 20));
    // 0x1d2324: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1d2324u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2328: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1d2328u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1d232c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1d232cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2330: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d2330u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2334: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d2334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2338: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1D2338u;
    SET_GPR_U32(ctx, 31, 0x1D2340u);
    ctx->pc = 0x1D233Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2338u;
    // 0x1d233c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1D2338u, 0x1D2340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2340u;
label_1d2340:
    // 0x1d2340: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2344: 0x8c42a654  lw          $v0, -0x59AC($v0)
    ctx->pc = 0x1d2344u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A654u));
    // 0x1d2348: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d2348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d234c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x1d234cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1d2350: 0xc0530fc  jal         func_14C3F0
    ctx->pc = 0x1D2350u;
    SET_GPR_U32(ctx, 31, 0x1D2358u);
    ctx->pc = 0x1D2354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2350u;
    // 0x1d2354: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C3F0u, 0x1D2350u, 0x1D2358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2358u;
label_1d2358:
    // 0x1d2358: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d2358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d235c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1d235cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2360: 0xc074988  jal         func_1D2620
    ctx->pc = 0x1D2360u;
    SET_GPR_U32(ctx, 31, 0x1D2368u);
    ctx->pc = 0x1D2364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2360u;
    // 0x1d2364: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2620u, 0x1D2360u, 0x1D2368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2368u;
label_1d2368:
    // 0x1d2368: 0xa2110000  sb          $s1, 0x0($s0)
    ctx->pc = 0x1d2368u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x1d236c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d236cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2370: 0x9444a660  lhu         $a0, -0x59A0($v0)
    ctx->pc = 0x1d2370u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x50A660u));
    // 0x1d2374: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d2374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2378: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d237c: 0xa6040010  sh          $a0, 0x10($s0)
    ctx->pc = 0x1d237cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d2380: 0x9442a662  lhu         $v0, -0x599E($v0)
    ctx->pc = 0x1d2380u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x50A662u));
    // 0x1d2384: 0x12230009  beq         $s1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D2384u;
    {
        const bool branch_taken_0x1d2384 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x1D2388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2384u;
        // 0x1d2388: 0xa6020012  sh          $v0, 0x12($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2384) {
            ctx->pc = 0x1D23ACu;
            goto label_1d23ac;
        }
    }
    ctx->pc = 0x1D238Cu;
    // 0x1d238c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d238cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d2390: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2390u;
    {
        const bool branch_taken_0x1d2390 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d2390) {
            ctx->pc = 0x1D23A0u;
            goto label_1d23a0;
        }
    }
    ctx->pc = 0x1D2398u;
    // 0x1d2398: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D2398u;
    {
        const bool branch_taken_0x1d2398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D239Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2398u;
        // 0x1d239c: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2398) {
            ctx->pc = 0x1D23BCu;
            goto label_1d23bc;
        }
    }
    ctx->pc = 0x1D23A0u;
label_1d23a0:
    // 0x1d23a0: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x1d23a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1d23a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D23A4u;
    {
        const bool branch_taken_0x1d23a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D23A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D23A4u;
        // 0x1d23a8: 0xa6020014  sh          $v0, 0x14($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d23a4) {
            ctx->pc = 0x1D23B8u;
            goto label_1d23b8;
        }
    }
    ctx->pc = 0x1D23ACu;
label_1d23ac:
    // 0x1d23ac: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x1d23acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1d23b0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1d23b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d23b4: 0xa6020014  sh          $v0, 0x14($s0)
    ctx->pc = 0x1d23b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 2));
label_1d23b8:
    // 0x1d23b8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d23b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1d23bc:
    // 0x1d23bc: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x1d23bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x1d23c0: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x1d23c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x1d23c4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1d23c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d23c8: 0x96020012  lhu         $v0, 0x12($s0)
    ctx->pc = 0x1d23c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x1d23cc: 0x2414000a  addiu       $s4, $zero, 0xA
    ctx->pc = 0x1d23ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1d23d0: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x1d23d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x1d23d4: 0xa6020016  sh          $v0, 0x16($s0)
    ctx->pc = 0x1d23d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 2));
    // 0x1d23d8: 0xa6130018  sh          $s3, 0x18($s0)
    ctx->pc = 0x1d23d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 19));
    // 0x1d23dc: 0xa612001a  sh          $s2, 0x1A($s0)
    ctx->pc = 0x1d23dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 18));
    // 0x1d23e0: 0x96050018  lhu         $a1, 0x18($s0)
    ctx->pc = 0x1d23e0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1d23e4: 0x96090010  lhu         $t1, 0x10($s0)
    ctx->pc = 0x1d23e4u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_1d23e8:
    // 0x1d23e8: 0x1410b8  dsll        $v0, $s4, 2
    ctx->pc = 0x1d23e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << 2);
    // 0x1d23ec: 0x6463ffff  daddiu      $v1, $v1, -0x1
    ctx->pc = 0x1d23ecu;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)4294967295);
    // 0x1d23f0: 0x54102d  daddu       $v0, $v0, $s4
    ctx->pc = 0x1d23f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 20));
    // 0x1d23f4: 0x2a078  dsll        $s4, $v0, 1
    ctx->pc = 0x1d23f4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << 1);
    // 0x1d23f8: 0x0  nop
    ctx->pc = 0x1d23f8u;
    // NOP
    // 0x1d23fc: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D23FCu;
    {
        const bool branch_taken_0x1d23fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d23fc) {
            ctx->pc = 0x1D23E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d23e8;
        }
    }
    ctx->pc = 0x1D2404u;
    // 0x1d2404: 0x9383c  dsll32      $a3, $t1, 0
    ctx->pc = 0x1d2404u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) << (32 + 0));
    // 0x1d2408: 0x14303c  dsll32      $a2, $s4, 0
    ctx->pc = 0x1d2408u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) << (32 + 0));
    // 0x1d240c: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x1d240cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x1d2410: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x1d2410u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x1d2414: 0x5407a  dsrl        $t0, $a1, 1
    ctx->pc = 0x1d2414u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) >> 1);
    // 0x1d2418: 0xe62019  .word       0x00E62019                   # multu       $a3, $a2 # 00002000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x1d2418u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 7) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1d241c: 0x1810  mfhi        $v1
    ctx->pc = 0x1d241cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1d2420: 0x14103f  dsra32      $v0, $s4, 0
    ctx->pc = 0x1d2420u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 20) >> (32 + 0));
    // 0x1d2424: 0x70642488  pextlw      $a0, $v1, $a0
    ctx->pc = 0x1d2424u;
    SET_GPR_VEC(ctx, 4, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 4)));
    // 0x1d2428: 0x70471818  mult1       $v1, $v0, $a3
    ctx->pc = 0x1d2428u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1d242c: 0x9103f  dsra32      $v0, $t1, 0
    ctx->pc = 0x1d242cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x1d2430: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x1d2430u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d2434: 0x62102d  daddu       $v0, $v1, $v0
    ctx->pc = 0x1d2434u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x1d2438: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1d2438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1d243c: 0x44102d  daddu       $v0, $v0, $a0
    ctx->pc = 0x1d243cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 4));
    // 0x1d2440: 0xc04785c  jal         func_11E170
    ctx->pc = 0x1D2440u;
    SET_GPR_U32(ctx, 31, 0x1D2448u);
    ctx->pc = 0x1D2444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2440u;
    // 0x1d2444: 0x102202d  daddu       $a0, $t0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E170u, 0x1D2440u, 0x1D2448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2448u;
label_1d2448:
    // 0x1d2448: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d2448u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d244c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1d244cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2450: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d2450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2454: 0xc0479bc  jal         func_11E6F0
    ctx->pc = 0x1D2454u;
    SET_GPR_U32(ctx, 31, 0x1D245Cu);
    ctx->pc = 0x1D2458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2454u;
    // 0x1d2458: 0x27b1008c  addiu       $s1, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E6F0u, 0x1D2454u, 0x1D245Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D245Cu;
label_1d245c:
    // 0x1d245c: 0xc04008c  jal         func_100230
    ctx->pc = 0x1D245Cu;
    SET_GPR_U32(ctx, 31, 0x1D2464u);
    ctx->pc = 0x1D2460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D245Cu;
    // 0x1d2460: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x1D245Cu, 0x1D2464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2464u;
label_1d2464:
    // 0x1d2464: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1d2464u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1d2468: 0xc04008c  jal         func_100230
    ctx->pc = 0x1D2468u;
    SET_GPR_U32(ctx, 31, 0x1D2470u);
    ctx->pc = 0x1D246Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2468u;
    // 0x1d246c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x1D2468u, 0x1D2470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2470u;
label_1d2470:
    // 0x1d2470: 0x0  nop
    ctx->pc = 0x1d2470u;
    // NOP
    // 0x1d2474: 0x0  nop
    ctx->pc = 0x1d2474u;
    // NOP
    // 0x1d2478: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1d2478u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1d247c: 0x0  nop
    ctx->pc = 0x1d247cu;
    // NOP
    // 0x1d2480: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d2480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2484: 0xc04785c  jal         func_11E170
    ctx->pc = 0x1D2484u;
    SET_GPR_U32(ctx, 31, 0x1D248Cu);
    ctx->pc = 0x1D2488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2484u;
    // 0x1d2488: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E170u, 0x1D2484u, 0x1D248Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D248Cu;
label_1d248c:
    // 0x1d248c: 0xc04008c  jal         func_100230
    ctx->pc = 0x1D248Cu;
    SET_GPR_U32(ctx, 31, 0x1D2494u);
    ctx->pc = 0x1D2490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D248Cu;
    // 0x1d2490: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x1D248Cu, 0x1D2494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2494u;
label_1d2494:
    // 0x1d2494: 0x9605001a  lhu         $a1, 0x1A($s0)
    ctx->pc = 0x1d2494u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x1d2498: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x1d2498u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1d249c: 0x96090012  lhu         $t1, 0x12($s0)
    ctx->pc = 0x1d249cu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x1d24a0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1d24a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d24a4: 0x2412000a  addiu       $s2, $zero, 0xA
    ctx->pc = 0x1d24a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1d24a8: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1d24a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_1d24ac:
    // 0x1d24ac: 0x1210b8  dsll        $v0, $s2, 2
    ctx->pc = 0x1d24acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << 2);
    // 0x1d24b0: 0x6463ffff  daddiu      $v1, $v1, -0x1
    ctx->pc = 0x1d24b0u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)4294967295);
    // 0x1d24b4: 0x52102d  daddu       $v0, $v0, $s2
    ctx->pc = 0x1d24b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 18));
    // 0x1d24b8: 0x29078  dsll        $s2, $v0, 1
    ctx->pc = 0x1d24b8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << 1);
    // 0x1d24bc: 0x0  nop
    ctx->pc = 0x1d24bcu;
    // NOP
    // 0x1d24c0: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D24C0u;
    {
        const bool branch_taken_0x1d24c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d24c0) {
            ctx->pc = 0x1D24ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d24ac;
        }
    }
    ctx->pc = 0x1D24C8u;
    // 0x1d24c8: 0x9383c  dsll32      $a3, $t1, 0
    ctx->pc = 0x1d24c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) << (32 + 0));
    // 0x1d24cc: 0x12303c  dsll32      $a2, $s2, 0
    ctx->pc = 0x1d24ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) << (32 + 0));
    // 0x1d24d0: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x1d24d0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x1d24d4: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x1d24d4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x1d24d8: 0x5407a  dsrl        $t0, $a1, 1
    ctx->pc = 0x1d24d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) >> 1);
    // 0x1d24dc: 0xe62019  .word       0x00E62019                   # multu       $a3, $a2 # 00002000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x1d24dcu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 7) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1d24e0: 0x1810  mfhi        $v1
    ctx->pc = 0x1d24e0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1d24e4: 0x12103f  dsra32      $v0, $s2, 0
    ctx->pc = 0x1d24e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 18) >> (32 + 0));
    // 0x1d24e8: 0x70642488  pextlw      $a0, $v1, $a0
    ctx->pc = 0x1d24e8u;
    SET_GPR_VEC(ctx, 4, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 4)));
    // 0x1d24ec: 0x70471818  mult1       $v1, $v0, $a3
    ctx->pc = 0x1d24ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1d24f0: 0x9103f  dsra32      $v0, $t1, 0
    ctx->pc = 0x1d24f0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x1d24f4: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x1d24f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d24f8: 0x62102d  daddu       $v0, $v1, $v0
    ctx->pc = 0x1d24f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x1d24fc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1d24fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1d2500: 0x44102d  daddu       $v0, $v0, $a0
    ctx->pc = 0x1d2500u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 4));
    // 0x1d2504: 0xc04785c  jal         func_11E170
    ctx->pc = 0x1D2504u;
    SET_GPR_U32(ctx, 31, 0x1D250Cu);
    ctx->pc = 0x1D2508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2504u;
    // 0x1d2508: 0x102202d  daddu       $a0, $t0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E170u, 0x1D2504u, 0x1D250Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D250Cu;
label_1d250c:
    // 0x1d250c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d250cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2510: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d2510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2514: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d2514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2518: 0xc0479bc  jal         func_11E6F0
    ctx->pc = 0x1D2518u;
    SET_GPR_U32(ctx, 31, 0x1D2520u);
    ctx->pc = 0x1D251Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2518u;
    // 0x1d251c: 0x27b30090  addiu       $s3, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E6F0u, 0x1D2518u, 0x1D2520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2520u;
label_1d2520:
    // 0x1d2520: 0xc04008c  jal         func_100230
    ctx->pc = 0x1D2520u;
    SET_GPR_U32(ctx, 31, 0x1D2528u);
    ctx->pc = 0x1D2524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2520u;
    // 0x1d2524: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x1D2520u, 0x1D2528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2528u;
label_1d2528:
    // 0x1d2528: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1d2528u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1d252c: 0xc04008c  jal         func_100230
    ctx->pc = 0x1D252Cu;
    SET_GPR_U32(ctx, 31, 0x1D2534u);
    ctx->pc = 0x1D2530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D252Cu;
    // 0x1d2530: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x1D252Cu, 0x1D2534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2534u;
label_1d2534:
    // 0x1d2534: 0x0  nop
    ctx->pc = 0x1d2534u;
    // NOP
    // 0x1d2538: 0x0  nop
    ctx->pc = 0x1d2538u;
    // NOP
    // 0x1d253c: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1d253cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1d2540: 0x0  nop
    ctx->pc = 0x1d2540u;
    // NOP
    // 0x1d2544: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d2544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2548: 0xc04785c  jal         func_11E170
    ctx->pc = 0x1D2548u;
    SET_GPR_U32(ctx, 31, 0x1D2550u);
    ctx->pc = 0x1D254Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2548u;
    // 0x1d254c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E170u, 0x1D2548u, 0x1D2550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2550u;
label_1d2550:
    // 0x1d2550: 0xc04008c  jal         func_100230
    ctx->pc = 0x1D2550u;
    SET_GPR_U32(ctx, 31, 0x1D2558u);
    ctx->pc = 0x1D2554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2550u;
    // 0x1d2554: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x1D2550u, 0x1D2558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2558u;
label_1d2558:
    // 0x1d2558: 0xc7a60080  lwc1        $f6, 0x80($sp)
    ctx->pc = 0x1d2558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1d255c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d255cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d2560: 0xc7a50084  lwc1        $f5, 0x84($sp)
    ctx->pc = 0x1d2560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1d2564: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x1d2564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x1d2568: 0xc7a40088  lwc1        $f4, 0x88($sp)
    ctx->pc = 0x1d2568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1d256c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d256cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2570: 0x461401c0  add.s       $f7, $f0, $f20
    ctx->pc = 0x1d2570u;
    ctx->f[7] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1d2574: 0xe606001c  swc1        $f6, 0x1C($s0)
    ctx->pc = 0x1d2574u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x1d2578: 0xe6050020  swc1        $f5, 0x20($s0)
    ctx->pc = 0x1d2578u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x1d257c: 0xe6040024  swc1        $f4, 0x24($s0)
    ctx->pc = 0x1d257cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x1d2580: 0xe6060028  swc1        $f6, 0x28($s0)
    ctx->pc = 0x1d2580u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x1d2584: 0xe605002c  swc1        $f5, 0x2C($s0)
    ctx->pc = 0x1d2584u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x1d2588: 0xe6670000  swc1        $f7, 0x0($s3)
    ctx->pc = 0x1d2588u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1d258c: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x1d258cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d2590: 0xe6040030  swc1        $f4, 0x30($s0)
    ctx->pc = 0x1d2590u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x1d2594: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x1d2594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d2598: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x1d2598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d259c: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x1d259cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d25a0: 0xe6030028  swc1        $f3, 0x28($s0)
    ctx->pc = 0x1d25a0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x1d25a4: 0xe6060034  swc1        $f6, 0x34($s0)
    ctx->pc = 0x1d25a4u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x1d25a8: 0xe6050038  swc1        $f5, 0x38($s0)
    ctx->pc = 0x1d25a8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x1d25ac: 0xe604003c  swc1        $f4, 0x3C($s0)
    ctx->pc = 0x1d25acu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x1d25b0: 0xe6070038  swc1        $f7, 0x38($s0)
    ctx->pc = 0x1d25b0u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x1d25b4: 0xe6020040  swc1        $f2, 0x40($s0)
    ctx->pc = 0x1d25b4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    // 0x1d25b8: 0xe6010044  swc1        $f1, 0x44($s0)
    ctx->pc = 0x1d25b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 68), bits); }
    // 0x1d25bc: 0xe6000048  swc1        $f0, 0x48($s0)
    ctx->pc = 0x1d25bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 72), bits); }
    // 0x1d25c0: 0xa600004c  sh          $zero, 0x4C($s0)
    ctx->pc = 0x1d25c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d25c4: 0xa600004e  sh          $zero, 0x4E($s0)
    ctx->pc = 0x1d25c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 78), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d25c8: 0x96030010  lhu         $v1, 0x10($s0)
    ctx->pc = 0x1d25c8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1d25cc: 0xa6030050  sh          $v1, 0x50($s0)
    ctx->pc = 0x1d25ccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 80), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d25d0: 0xa6000052  sh          $zero, 0x52($s0)
    ctx->pc = 0x1d25d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 82), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d25d4: 0xa6000054  sh          $zero, 0x54($s0)
    ctx->pc = 0x1d25d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 84), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d25d8: 0x96030012  lhu         $v1, 0x12($s0)
    ctx->pc = 0x1d25d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x1d25dc: 0xa6030056  sh          $v1, 0x56($s0)
    ctx->pc = 0x1d25dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 86), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d25e0: 0x96030010  lhu         $v1, 0x10($s0)
    ctx->pc = 0x1d25e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1d25e4: 0xa6030058  sh          $v1, 0x58($s0)
    ctx->pc = 0x1d25e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 88), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d25e8: 0x96030012  lhu         $v1, 0x12($s0)
    ctx->pc = 0x1d25e8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x1d25ec: 0xa603005a  sh          $v1, 0x5A($s0)
    ctx->pc = 0x1d25ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 90), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d25f0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1d25f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d25f4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d25f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d25f8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1d25f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d25fc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1d25fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d2600: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1d2600u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d2604: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1d2604u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d2608: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d2608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d260c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d260cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d2610: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2610u;
        // 0x1d2614: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2618u;
    // 0x1d2618: 0x0  nop
    ctx->pc = 0x1d2618u;
    // NOP
    // 0x1d261c: 0x0  nop
    ctx->pc = 0x1d261cu;
    // NOP
    ctx->pc = 0x1d2620u;
}
