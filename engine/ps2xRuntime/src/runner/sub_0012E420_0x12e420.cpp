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

// Function: sub_0012E420
// Address: 0x12e420 - 0x12e690
void sub_0012E420_0x12e420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E420_0x12e420");
#endif

    switch (ctx->pc) {
        case 0x12e454u: goto label_12e454;
        case 0x12e464u: goto label_12e464;
        case 0x12e474u: goto label_12e474;
        case 0x12e484u: goto label_12e484;
        case 0x12e494u: goto label_12e494;
        case 0x12e4bcu: goto label_12e4bc;
        case 0x12e4d0u: goto label_12e4d0;
        case 0x12e528u: goto label_12e528;
        case 0x12e560u: goto label_12e560;
        case 0x12e578u: goto label_12e578;
        case 0x12e608u: goto label_12e608;
        case 0x12e610u: goto label_12e610;
        case 0x12e668u: goto label_12e668;
        case 0x12e678u: goto label_12e678;
        default: break;
    }

    ctx->pc = 0x12e420u;

    // 0x12e420: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x12e420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x12e424: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12e424u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12e428: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x12e428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x12e42c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12e42cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12e430: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12e430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12e434: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12e434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12e438: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x12e438u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e43c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12e43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12e440: 0x3c11003e  lui         $s1, 0x3E
    ctx->pc = 0x12e440u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)62 << 16));
    // 0x12e444: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x12e444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e448: 0xac60b3e0  sw          $zero, -0x4C20($v1)
    ctx->pc = 0x12e448u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3DB3E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB3E0u, _value); } while (0);
    // 0x12e44c: 0xac40b3e4  sw          $zero, -0x4C1C($v0)
    ctx->pc = 0x12e44cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3DB3E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB3E4u, _value); } while (0);
    // 0x12e450: 0x2631b1d0  addiu       $s1, $s1, -0x4E30
    ctx->pc = 0x12e450u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294947280));
label_12e454:
    // 0x12e454: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x12e454u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x12e458: 0x26240220  addiu       $a0, $s1, 0x220
    ctx->pc = 0x12e458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 544));
    // 0x12e45c: 0xc040f92  jal         func_103E48
    ctx->pc = 0x12E45Cu;
    SET_GPR_U32(ctx, 31, 0x12E464u);
    ctx->pc = 0x12E460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E45Cu;
    // 0x12e460: 0x24a5a7c0  addiu       $a1, $a1, -0x5840 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E48u, 0x12E45Cu, 0x12E464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E464u;
label_12e464:
    // 0x12e464: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x12e464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x12e468: 0x262402a0  addiu       $a0, $s1, 0x2A0
    ctx->pc = 0x12e468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 672));
    // 0x12e46c: 0xc040f92  jal         func_103E48
    ctx->pc = 0x12E46Cu;
    SET_GPR_U32(ctx, 31, 0x12E474u);
    ctx->pc = 0x12E470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E46Cu;
    // 0x12e470: 0x24a5a7c0  addiu       $a1, $a1, -0x5840 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E48u, 0x12E46Cu, 0x12E474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E474u;
label_12e474:
    // 0x12e474: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x12e474u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x12e478: 0x26240320  addiu       $a0, $s1, 0x320
    ctx->pc = 0x12e478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 800));
    // 0x12e47c: 0xc040f92  jal         func_103E48
    ctx->pc = 0x12E47Cu;
    SET_GPR_U32(ctx, 31, 0x12E484u);
    ctx->pc = 0x12E480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E47Cu;
    // 0x12e480: 0x24a5a7c0  addiu       $a1, $a1, -0x5840 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E48u, 0x12E47Cu, 0x12E484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E484u;
label_12e484:
    // 0x12e484: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x12e484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x12e488: 0x26240470  addiu       $a0, $s1, 0x470
    ctx->pc = 0x12e488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1136));
    // 0x12e48c: 0xc040f92  jal         func_103E48
    ctx->pc = 0x12E48Cu;
    SET_GPR_U32(ctx, 31, 0x12E494u);
    ctx->pc = 0x12E490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E48Cu;
    // 0x12e490: 0x24a5a7c0  addiu       $a1, $a1, -0x5840 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E48u, 0x12E48Cu, 0x12E494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E494u;
label_12e494:
    // 0x12e494: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x12e494u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x12e498: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x12e498u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x12e49c: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x12E49Cu;
    {
        const bool branch_taken_0x12e49c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E49Cu;
        // 0x12e4a0: 0x26310040  addiu       $s1, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e49c) {
            ctx->pc = 0x12E454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e454;
        }
    }
    ctx->pc = 0x12E4A4u;
    // 0x12e4a4: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x12e4a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x12e4a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x12e4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e4ac: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12e4acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12e4b0: 0x24c6b1d0  addiu       $a2, $a2, -0x4E30
    ctx->pc = 0x12e4b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947280));
    // 0x12e4b4: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x12e4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x12e4b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12e4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12e4bc:
    // 0x12e4bc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x12e4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x12e4c0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12E4C0u;
    {
        const bool branch_taken_0x12e4c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x12e4c0) {
            ctx->pc = 0x12E4D0u;
            goto label_12e4d0;
        }
    }
    ctx->pc = 0x12E4C8u;
    // 0x12e4c8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x12E4C8u;
    {
        const bool branch_taken_0x12e4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12e4c8) {
            ctx->pc = 0x12E500u;
            goto label_12e500;
        }
    }
    ctx->pc = 0x12E4D0u;
label_12e4d0:
    // 0x12e4d0: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x12e4d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e4d4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x12e4d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12e4d8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x12E4D8u;
    {
        const bool branch_taken_0x12e4d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12e4d8) {
            ctx->pc = 0x12E4F0u;
            goto label_12e4f0;
        }
    }
    ctx->pc = 0x12E4E0u;
    // 0x12e4e0: 0xc4c000ac  lwc1        $f0, 0xAC($a2)
    ctx->pc = 0x12e4e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e4e4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x12e4e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12e4e8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x12E4E8u;
    {
        const bool branch_taken_0x12e4e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12e4e8) {
            ctx->pc = 0x12E500u;
            goto label_12e500;
        }
    }
    ctx->pc = 0x12E4F0u;
label_12e4f0:
    // 0x12e4f0: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x12e4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x12e4f4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x12e4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x12e4f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x12e4f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12e4fc: 0x0  nop
    ctx->pc = 0x12e4fcu;
    // NOP
label_12e500:
    // 0x12e500: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x12e500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x12e504: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x12e504u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x12e508: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x12E508u;
    {
        const bool branch_taken_0x12e508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E508u;
        // 0x12e50c: 0x24c600b0  addiu       $a2, $a2, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e508) {
            ctx->pc = 0x12E4BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e4bc;
        }
    }
    ctx->pc = 0x12E510u;
    // 0x12e510: 0x3c070013  lui         $a3, 0x13
    ctx->pc = 0x12e510u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19 << 16));
    // 0x12e514: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x12e514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x12e518: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12e518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e51c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x12e51cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12e520: 0xc07002a  jal         func_1C00A8
    ctx->pc = 0x12E520u;
    SET_GPR_U32(ctx, 31, 0x12E528u);
    ctx->pc = 0x12E524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E520u;
    // 0x12e524: 0x24e7e6d0  addiu       $a3, $a3, -0x1930 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C00A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C00A8u, 0x12E520u, 0x12E528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E528u;
label_12e528:
    // 0x12e528: 0x10082b  sltu        $at, $zero, $s0
    ctx->pc = 0x12e528u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x12e52c: 0xc02d  daddu       $t8, $zero, $zero
    ctx->pc = 0x12e52cu;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e530: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x12e530u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e534: 0x10200042  beqz        $at, . + 4 + (0x42 << 2)
    ctx->pc = 0x12E534u;
    {
        const bool branch_taken_0x12e534 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E534u;
        // 0x12e538: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e534) {
            ctx->pc = 0x12E640u;
            goto label_12e640;
        }
    }
    ctx->pc = 0x12E53Cu;
    // 0x12e53c: 0x3c0f003e  lui         $t7, 0x3E
    ctx->pc = 0x12e53cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)62 << 16));
    // 0x12e540: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x12e540u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x12e544: 0x25efb1d0  addiu       $t7, $t7, -0x4E30
    ctx->pc = 0x12e544u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947280));
    // 0x12e548: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x12e548u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12e54c: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x12e54cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e550: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x12e550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12e554: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x12e554u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x12e558: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12e558u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12e55c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x12e55cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12e560:
    // 0x12e560: 0x8e2c0000  lw          $t4, 0x0($s1)
    ctx->pc = 0x12e560u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12e564: 0x8d850000  lw          $a1, 0x0($t4)
    ctx->pc = 0x12e564u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x12e568: 0x10ab0003  beq         $a1, $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x12E568u;
    {
        const bool branch_taken_0x12e568 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 11));
        if (branch_taken_0x12e568) {
            ctx->pc = 0x12E578u;
            goto label_12e578;
        }
    }
    ctx->pc = 0x12E570u;
    // 0x12e570: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x12E570u;
    {
        const bool branch_taken_0x12e570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12e570) {
            ctx->pc = 0x12E630u;
            goto label_12e630;
        }
    }
    ctx->pc = 0x12E578u;
label_12e578:
    // 0x12e578: 0x2b010002  slti        $at, $t8, 0x2
    ctx->pc = 0x12e578u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x12e57c: 0x1020002c  beqz        $at, . + 4 + (0x2C << 2)
    ctx->pc = 0x12E57Cu;
    {
        const bool branch_taken_0x12e57c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12e57c) {
            ctx->pc = 0x12E630u;
            goto label_12e630;
        }
    }
    ctx->pc = 0x12E584u;
    // 0x12e584: 0xc5800040  lwc1        $f0, 0x40($t4)
    ctx->pc = 0x12e584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e588: 0x125080  sll         $t2, $s2, 2
    ctx->pc = 0x12e588u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x12e58c: 0x122900  sll         $a1, $s2, 4
    ctx->pc = 0x12e58cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x12e590: 0x14f4821  addu        $t1, $t2, $t7
    ctx->pc = 0x12e590u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
    // 0x12e594: 0xaf4021  addu        $t0, $a1, $t7
    ctx->pc = 0x12e594u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x12e598: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x12e598u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x12e59c: 0x1ca2821  addu        $a1, $t6, $t2
    ctx->pc = 0x12e59cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x12e5a0: 0xe5200220  swc1        $f0, 0x220($t1)
    ctx->pc = 0x12e5a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 544), bits); }
    // 0x12e5a4: 0xc5800044  lwc1        $f0, 0x44($t4)
    ctx->pc = 0x12e5a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e5a8: 0xe5200230  swc1        $f0, 0x230($t1)
    ctx->pc = 0x12e5a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 560), bits); }
    // 0x12e5ac: 0xc5800048  lwc1        $f0, 0x48($t4)
    ctx->pc = 0x12e5acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e5b0: 0xe5200240  swc1        $f0, 0x240($t1)
    ctx->pc = 0x12e5b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 576), bits); }
    // 0x12e5b4: 0xc5800050  lwc1        $f0, 0x50($t4)
    ctx->pc = 0x12e5b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e5b8: 0xe52002a0  swc1        $f0, 0x2A0($t1)
    ctx->pc = 0x12e5b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 672), bits); }
    // 0x12e5bc: 0xc5800054  lwc1        $f0, 0x54($t4)
    ctx->pc = 0x12e5bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e5c0: 0xe52002b0  swc1        $f0, 0x2B0($t1)
    ctx->pc = 0x12e5c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 688), bits); }
    // 0x12e5c4: 0xc5800058  lwc1        $f0, 0x58($t4)
    ctx->pc = 0x12e5c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e5c8: 0xe52002c0  swc1        $f0, 0x2C0($t1)
    ctx->pc = 0x12e5c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 704), bits); }
    // 0x12e5cc: 0xc5800060  lwc1        $f0, 0x60($t4)
    ctx->pc = 0x12e5ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e5d0: 0xe5000320  swc1        $f0, 0x320($t0)
    ctx->pc = 0x12e5d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 800), bits); }
    // 0x12e5d4: 0xc5800064  lwc1        $f0, 0x64($t4)
    ctx->pc = 0x12e5d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e5d8: 0xe5000324  swc1        $f0, 0x324($t0)
    ctx->pc = 0x12e5d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 804), bits); }
    // 0x12e5dc: 0xc5800068  lwc1        $f0, 0x68($t4)
    ctx->pc = 0x12e5dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e5e0: 0xe5000328  swc1        $f0, 0x328($t0)
    ctx->pc = 0x12e5e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 808), bits); }
    // 0x12e5e4: 0xc5800070  lwc1        $f0, 0x70($t4)
    ctx->pc = 0x12e5e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e5e8: 0xe5000470  swc1        $f0, 0x470($t0)
    ctx->pc = 0x12e5e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 1136), bits); }
    // 0x12e5ec: 0xc5800074  lwc1        $f0, 0x74($t4)
    ctx->pc = 0x12e5ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e5f0: 0xe5000474  swc1        $f0, 0x474($t0)
    ctx->pc = 0x12e5f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 1140), bits); }
    // 0x12e5f4: 0xc5800078  lwc1        $f0, 0x78($t4)
    ctx->pc = 0x12e5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e5f8: 0xe5000478  swc1        $f0, 0x478($t0)
    ctx->pc = 0x12e5f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 1144), bits); }
    // 0x12e5fc: 0xc58000a8  lwc1        $f0, 0xA8($t4)
    ctx->pc = 0x12e5fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e600: 0x12470019  beq         $s2, $a3, . + 4 + (0x19 << 2)
    ctx->pc = 0x12E600u;
    {
        const bool branch_taken_0x12e600 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 7));
        ctx->pc = 0x12E604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E600u;
        // 0x12e604: 0xe4a004f0  swc1        $f0, 0x4F0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 1264), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e600) {
            ctx->pc = 0x12E668u;
            goto label_12e668;
        }
    }
    ctx->pc = 0x12E608u;
label_12e608:
    // 0x12e608: 0x16460005  bne         $s2, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x12E608u;
    {
        const bool branch_taken_0x12e608 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 6));
        if (branch_taken_0x12e608) {
            ctx->pc = 0x12E620u;
            goto label_12e620;
        }
    }
    ctx->pc = 0x12E610u;
label_12e610:
    // 0x12e610: 0x25ef0040  addiu       $t7, $t7, 0x40
    ctx->pc = 0x12e610u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x12e614: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x12e614u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x12e618: 0x27180001  addiu       $t8, $t8, 0x1
    ctx->pc = 0x12e618u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
    // 0x12e61c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x12e61cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12e620:
    // 0x12e620: 0x8c85b3e0  lw          $a1, -0x4C20($a0)
    ctx->pc = 0x12e620u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294947808)));
    // 0x12e624: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x12e624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x12e628: 0xac65b3e0  sw          $a1, -0x4C20($v1)
    ctx->pc = 0x12e628u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294947808), GPR_U32(ctx, 5));
    // 0x12e62c: 0x0  nop
    ctx->pc = 0x12e62cu;
    // NOP
label_12e630:
    // 0x12e630: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x12e630u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x12e634: 0x1b0282b  sltu        $a1, $t5, $s0
    ctx->pc = 0x12e634u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x12e638: 0x14a0ffc9  bnez        $a1, . + 4 + (-0x37 << 2)
    ctx->pc = 0x12E638u;
    {
        const bool branch_taken_0x12e638 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E638u;
        // 0x12e63c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e638) {
            ctx->pc = 0x12E560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e560;
        }
    }
    ctx->pc = 0x12E640u;
label_12e640:
    // 0x12e640: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12e640u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12e644: 0x8c63b3e0  lw          $v1, -0x4C20($v1)
    ctx->pc = 0x12e644u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3DB3E0u));
    // 0x12e648: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x12e648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x12e64c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12E64Cu;
    {
        const bool branch_taken_0x12e64c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x12E650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E64Cu;
        // 0x12e650: 0x32083  sra         $a0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e64c) {
            ctx->pc = 0x12E65Cu;
            goto label_12e65c;
        }
    }
    ctx->pc = 0x12E654u;
    // 0x12e654: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x12e654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x12e658: 0x32083  sra         $a0, $v1, 2
    ctx->pc = 0x12e658u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 2));
label_12e65c:
    // 0x12e65c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12e65cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12e660: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12E660u;
    {
        const bool branch_taken_0x12e660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E660u;
        // 0x12e664: 0xac64b3e4  sw          $a0, -0x4C1C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294947812), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e660) {
            ctx->pc = 0x12E678u;
            goto label_12e678;
        }
    }
    ctx->pc = 0x12E668u;
label_12e668:
    // 0x12e668: 0x1300ffe9  beqz        $t8, . + 4 + (-0x17 << 2)
    ctx->pc = 0x12E668u;
    {
        const bool branch_taken_0x12e668 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        if (branch_taken_0x12e668) {
            ctx->pc = 0x12E610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e610;
        }
    }
    ctx->pc = 0x12E670u;
    // 0x12e670: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x12E670u;
    {
        const bool branch_taken_0x12e670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12e670) {
            ctx->pc = 0x12E608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e608;
        }
    }
    ctx->pc = 0x12E678u;
label_12e678:
    // 0x12e678: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x12e678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12e67c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12e67cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12e680: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12e680u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12e684: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12e684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e688: 0x3e00008  jr          $ra
    ctx->pc = 0x12E688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E688u;
        // 0x12e68c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E690u;
}
