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

// Function: sub_00103918
// Address: 0x103918 - 0x103b00
void sub_00103918_0x103918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103918_0x103918");
#endif

    switch (ctx->pc) {
        case 0x10398cu: goto label_10398c;
        case 0x103998u: goto label_103998;
        case 0x1039a4u: goto label_1039a4;
        case 0x1039c4u: goto label_1039c4;
        case 0x1039dcu: goto label_1039dc;
        case 0x103a00u: goto label_103a00;
        case 0x103a10u: goto label_103a10;
        case 0x103a18u: goto label_103a18;
        case 0x103a20u: goto label_103a20;
        case 0x103a40u: goto label_103a40;
        case 0x103a58u: goto label_103a58;
        case 0x103a68u: goto label_103a68;
        case 0x103a78u: goto label_103a78;
        case 0x103a84u: goto label_103a84;
        case 0x103ac4u: goto label_103ac4;
        default: break;
    }

    ctx->pc = 0x103918u;

    // 0x103918: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x103918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x10391c: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x10391cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x103920: 0xffb70090  sd          $s7, 0x90($sp)
    ctx->pc = 0x103920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 23));
    // 0x103924: 0x24436708  addiu       $v1, $v0, 0x6708
    ctx->pc = 0x103924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 26376));
    // 0x103928: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x103928u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10392c: 0xffbe00a0  sd          $fp, 0xA0($sp)
    ctx->pc = 0x10392cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 30));
    // 0x103930: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x103930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
    // 0x103934: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x103934u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103938: 0xffb50070  sd          $s5, 0x70($sp)
    ctx->pc = 0x103938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 21));
    // 0x10393c: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x10393cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103940: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x103940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x103944: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x103944u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103948: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x103948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
    // 0x10394c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x10394cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103950: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x103950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x103954: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x103954u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x103958: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x103958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x10395c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x10395cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x103960: 0x30f1ffff  andi        $s1, $a3, 0xFFFF
    ctx->pc = 0x103960u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x103964: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x103964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x103968: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x103968u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x10396c: 0xdc446708  ld          $a0, 0x6708($v0)
    ctx->pc = 0x10396cu;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x3A6708u));
    // 0x103970: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x103970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103974: 0xdc6c0008  ld          $t4, 0x8($v1)
    ctx->pc = 0x103974u;
    SET_GPR_U64(ctx, 12, FAST_READ64(0x3A6710u));
    // 0x103978: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x103978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x10397c: 0x8fb200c0  lw          $s2, 0xC0($sp)
    ctx->pc = 0x10397cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x103980: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x103980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103984: 0xc040d4e  jal         func_103538
    ctx->pc = 0x103984u;
    SET_GPR_U32(ctx, 31, 0x10398Cu);
    ctx->pc = 0x103988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103984u;
    // 0x103988: 0xffac0008  sd          $t4, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x103984u, 0x10398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10398Cu;
label_10398c:
    // 0x10398c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x10398cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103990: 0xc040ec0  jal         func_103B00
    ctx->pc = 0x103990u;
    SET_GPR_U32(ctx, 31, 0x103998u);
    ctx->pc = 0x103994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103990u;
    // 0x103994: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103B00u, 0x103990u, 0x103998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103998u;
label_103998:
    // 0x103998: 0x7ba50000  lq          $a1, 0x0($sp)
    ctx->pc = 0x103998u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10399c: 0xc040dde  jal         func_103778
    ctx->pc = 0x10399Cu;
    SET_GPR_U32(ctx, 31, 0x1039A4u);
    ctx->pc = 0x1039A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10399Cu;
    // 0x1039a0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x10399Cu, 0x1039A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1039A4u;
label_1039a4:
    // 0x1039a4: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x1039a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1039a8: 0x118c3c  dsll32      $s1, $s1, 16
    ctx->pc = 0x1039a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1039ac: 0x2118025  or          $s0, $s0, $s1
    ctx->pc = 0x1039acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 17));
    // 0x1039b0: 0x139e3c  dsll32      $s3, $s3, 24
    ctx->pc = 0x1039b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << (32 + 24));
    // 0x1039b4: 0x2133025  or          $a2, $s0, $s3
    ctx->pc = 0x1039b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | GPR_U64(ctx, 19));
    // 0x1039b8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1039b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1039bc: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1039BCu;
    SET_GPR_U32(ctx, 31, 0x1039C4u);
    ctx->pc = 0x1039C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1039BCu;
    // 0x1039c0: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1039BCu, 0x1039C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1039C4u;
label_1039c4:
    // 0x1039c4: 0x16b03c  dsll32      $s6, $s6, 0
    ctx->pc = 0x1039c4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) << (32 + 0));
    // 0x1039c8: 0x15ac3c  dsll32      $s5, $s5, 16
    ctx->pc = 0x1039c8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1039cc: 0x2d53025  or          $a2, $s6, $s5
    ctx->pc = 0x1039ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) | GPR_U64(ctx, 21));
    // 0x1039d0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1039d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1039d4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1039D4u;
    SET_GPR_U32(ctx, 31, 0x1039DCu);
    ctx->pc = 0x1039D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1039D4u;
    // 0x1039d8: 0x24050051  addiu       $a1, $zero, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1039D4u, 0x1039DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1039DCu;
label_1039dc:
    // 0x1039dc: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x1039dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1039e0: 0x12903c  dsll32      $s2, $s2, 0
    ctx->pc = 0x1039e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << (32 + 0));
    // 0x1039e4: 0x12903e  dsrl32      $s2, $s2, 0
    ctx->pc = 0x1039e4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) >> (32 + 0));
    // 0x1039e8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1039e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1039ec: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1039ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1039f0: 0x24050052  addiu       $a1, $zero, 0x52
    ctx->pc = 0x1039f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x1039f4: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x1039f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x1039f8: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1039F8u;
    SET_GPR_U32(ctx, 31, 0x103A00u);
    ctx->pc = 0x1039FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1039F8u;
    // 0x1039fc: 0x2423025  or          $a2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1039F8u, 0x103A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103A00u;
label_103a00:
    // 0x103a00: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x103a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103a04: 0x24050053  addiu       $a1, $zero, 0x53
    ctx->pc = 0x103a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x103a08: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x103A08u;
    SET_GPR_U32(ctx, 31, 0x103A10u);
    ctx->pc = 0x103A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103A08u;
    // 0x103a0c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x103A08u, 0x103A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103A10u;
label_103a10:
    // 0x103a10: 0xc040de4  jal         func_103790
    ctx->pc = 0x103A10u;
    SET_GPR_U32(ctx, 31, 0x103A18u);
    ctx->pc = 0x103A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103A10u;
    // 0x103a14: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x103A10u, 0x103A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103A18u;
label_103a18:
    // 0x103a18: 0xc040ed6  jal         func_103B58
    ctx->pc = 0x103A18u;
    SET_GPR_U32(ctx, 31, 0x103A20u);
    ctx->pc = 0x103A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103A18u;
    // 0x103a1c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103B58u, 0x103A18u, 0x103A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103A20u;
label_103a20:
    // 0x103a20: 0x13c0002b  beqz        $fp, . + 4 + (0x2B << 2)
    ctx->pc = 0x103A20u;
    {
        const bool branch_taken_0x103a20 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x103A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103A20u;
        // 0x103a24: 0x24117fff  addiu       $s1, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103a20) {
            ctx->pc = 0x103AD0u;
            goto label_103ad0;
        }
    }
    ctx->pc = 0x103A28u;
    // 0x103a28: 0x3c150800  lui         $s5, 0x800
    ctx->pc = 0x103a28u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)2048 << 16));
    // 0x103a2c: 0x15a83c  dsll32      $s5, $s5, 0
    ctx->pc = 0x103a2cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) << (32 + 0));
    // 0x103a30: 0x36b58000  ori         $s5, $s5, 0x8000
    ctx->pc = 0x103a30u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)32768);
    // 0x103a34: 0x34138000  ori         $s3, $zero, 0x8000
    ctx->pc = 0x103a34u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x103a38: 0x139b3c  dsll32      $s3, $s3, 12
    ctx->pc = 0x103a38u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << (32 + 12));
    // 0x103a3c: 0x3c125100  lui         $s2, 0x5100
    ctx->pc = 0x103a3cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)20736 << 16));
label_103a40:
    // 0x103a40: 0x23e102b  sltu        $v0, $s1, $fp
    ctx->pc = 0x103a40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x103a44: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x103a44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103a48: 0x3c2800a  movz        $s0, $fp, $v0
    ctx->pc = 0x103a48u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 30));
    // 0x103a4c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x103a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103a50: 0xc040d4e  jal         func_103538
    ctx->pc = 0x103A50u;
    SET_GPR_U32(ctx, 31, 0x103A58u);
    ctx->pc = 0x103A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103A50u;
    // 0x103a54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x103A50u, 0x103A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103A58u;
label_103a58:
    // 0x103a58: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x103a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103a5c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x103a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x103a60: 0xc040e14  jal         func_103850
    ctx->pc = 0x103A60u;
    SET_GPR_U32(ctx, 31, 0x103A68u);
    ctx->pc = 0x103A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103A60u;
    // 0x103a64: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103850u, 0x103A60u, 0x103A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103A68u;
label_103a68:
    // 0x103a68: 0x3c055100  lui         $a1, 0x5100
    ctx->pc = 0x103a68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20736 << 16));
    // 0x103a6c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x103a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103a70: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x103A70u;
    SET_GPR_U32(ctx, 31, 0x103A78u);
    ctx->pc = 0x103A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103A70u;
    // 0x103a74: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x103A70u, 0x103A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103A78u;
label_103a78:
    // 0x103a78: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x103a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103a7c: 0xc040e0e  jal         func_103838
    ctx->pc = 0x103A7Cu;
    SET_GPR_U32(ctx, 31, 0x103A84u);
    ctx->pc = 0x103A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103A7Cu;
    // 0x103a80: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103838u, 0x103A7Cu, 0x103A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103A84u;
label_103a84:
    // 0x103a84: 0x10183c  dsll32      $v1, $s0, 0
    ctx->pc = 0x103a84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 0));
    // 0x103a88: 0x21e2826  xor         $a1, $s0, $fp
    ctx->pc = 0x103a88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 30));
    // 0x103a8c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x103a8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x103a90: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x103a90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103a94: 0x752025  or          $a0, $v1, $s5
    ctx->pc = 0x103a94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 21));
    // 0x103a98: 0x2124025  or          $t0, $s0, $s2
    ctx->pc = 0x103a98u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) | GPR_U64(ctx, 18));
    // 0x103a9c: 0x731825  or          $v1, $v1, $s3
    ctx->pc = 0x103a9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 19));
    // 0x103aa0: 0xfc400008  sd          $zero, 0x8($v0)
    ctx->pc = 0x103aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 0));
    // 0x103aa4: 0x85180a  movz        $v1, $a0, $a1
    ctx->pc = 0x103aa4u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x103aa8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x103aa8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103aac: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x103aacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103ab0: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x103ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x103ab4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x103ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103ab8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x103ab8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103abc: 0xc040d64  jal         func_103590
    ctx->pc = 0x103ABCu;
    SET_GPR_U32(ctx, 31, 0x103AC4u);
    ctx->pc = 0x103AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103ABCu;
    // 0x103ac0: 0x3d0f023  subu        $fp, $fp, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103590u, 0x103ABCu, 0x103AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103AC4u;
label_103ac4:
    // 0x103ac4: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x103ac4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x103ac8: 0x17c0ffdd  bnez        $fp, . + 4 + (-0x23 << 2)
    ctx->pc = 0x103AC8u;
    {
        const bool branch_taken_0x103ac8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x103ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103AC8u;
        // 0x103acc: 0x290a021  addu        $s4, $s4, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103ac8) {
            ctx->pc = 0x103A40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103a40;
        }
    }
    ctx->pc = 0x103AD0u;
label_103ad0:
    // 0x103ad0: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x103ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x103ad4: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    ctx->pc = 0x103ad4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x103ad8: 0xdfb70090  ld          $s7, 0x90($sp)
    ctx->pc = 0x103ad8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x103adc: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x103adcu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x103ae0: 0xdfb50070  ld          $s5, 0x70($sp)
    ctx->pc = 0x103ae0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x103ae4: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x103ae4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x103ae8: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x103ae8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x103aec: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x103aecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x103af0: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x103af0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x103af4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x103af4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x103af8: 0x3e00008  jr          $ra
    ctx->pc = 0x103AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103AF8u;
        // 0x103afc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103B00u;
}
