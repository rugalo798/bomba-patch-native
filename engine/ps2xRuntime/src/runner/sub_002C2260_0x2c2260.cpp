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

// Function: sub_002C2260
// Address: 0x2c2260 - 0x2c2400
void sub_002C2260_0x2c2260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C2260_0x2c2260");
#endif

    switch (ctx->pc) {
        case 0x2c2290u: goto label_2c2290;
        case 0x2c2308u: goto label_2c2308;
        case 0x2c2314u: goto label_2c2314;
        case 0x2c2320u: goto label_2c2320;
        case 0x2c232cu: goto label_2c232c;
        case 0x2c2340u: goto label_2c2340;
        case 0x2c234cu: goto label_2c234c;
        case 0x2c2364u: goto label_2c2364;
        case 0x2c2370u: goto label_2c2370;
        case 0x2c237cu: goto label_2c237c;
        case 0x2c2394u: goto label_2c2394;
        case 0x2c23a0u: goto label_2c23a0;
        case 0x2c23b8u: goto label_2c23b8;
        case 0x2c23c4u: goto label_2c23c4;
        case 0x2c23d0u: goto label_2c23d0;
        case 0x2c23d8u: goto label_2c23d8;
        default: break;
    }

    ctx->pc = 0x2c2260u;

    // 0x2c2260: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c2260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c2264: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2268: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2c2268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2c226c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2c226cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2c2270: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c2270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c2274: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c2274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c2278: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c2278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c227c: 0x80705191  lb          $s0, 0x5191($v1)
    ctx->pc = 0x2c227cu;
    SET_GPR_S32(ctx, 16, (int8_t)FAST_READ8(0x5C5191u));
    // 0x2c2280: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x2c2280u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2c2284: 0x1020004a  beqz        $at, . + 4 + (0x4A << 2)
    ctx->pc = 0x2C2284u;
    {
        const bool branch_taken_0x2c2284 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2284u;
        // 0x2c2288: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2284) {
            ctx->pc = 0x2C23B0u;
            goto label_2c23b0;
        }
    }
    ctx->pc = 0x2C228Cu;
    // 0x2c228c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2c228cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c2290:
    // 0x2c2290: 0x8f85a048  lw          $a1, -0x5FB8($gp)
    ctx->pc = 0x2c2290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
    // 0x2c2294: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c2294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c2298: 0x2632004  sllv        $a0, $v1, $s3
    ctx->pc = 0x2c2298u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 19) & 0x1F));
    // 0x2c229c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c229cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c22a0: 0x8c63519c  lw          $v1, 0x519C($v1)
    ctx->pc = 0x2c22a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c22a4: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x2c22a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x2c22a8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2c22a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x2c22ac: 0x10600042  beqz        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x2C22ACu;
    {
        const bool branch_taken_0x2c22ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C22B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C22ACu;
        // 0x2c22b0: 0x8cb20000  lw          $s2, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c22ac) {
            ctx->pc = 0x2C23B8u;
            goto label_2c23b8;
        }
    }
    ctx->pc = 0x2C22B4u;
    // 0x2c22b4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c22b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c22b8: 0x94645192  lhu         $a0, 0x5192($v1)
    ctx->pc = 0x2c22b8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5C5192u));
    // 0x2c22bc: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C22BCu;
    {
        const bool branch_taken_0x2c22bc = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2C22C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C22BCu;
        // 0x2c22c0: 0x3083003f  andi        $v1, $a0, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c22bc) {
            ctx->pc = 0x2C22D0u;
            goto label_2c22d0;
        }
    }
    ctx->pc = 0x2C22C4u;
    // 0x2c22c4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C22C4u;
    {
        const bool branch_taken_0x2c22c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c22c4) {
            ctx->pc = 0x2C22D0u;
            goto label_2c22d0;
        }
    }
    ctx->pc = 0x2C22CCu;
    // 0x2c22cc: 0x2463ffc0  addiu       $v1, $v1, -0x40
    ctx->pc = 0x2c22ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967232));
label_2c22d0:
    // 0x2c22d0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2c22d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2c22d4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x2c22d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2c22d8: 0x1083002b  beq         $a0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x2C22D8u;
    {
        const bool branch_taken_0x2c22d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c22d8) {
            ctx->pc = 0x2C2388u;
            goto label_2c2388;
        }
    }
    ctx->pc = 0x2C22E0u;
    // 0x2c22e0: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x2c22e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2c22e4: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2C22E4u;
    {
        const bool branch_taken_0x2c22e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c22e4) {
            ctx->pc = 0x2C2358u;
            goto label_2c2358;
        }
    }
    ctx->pc = 0x2C22ECu;
    // 0x2c22ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c22ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c22f0: 0x10850011  beq         $a0, $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2C22F0u;
    {
        const bool branch_taken_0x2c22f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x2c22f0) {
            ctx->pc = 0x2C2338u;
            goto label_2c2338;
        }
    }
    ctx->pc = 0x2C22F8u;
    // 0x2c22f8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C22F8u;
    {
        const bool branch_taken_0x2c22f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c22f8) {
            ctx->pc = 0x2C2308u;
            goto label_2c2308;
        }
    }
    ctx->pc = 0x2C2300u;
    // 0x2c2300: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2C2300u;
    {
        const bool branch_taken_0x2c2300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2300) {
            ctx->pc = 0x2C23A0u;
            goto label_2c23a0;
        }
    }
    ctx->pc = 0x2C2308u;
label_2c2308:
    // 0x2c2308: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c2308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c230c: 0xc073818  jal         func_1CE060
    ctx->pc = 0x2C230Cu;
    SET_GPR_U32(ctx, 31, 0x2C2314u);
    ctx->pc = 0x2C2310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C230Cu;
    // 0x2c2310: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE060u, 0x2C230Cu, 0x2C2314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2314u;
label_2c2314:
    // 0x2c2314: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c2314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2318: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x2C2318u;
    SET_GPR_U32(ctx, 31, 0x2C2320u);
    ctx->pc = 0x2C231Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2318u;
    // 0x2c231c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x2C2318u, 0x2C2320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2320u;
label_2c2320:
    // 0x2c2320: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c2320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2324: 0xc073820  jal         func_1CE080
    ctx->pc = 0x2C2324u;
    SET_GPR_U32(ctx, 31, 0x2C232Cu);
    ctx->pc = 0x2C2328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2324u;
    // 0x2c2328: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x2C2324u, 0x2C232Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C232Cu;
label_2c232c:
    // 0x2c232c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2C232Cu;
    {
        const bool branch_taken_0x2c232c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c232c) {
            ctx->pc = 0x2C23A0u;
            goto label_2c23a0;
        }
    }
    ctx->pc = 0x2C2334u;
    // 0x2c2334: 0x0  nop
    ctx->pc = 0x2c2334u;
    // NOP
label_2c2338:
    // 0x2c2338: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x2C2338u;
    SET_GPR_U32(ctx, 31, 0x2C2340u);
    ctx->pc = 0x2C233Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2338u;
    // 0x2c233c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x2C2338u, 0x2C2340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2340u;
label_2c2340:
    // 0x2c2340: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c2340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2344: 0xc073820  jal         func_1CE080
    ctx->pc = 0x2C2344u;
    SET_GPR_U32(ctx, 31, 0x2C234Cu);
    ctx->pc = 0x2C2348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2344u;
    // 0x2c2348: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x2C2344u, 0x2C234Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C234Cu;
label_2c234c:
    // 0x2c234c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2C234Cu;
    {
        const bool branch_taken_0x2c234c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c234c) {
            ctx->pc = 0x2C23A0u;
            goto label_2c23a0;
        }
    }
    ctx->pc = 0x2C2354u;
    // 0x2c2354: 0x0  nop
    ctx->pc = 0x2c2354u;
    // NOP
label_2c2358:
    // 0x2c2358: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c2358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c235c: 0xc073818  jal         func_1CE060
    ctx->pc = 0x2C235Cu;
    SET_GPR_U32(ctx, 31, 0x2C2364u);
    ctx->pc = 0x2C2360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C235Cu;
    // 0x2c2360: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE060u, 0x2C235Cu, 0x2C2364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2364u;
label_2c2364:
    // 0x2c2364: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c2364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2368: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x2C2368u;
    SET_GPR_U32(ctx, 31, 0x2C2370u);
    ctx->pc = 0x2C236Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2368u;
    // 0x2c236c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x2C2368u, 0x2C2370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2370u;
label_2c2370:
    // 0x2c2370: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c2370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2374: 0xc073820  jal         func_1CE080
    ctx->pc = 0x2C2374u;
    SET_GPR_U32(ctx, 31, 0x2C237Cu);
    ctx->pc = 0x2C2378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2374u;
    // 0x2c2378: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x2C2374u, 0x2C237Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C237Cu;
label_2c237c:
    // 0x2c237c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2C237Cu;
    {
        const bool branch_taken_0x2c237c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c237c) {
            ctx->pc = 0x2C23A0u;
            goto label_2c23a0;
        }
    }
    ctx->pc = 0x2C2384u;
    // 0x2c2384: 0x0  nop
    ctx->pc = 0x2c2384u;
    // NOP
label_2c2388:
    // 0x2c2388: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c2388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c238c: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x2C238Cu;
    SET_GPR_U32(ctx, 31, 0x2C2394u);
    ctx->pc = 0x2C2390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C238Cu;
    // 0x2c2390: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x2C238Cu, 0x2C2394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2394u;
label_2c2394:
    // 0x2c2394: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c2394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2398: 0xc073820  jal         func_1CE080
    ctx->pc = 0x2C2398u;
    SET_GPR_U32(ctx, 31, 0x2C23A0u);
    ctx->pc = 0x2C239Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2398u;
    // 0x2c239c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x2C2398u, 0x2C23A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C23A0u;
label_2c23a0:
    // 0x2c23a0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2c23a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2c23a4: 0x270182a  slt         $v1, $s3, $s0
    ctx->pc = 0x2c23a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2c23a8: 0x1460ffb9  bnez        $v1, . + 4 + (-0x47 << 2)
    ctx->pc = 0x2C23A8u;
    {
        const bool branch_taken_0x2c23a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C23ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C23A8u;
        // 0x2c23ac: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c23a8) {
            ctx->pc = 0x2C2290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c2290;
        }
    }
    ctx->pc = 0x2C23B0u;
label_2c23b0:
    // 0x2c23b0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2C23B0u;
    {
        const bool branch_taken_0x2c23b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c23b0) {
            ctx->pc = 0x2C23D8u;
            goto label_2c23d8;
        }
    }
    ctx->pc = 0x2C23B8u;
label_2c23b8:
    // 0x2c23b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c23b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c23bc: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x2C23BCu;
    SET_GPR_U32(ctx, 31, 0x2C23C4u);
    ctx->pc = 0x2C23C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C23BCu;
    // 0x2c23c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x2C23BCu, 0x2C23C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C23C4u;
label_2c23c4:
    // 0x2c23c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c23c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c23c8: 0xc073820  jal         func_1CE080
    ctx->pc = 0x2C23C8u;
    SET_GPR_U32(ctx, 31, 0x2C23D0u);
    ctx->pc = 0x2C23CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C23C8u;
    // 0x2c23cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x2C23C8u, 0x2C23D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C23D0u;
label_2c23d0:
    // 0x2c23d0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2C23D0u;
    {
        const bool branch_taken_0x2c23d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c23d0) {
            ctx->pc = 0x2C23A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c23a0;
        }
    }
    ctx->pc = 0x2C23D8u;
label_2c23d8:
    // 0x2c23d8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2c23d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c23dc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2c23dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c23e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c23e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c23e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c23e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c23e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c23e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c23ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2C23ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C23F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C23ECu;
        // 0x2c23f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C23ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C23F4u;
    // 0x2c23f4: 0x0  nop
    ctx->pc = 0x2c23f4u;
    // NOP
    // 0x2c23f8: 0x0  nop
    ctx->pc = 0x2c23f8u;
    // NOP
    // 0x2c23fc: 0x0  nop
    ctx->pc = 0x2c23fcu;
    // NOP
    ctx->pc = 0x2c2400u;
}
