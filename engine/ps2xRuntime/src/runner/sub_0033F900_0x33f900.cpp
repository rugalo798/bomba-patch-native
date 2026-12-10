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

// Function: sub_0033F900
// Address: 0x33f900 - 0x33fbb0
void sub_0033F900_0x33f900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033F900_0x33f900");
#endif

    switch (ctx->pc) {
        case 0x33f968u: goto label_33f968;
        case 0x33f98cu: goto label_33f98c;
        case 0x33f99cu: goto label_33f99c;
        case 0x33f9b8u: goto label_33f9b8;
        case 0x33f9c0u: goto label_33f9c0;
        case 0x33f9c4u: goto label_33f9c4;
        case 0x33f9e8u: goto label_33f9e8;
        case 0x33fa04u: goto label_33fa04;
        case 0x33fa0cu: goto label_33fa0c;
        case 0x33fa2cu: goto label_33fa2c;
        case 0x33fa38u: goto label_33fa38;
        case 0x33fa70u: goto label_33fa70;
        case 0x33fab4u: goto label_33fab4;
        case 0x33fb80u: goto label_33fb80;
        default: break;
    }

    ctx->pc = 0x33f900u;

    // 0x33f900: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x33f900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x33f904: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33f904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f908: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x33f908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x33f90c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x33f90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x33f910: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x33f910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x33f914: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x33f914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x33f918: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x33f918u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f91c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x33f91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x33f920: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x33f920u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f924: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x33f924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x33f928: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x33f928u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f92c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33f92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x33f930: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33f930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f934: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33f934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33f938: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x33f938u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f93c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33f93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33f940: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33f940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33f944: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33f944u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f948: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33f948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f94c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33f94cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33f950: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33f950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f954: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33f954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f958: 0x8c520358  lw          $s2, 0x358($v0)
    ctx->pc = 0x33f958u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 856)));
    // 0x33f95c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33f95cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f960: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33F960u;
    SET_GPR_U32(ctx, 31, 0x33F968u);
    ctx->pc = 0x33F964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F960u;
    // 0x33f964: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33F960u, 0x33F968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F968u;
label_33f968:
    // 0x33f968: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33f968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f96c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x33f96cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f970: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33f970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f974: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33f974u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33f978: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33f978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f97c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33f97cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f980: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33f980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f984: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33F984u;
    SET_GPR_U32(ctx, 31, 0x33F98Cu);
    ctx->pc = 0x33F988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F984u;
    // 0x33f988: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33F984u, 0x33F98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F98Cu;
label_33f98c:
    // 0x33f98c: 0x3266ffff  andi        $a2, $s3, 0xFFFF
    ctx->pc = 0x33f98cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x33f990: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33f990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f994: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x33F994u;
    SET_GPR_U32(ctx, 31, 0x33F99Cu);
    ctx->pc = 0x33F998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F994u;
    // 0x33f998: 0x27a500f0  addiu       $a1, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x33F994u, 0x33F99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F99Cu;
label_33f99c:
    // 0x33f99c: 0xc7a100f8  lwc1        $f1, 0xF8($sp)
    ctx->pc = 0x33f99cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x33f9a0: 0x12182a  slt         $v1, $zero, $s2
    ctx->pc = 0x33f9a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x33f9a4: 0xc7a000fc  lwc1        $f0, 0xFC($sp)
    ctx->pc = 0x33f9a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x33f9a8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x33f9a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f9ac: 0xe7a10108  swc1        $f1, 0x108($sp)
    ctx->pc = 0x33f9acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x33f9b0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x33F9B0u;
    {
        const bool branch_taken_0x33f9b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x33F9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F9B0u;
        // 0x33f9b4: 0xe7a0010c  swc1        $f0, 0x10C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 268), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f9b0) {
            ctx->pc = 0x33F9C0u;
            goto label_33f9c0;
        }
    }
    ctx->pc = 0x33F9B8u;
label_33f9b8:
    // 0x33f9b8: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x33F9B8u;
    {
        const bool branch_taken_0x33f9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F9B8u;
        // 0x33f9bc: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f9b8) {
            ctx->pc = 0x33FB80u;
            goto label_33fb80;
        }
    }
    ctx->pc = 0x33F9C0u;
label_33f9c0:
    // 0x33f9c0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x33f9c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33f9c4:
    // 0x33f9c4: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33f9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f9c8: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33f9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f9cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33f9ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f9d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33f9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33f9d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33f9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f9d8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33f9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f9dc: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33f9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33f9e0: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33F9E0u;
    SET_GPR_U32(ctx, 31, 0x33F9E8u);
    ctx->pc = 0x33F9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F9E0u;
    // 0x33f9e4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33F9E0u, 0x33F9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F9E8u;
label_33f9e8:
    // 0x33f9e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33F9E8u;
    {
        const bool branch_taken_0x33f9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33f9e8) {
            ctx->pc = 0x33F9F8u;
            goto label_33f9f8;
        }
    }
    ctx->pc = 0x33F9F0u;
    // 0x33f9f0: 0x8c54000c  lw          $s4, 0xC($v0)
    ctx->pc = 0x33f9f0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x33f9f4: 0x0  nop
    ctx->pc = 0x33f9f4u;
    // NOP
label_33f9f8:
    // 0x33f9f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33f9f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f9fc: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x33F9FCu;
    SET_GPR_U32(ctx, 31, 0x33FA04u);
    ctx->pc = 0x33FA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F9FCu;
    // 0x33fa00: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x33F9FCu, 0x33FA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FA04u;
label_33fa04:
    // 0x33fa04: 0xc0d04a8  jal         func_3412A0
    ctx->pc = 0x33FA04u;
    SET_GPR_U32(ctx, 31, 0x33FA0Cu);
    ctx->pc = 0x33FA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FA04u;
    // 0x33fa08: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3412A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3412A0u, 0x33FA04u, 0x33FA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FA0Cu;
label_33fa0c:
    // 0x33fa0c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33fa0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33fa10: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33fa10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33fa14: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x33fa14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33fa18: 0x27a70108  addiu       $a3, $sp, 0x108
    ctx->pc = 0x33fa18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x33fa1c: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x33fa1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33fa20: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x33fa20u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33fa24: 0xc0b8f9c  jal         func_2E3E70
    ctx->pc = 0x33FA24u;
    SET_GPR_U32(ctx, 31, 0x33FA2Cu);
    ctx->pc = 0x33FA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FA24u;
    // 0x33fa28: 0x2e0502d  daddu       $t2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3E70u, 0x33FA24u, 0x33FA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FA2Cu;
label_33fa2c:
    // 0x33fa2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33fa2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33fa30: 0xc0792e0  jal         func_1E4B80
    ctx->pc = 0x33FA30u;
    SET_GPR_U32(ctx, 31, 0x33FA38u);
    ctx->pc = 0x33FA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FA30u;
    // 0x33fa34: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4B80u, 0x33FA30u, 0x33FA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FA38u;
label_33fa38:
    // 0x33fa38: 0xc7a900f0  lwc1        $f9, 0xF0($sp)
    ctx->pc = 0x33fa38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x33fa3c: 0x27a300a4  addiu       $v1, $sp, 0xA4
    ctx->pc = 0x33fa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x33fa40: 0xc7a100d0  lwc1        $f1, 0xD0($sp)
    ctx->pc = 0x33fa40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x33fa44: 0x27a200f4  addiu       $v0, $sp, 0xF4
    ctx->pc = 0x33fa44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x33fa48: 0xc7a800a0  lwc1        $f8, 0xA0($sp)
    ctx->pc = 0x33fa48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x33fa4c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33fa4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33fa50: 0xc7a500b0  lwc1        $f5, 0xB0($sp)
    ctx->pc = 0x33fa50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x33fa54: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x33fa54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x33fa58: 0xc7a300c0  lwc1        $f3, 0xC0($sp)
    ctx->pc = 0x33fa58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x33fa5c: 0xc4660000  lwc1        $f6, 0x0($v1)
    ctx->pc = 0x33fa5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x33fa60: 0xc4470000  lwc1        $f7, 0x0($v0)
    ctx->pc = 0x33fa60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x33fa64: 0xc4640010  lwc1        $f4, 0x10($v1)
    ctx->pc = 0x33fa64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x33fa68: 0xc4600030  lwc1        $f0, 0x30($v1)
    ctx->pc = 0x33fa68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x33fa6c: 0x46090840  add.s       $f1, $f1, $f9
    ctx->pc = 0x33fa6cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[9]);
label_33fa70:
    // 0x33fa70: 0x46094200  add.s       $f8, $f8, $f9
    ctx->pc = 0x33fa70u;
    ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[9]);
    // 0x33fa74: 0x46073180  add.s       $f6, $f6, $f7
    ctx->pc = 0x33fa74u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[7]);
    // 0x33fa78: 0x46092940  add.s       $f5, $f5, $f9
    ctx->pc = 0x33fa78u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[9]);
    // 0x33fa7c: 0x46072100  add.s       $f4, $f4, $f7
    ctx->pc = 0x33fa7cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[7]);
    // 0x33fa80: 0x460918c0  add.s       $f3, $f3, $f9
    ctx->pc = 0x33fa80u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[9]);
    // 0x33fa84: 0x46070000  add.s       $f0, $f0, $f7
    ctx->pc = 0x33fa84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[7]);
    // 0x33fa88: 0xc4620020  lwc1        $f2, 0x20($v1)
    ctx->pc = 0x33fa88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x33fa8c: 0xe7a100d0  swc1        $f1, 0xD0($sp)
    ctx->pc = 0x33fa8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x33fa90: 0xe7a800a0  swc1        $f8, 0xA0($sp)
    ctx->pc = 0x33fa90u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x33fa94: 0xe4660000  swc1        $f6, 0x0($v1)
    ctx->pc = 0x33fa94u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x33fa98: 0xe7a500b0  swc1        $f5, 0xB0($sp)
    ctx->pc = 0x33fa98u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x33fa9c: 0xe4640010  swc1        $f4, 0x10($v1)
    ctx->pc = 0x33fa9cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x33faa0: 0x46071040  add.s       $f1, $f2, $f7
    ctx->pc = 0x33faa0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[7]);
    // 0x33faa4: 0xe7a300c0  swc1        $f3, 0xC0($sp)
    ctx->pc = 0x33faa4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x33faa8: 0xe4610020  swc1        $f1, 0x20($v1)
    ctx->pc = 0x33faa8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x33faac: 0xc0796e4  jal         func_1E5B90
    ctx->pc = 0x33FAACu;
    SET_GPR_U32(ctx, 31, 0x33FAB4u);
    ctx->pc = 0x33FAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FAACu;
    // 0x33fab0: 0xe4600030  swc1        $f0, 0x30($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5B90u, 0x33FAACu, 0x33FAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FAB4u;
label_33fab4:
    // 0x33fab4: 0x8f87a1e0  lw          $a3, -0x5E20($gp)
    ctx->pc = 0x33fab4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33fab8: 0x3c0341a0  lui         $v1, 0x41A0
    ctx->pc = 0x33fab8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16800 << 16));
    // 0x33fabc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x33fabcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x33fac0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x33fac0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x33fac4: 0x2786a1e4  addiu       $a2, $gp, -0x5E1C
    ctx->pc = 0x33fac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33fac8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x33fac8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33facc: 0x112900  sll         $a1, $s1, 4
    ctx->pc = 0x33faccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x33fad0: 0x212202a  slt         $a0, $s0, $s2
    ctx->pc = 0x33fad0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x33fad4: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x33fad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x33fad8: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x33fad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x33fadc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x33fadcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33fae0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x33fae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x33fae4: 0xa0680018  sb          $t0, 0x18($v1)
    ctx->pc = 0x33fae4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 8));
    // 0x33fae8: 0x26310003  addiu       $s1, $s1, 0x3
    ctx->pc = 0x33fae8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x33faec: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33faecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33faf0: 0xc6820020  lwc1        $f2, 0x20($s4)
    ctx->pc = 0x33faf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x33faf4: 0xc6810050  lwc1        $f1, 0x50($s4)
    ctx->pc = 0x33faf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x33faf8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33faf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33fafc: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x33fafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x33fb00: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x33fb00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33fb04: 0x460208c1  sub.s       $f3, $f1, $f2
    ctx->pc = 0x33fb04u;
    ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x33fb08: 0xd31821  addu        $v1, $a2, $s3
    ctx->pc = 0x33fb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x33fb0c: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x33fb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x33fb10: 0x8c63032c  lw          $v1, 0x32C($v1)
    ctx->pc = 0x33fb10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 812)));
    // 0x33fb14: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x33fb14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x33fb18: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x33fb18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x33fb1c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x33fb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x33fb20: 0xc467027c  lwc1        $f7, 0x27C($v1)
    ctx->pc = 0x33fb20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 636)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x33fb24: 0xc4660280  lwc1        $f6, 0x280($v1)
    ctx->pc = 0x33fb24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 640)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x33fb28: 0xc4650284  lwc1        $f5, 0x284($v1)
    ctx->pc = 0x33fb28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 644)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x33fb2c: 0xc4640288  lwc1        $f4, 0x288($v1)
    ctx->pc = 0x33fb2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x33fb30: 0x46071040  add.s       $f1, $f2, $f7
    ctx->pc = 0x33fb30u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[7]);
    // 0x33fb34: 0x27a300e4  addiu       $v1, $sp, 0xE4
    ctx->pc = 0x33fb34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x33fb38: 0xe4a1003c  swc1        $f1, 0x3C($a1)
    ctx->pc = 0x33fb38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 60), bits); }
    // 0x33fb3c: 0xe7a600e4  swc1        $f6, 0xE4($sp)
    ctx->pc = 0x33fb3cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x33fb40: 0xc6820024  lwc1        $f2, 0x24($s4)
    ctx->pc = 0x33fb40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x33fb44: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x33fb44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x33fb48: 0xe7a700e0  swc1        $f7, 0xE0($sp)
    ctx->pc = 0x33fb48u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x33fb4c: 0xe7a500e8  swc1        $f5, 0xE8($sp)
    ctx->pc = 0x33fb4cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x33fb50: 0xe7a400ec  swc1        $f4, 0xEC($sp)
    ctx->pc = 0x33fb50u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x33fb54: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x33fb54u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x33fb58: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x33fb58u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x33fb5c: 0xe4a00040  swc1        $f0, 0x40($a1)
    ctx->pc = 0x33fb5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 64), bits); }
    // 0x33fb60: 0xe4a30044  swc1        $f3, 0x44($a1)
    ctx->pc = 0x33fb60u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 68), bits); }
    // 0x33fb64: 0xc6810054  lwc1        $f1, 0x54($s4)
    ctx->pc = 0x33fb64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x33fb68: 0xc6800024  lwc1        $f0, 0x24($s4)
    ctx->pc = 0x33fb68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x33fb6c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x33fb6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x33fb70: 0x1480ff94  bnez        $a0, . + 4 + (-0x6C << 2)
    ctx->pc = 0x33FB70u;
    {
        const bool branch_taken_0x33fb70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x33FB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FB70u;
        // 0x33fb74: 0xe4a00048  swc1        $f0, 0x48($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fb70) {
            ctx->pc = 0x33F9C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33f9c4;
        }
    }
    ctx->pc = 0x33FB78u;
    // 0x33fb78: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x33FB78u;
    {
        const bool branch_taken_0x33fb78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33fb78) {
            ctx->pc = 0x33F9B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33f9b8;
        }
    }
    ctx->pc = 0x33FB80u;
label_33fb80:
    // 0x33fb80: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x33fb80u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x33fb84: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x33fb84u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x33fb88: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x33fb88u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x33fb8c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x33fb8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x33fb90: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x33fb90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33fb94: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33fb94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33fb98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33fb98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33fb9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33fb9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33fba0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33fba0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33fba4: 0x3e00008  jr          $ra
    ctx->pc = 0x33FBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33FBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FBA4u;
        // 0x33fba8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33FBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33FBACu;
    // 0x33fbac: 0x0  nop
    ctx->pc = 0x33fbacu;
    // NOP
    ctx->pc = 0x33fbb0u;
}
