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

// Function: sub_003256D0
// Address: 0x3256d0 - 0x325920
void sub_003256D0_0x3256d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003256D0_0x3256d0");
#endif

    switch (ctx->pc) {
        case 0x32575cu: goto label_32575c;
        case 0x32576cu: goto label_32576c;
        case 0x325774u: goto label_325774;
        case 0x325788u: goto label_325788;
        case 0x325790u: goto label_325790;
        case 0x325798u: goto label_325798;
        case 0x3257b0u: goto label_3257b0;
        case 0x3257b8u: goto label_3257b8;
        case 0x3257c0u: goto label_3257c0;
        case 0x3257dcu: goto label_3257dc;
        case 0x3257e4u: goto label_3257e4;
        case 0x325804u: goto label_325804;
        case 0x32580cu: goto label_32580c;
        case 0x325824u: goto label_325824;
        case 0x325840u: goto label_325840;
        case 0x325860u: goto label_325860;
        case 0x32587cu: goto label_32587c;
        case 0x325888u: goto label_325888;
        case 0x3258a4u: goto label_3258a4;
        case 0x3258b0u: goto label_3258b0;
        case 0x3258c0u: goto label_3258c0;
        case 0x3258c8u: goto label_3258c8;
        case 0x3258d0u: goto label_3258d0;
        case 0x3258e0u: goto label_3258e0;
        case 0x3258e8u: goto label_3258e8;
        case 0x3258f0u: goto label_3258f0;
        case 0x3258fcu: goto label_3258fc;
        case 0x325904u: goto label_325904;
        default: break;
    }

    ctx->pc = 0x3256d0u;

    // 0x3256d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3256d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3256d4: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x3256d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x3256d8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3256d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3256dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3256dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3256e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3256e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3256e4: 0x3c12005d  lui         $s2, 0x5D
    ctx->pc = 0x3256e4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)93 << 16));
    // 0x3256e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3256e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3256ec: 0x2652cdf4  addiu       $s2, $s2, -0x320C
    ctx->pc = 0x3256ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294954484));
    // 0x3256f0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x3256f0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5CCDF4u));
    // 0x3256f4: 0x3c10005d  lui         $s0, 0x5D
    ctx->pc = 0x3256f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)93 << 16));
    // 0x3256f8: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x3256F8u;
    {
        const bool branch_taken_0x3256f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3256FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3256F8u;
        // 0x3256fc: 0x2610cdf0  addiu       $s0, $s0, -0x3210 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3256f8) {
            ctx->pc = 0x325798u;
            goto label_325798;
        }
    }
    ctx->pc = 0x325700u;
    // 0x325700: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x325700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x325704: 0x50620019  beql        $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x325704u;
    {
        const bool branch_taken_0x325704 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x325704) {
            ctx->pc = 0x325708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x325704u;
            // 0x325708: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32576Cu;
            goto label_32576c;
        }
    }
    ctx->pc = 0x32570Cu;
    // 0x32570c: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x32570cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x325710: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x325710u;
    {
        const bool branch_taken_0x325710 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x325710) {
            ctx->pc = 0x32575Cu;
            goto label_32575c;
        }
    }
    ctx->pc = 0x325718u;
    // 0x325718: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x325718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x32571c: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x32571Cu;
    {
        const bool branch_taken_0x32571c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32571c) {
            ctx->pc = 0x32575Cu;
            goto label_32575c;
        }
    }
    ctx->pc = 0x325724u;
    // 0x325724: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x325724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x325728: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x325728u;
    {
        const bool branch_taken_0x325728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x325728) {
            ctx->pc = 0x32575Cu;
            goto label_32575c;
        }
    }
    ctx->pc = 0x325730u;
    // 0x325730: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x325730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x325734: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x325734u;
    {
        const bool branch_taken_0x325734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x325734) {
            ctx->pc = 0x32575Cu;
            goto label_32575c;
        }
    }
    ctx->pc = 0x32573Cu;
    // 0x32573c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x32573cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x325740: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x325740u;
    {
        const bool branch_taken_0x325740 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x325740) {
            ctx->pc = 0x32575Cu;
            goto label_32575c;
        }
    }
    ctx->pc = 0x325748u;
    // 0x325748: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x325748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32574c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32574Cu;
    {
        const bool branch_taken_0x32574c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32574c) {
            ctx->pc = 0x32575Cu;
            goto label_32575c;
        }
    }
    ctx->pc = 0x325754u;
    // 0x325754: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x325754u;
    {
        const bool branch_taken_0x325754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x325754) {
            ctx->pc = 0x3257B8u;
            goto label_3257b8;
        }
    }
    ctx->pc = 0x32575Cu;
label_32575c:
    // 0x32575c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x32575cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x325760: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x325760u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x325764: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x325764u;
    {
        const bool branch_taken_0x325764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x325768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325764u;
        // 0x325768: 0xa2020001  sb          $v0, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x325764) {
            ctx->pc = 0x3257F0u;
            goto label_3257f0;
        }
    }
    ctx->pc = 0x32576Cu;
label_32576c:
    // 0x32576c: 0xc0bcbe4  jal         func_2F2F90
    ctx->pc = 0x32576Cu;
    SET_GPR_U32(ctx, 31, 0x325774u);
    ctx->pc = 0x325770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32576Cu;
    // 0x325770: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F90u, 0x32576Cu, 0x325774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325774u;
label_325774:
    // 0x325774: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x325774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x325778: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x325778u;
    {
        const bool branch_taken_0x325778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x325778) {
            ctx->pc = 0x32577Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x325778u;
            // 0x32577c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x325788u;
            goto label_325788;
        }
    }
    ctx->pc = 0x325780u;
    // 0x325780: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x325780u;
    {
        const bool branch_taken_0x325780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x325784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325780u;
        // 0x325784: 0xa2000001  sb          $zero, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x325780) {
            ctx->pc = 0x325790u;
            goto label_325790;
        }
    }
    ctx->pc = 0x325788u;
label_325788:
    // 0x325788: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x325788u;
    {
        const bool branch_taken_0x325788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325788u;
        // 0x32578c: 0xa2020001  sb          $v0, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x325788) {
            ctx->pc = 0x3257F0u;
            goto label_3257f0;
        }
    }
    ctx->pc = 0x325790u;
label_325790:
    // 0x325790: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x325790u;
    {
        const bool branch_taken_0x325790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x325794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325790u;
        // 0x325794: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x325790) {
            ctx->pc = 0x3257F4u;
            goto label_3257f4;
        }
    }
    ctx->pc = 0x325798u;
label_325798:
    // 0x325798: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x325798u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x32579c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x32579cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3257a0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3257A0u;
    {
        const bool branch_taken_0x3257a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3257A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3257A0u;
        // 0x3257a4: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3257a0) {
            ctx->pc = 0x3257B0u;
            goto label_3257b0;
        }
    }
    ctx->pc = 0x3257A8u;
    // 0x3257a8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x3257A8u;
    {
        const bool branch_taken_0x3257a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3257ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3257A8u;
        // 0x3257ac: 0xa2030001  sb          $v1, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3257a8) {
            ctx->pc = 0x3257F0u;
            goto label_3257f0;
        }
    }
    ctx->pc = 0x3257B0u;
label_3257b0:
    // 0x3257b0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3257B0u;
    {
        const bool branch_taken_0x3257b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3257B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3257B0u;
        // 0x3257b4: 0xa2000001  sb          $zero, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3257b0) {
            ctx->pc = 0x3257F0u;
            goto label_3257f0;
        }
    }
    ctx->pc = 0x3257B8u;
label_3257b8:
    // 0x3257b8: 0xc0bcbe4  jal         func_2F2F90
    ctx->pc = 0x3257B8u;
    SET_GPR_U32(ctx, 31, 0x3257C0u);
    ctx->pc = 0x2F2F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F90u, 0x3257B8u, 0x3257C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3257C0u;
label_3257c0:
    // 0x3257c0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3257C0u;
    {
        const bool branch_taken_0x3257c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3257c0) {
            ctx->pc = 0x3257DCu;
            goto label_3257dc;
        }
    }
    ctx->pc = 0x3257C8u;
    // 0x3257c8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3257c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3257cc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3257CCu;
    {
        const bool branch_taken_0x3257cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3257cc) {
            ctx->pc = 0x3257DCu;
            goto label_3257dc;
        }
    }
    ctx->pc = 0x3257D4u;
    // 0x3257d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3257D4u;
    {
        const bool branch_taken_0x3257d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3257D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3257D4u;
        // 0x3257d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3257d4) {
            ctx->pc = 0x3257E4u;
            goto label_3257e4;
        }
    }
    ctx->pc = 0x3257DCu;
label_3257dc:
    // 0x3257dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3257DCu;
    {
        const bool branch_taken_0x3257dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3257E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3257DCu;
        // 0x3257e0: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3257dc) {
            ctx->pc = 0x3257E8u;
            goto label_3257e8;
        }
    }
    ctx->pc = 0x3257E4u;
label_3257e4:
    // 0x3257e4: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x3257e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_3257e8:
    // 0x3257e8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x3257e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x3257ec: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x3257ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
label_3257f0:
    // 0x3257f0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x3257f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_3257f4:
    // 0x3257f4: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x3257F4u;
    {
        const bool branch_taken_0x3257f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3257f4) {
            ctx->pc = 0x3258D8u;
            goto label_3258d8;
        }
    }
    ctx->pc = 0x3257FCu;
    // 0x3257fc: 0xc0c26a8  jal         func_309AA0
    ctx->pc = 0x3257FCu;
    SET_GPR_U32(ctx, 31, 0x325804u);
    ctx->pc = 0x325800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3257FCu;
    // 0x325800: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309AA0u, 0x3257FCu, 0x325804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325804u;
label_325804:
    // 0x325804: 0x54400030  bnel        $v0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x325804u;
    {
        const bool branch_taken_0x325804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x325804) {
            ctx->pc = 0x325808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x325804u;
            // 0x325808: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3258C8u;
            goto label_3258c8;
        }
    }
    ctx->pc = 0x32580Cu;
label_32580c:
    // 0x32580c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x32580cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x325810: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x325810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x325814: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x325814u;
    {
        const bool branch_taken_0x325814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x325814) {
            ctx->pc = 0x3258D8u;
            goto label_3258d8;
        }
    }
    ctx->pc = 0x32581Cu;
    // 0x32581c: 0xc089954  jal         func_226550
    ctx->pc = 0x32581Cu;
    SET_GPR_U32(ctx, 31, 0x325824u);
    ctx->pc = 0x226550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226550u, 0x32581Cu, 0x325824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325824u;
label_325824:
    // 0x325824: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x325824u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x325828: 0x24510044  addiu       $s1, $v0, 0x44
    ctx->pc = 0x325828u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 68));
    // 0x32582c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x32582cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x325830: 0x5062002f  beql        $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x325830u;
    {
        const bool branch_taken_0x325830 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x325830) {
            ctx->pc = 0x325834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x325830u;
            // 0x325834: 0x27a4004f  addiu       $a0, $sp, 0x4F (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3258F0u;
            goto label_3258f0;
        }
    }
    ctx->pc = 0x325838u;
    // 0x325838: 0xa3a3004f  sb          $v1, 0x4F($sp)
    ctx->pc = 0x325838u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 3));
    // 0x32583c: 0x93a3004f  lbu         $v1, 0x4F($sp)
    ctx->pc = 0x32583cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
label_325840:
    // 0x325840: 0x26250400  addiu       $a1, $s1, 0x400
    ctx->pc = 0x325840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x325844: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x325844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x325848: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x325848u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x32584c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x32584cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x325850: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x325850u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x325854: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x325854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x325858: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x325858u;
    SET_GPR_U32(ctx, 31, 0x325860u);
    ctx->pc = 0x32585Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325858u;
    // 0x32585c: 0x2444004c  addiu       $a0, $v0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x325858u, 0x325860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325860u;
label_325860:
    // 0x325860: 0x93a2004f  lbu         $v0, 0x4F($sp)
    ctx->pc = 0x325860u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x325864: 0x2625046c  addiu       $a1, $s1, 0x46C
    ctx->pc = 0x325864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1132));
    // 0x325868: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x325868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32586c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x32586cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x325870: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x325870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x325874: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x325874u;
    SET_GPR_U32(ctx, 31, 0x32587Cu);
    ctx->pc = 0x325878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325874u;
    // 0x325878: 0x244408e0  addiu       $a0, $v0, 0x8E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x325874u, 0x32587Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32587Cu;
label_32587c:
    // 0x32587c: 0x93a5004f  lbu         $a1, 0x4F($sp)
    ctx->pc = 0x32587cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x325880: 0xc0c2f98  jal         func_30BE60
    ctx->pc = 0x325880u;
    SET_GPR_U32(ctx, 31, 0x325888u);
    ctx->pc = 0x325884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325880u;
    // 0x325884: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30BE60u, 0x325880u, 0x325888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325888u;
label_325888:
    // 0x325888: 0x93a2004f  lbu         $v0, 0x4F($sp)
    ctx->pc = 0x325888u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x32588c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32588cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325890: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x325890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x325894: 0x21280  sll         $v0, $v0, 10
    ctx->pc = 0x325894u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x325898: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x325898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x32589c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x32589Cu;
    SET_GPR_U32(ctx, 31, 0x3258A4u);
    ctx->pc = 0x3258A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32589Cu;
    // 0x3258a0: 0x244400c4  addiu       $a0, $v0, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x32589Cu, 0x3258A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3258A4u;
label_3258a4:
    // 0x3258a4: 0x93a5004f  lbu         $a1, 0x4F($sp)
    ctx->pc = 0x3258a4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x3258a8: 0xc0c2e7c  jal         func_30B9F0
    ctx->pc = 0x3258A8u;
    SET_GPR_U32(ctx, 31, 0x3258B0u);
    ctx->pc = 0x3258ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3258A8u;
    // 0x3258ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30B9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30B9F0u, 0x3258A8u, 0x3258B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3258B0u;
label_3258b0:
    // 0x3258b0: 0x26440a5c  addiu       $a0, $s2, 0xA5C
    ctx->pc = 0x3258b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2652));
    // 0x3258b4: 0x2625043c  addiu       $a1, $s1, 0x43C
    ctx->pc = 0x3258b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1084));
    // 0x3258b8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x3258B8u;
    SET_GPR_U32(ctx, 31, 0x3258C0u);
    ctx->pc = 0x3258BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3258B8u;
    // 0x3258bc: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x3258B8u, 0x3258C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3258C0u;
label_3258c0:
    // 0x3258c0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3258C0u;
    {
        const bool branch_taken_0x3258c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3258C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3258C0u;
        // 0x3258c4: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3258c0) {
            ctx->pc = 0x325904u;
            goto label_325904;
        }
    }
    ctx->pc = 0x3258C8u;
label_3258c8:
    // 0x3258c8: 0xc0c262c  jal         func_3098B0
    ctx->pc = 0x3258C8u;
    SET_GPR_U32(ctx, 31, 0x3258D0u);
    ctx->pc = 0x3098B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3098B0u, 0x3258C8u, 0x3258D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3258D0u;
label_3258d0:
    // 0x3258d0: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x3258D0u;
    {
        const bool branch_taken_0x3258d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3258d0) {
            ctx->pc = 0x32580Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32580c;
        }
    }
    ctx->pc = 0x3258D8u;
label_3258d8:
    // 0x3258d8: 0xc0c3024  jal         func_30C090
    ctx->pc = 0x3258D8u;
    SET_GPR_U32(ctx, 31, 0x3258E0u);
    ctx->pc = 0x3258DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3258D8u;
    // 0x3258dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30C090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30C090u, 0x3258D8u, 0x3258E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3258E0u;
label_3258e0:
    // 0x3258e0: 0xc0c2f9c  jal         func_30BE70
    ctx->pc = 0x3258E0u;
    SET_GPR_U32(ctx, 31, 0x3258E8u);
    ctx->pc = 0x3258E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3258E0u;
    // 0x3258e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30BE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30BE70u, 0x3258E0u, 0x3258E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3258E8u;
label_3258e8:
    // 0x3258e8: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x3258E8u;
    {
        const bool branch_taken_0x3258e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3258e8) {
            ctx->pc = 0x3258C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3258c0;
        }
    }
    ctx->pc = 0x3258F0u;
label_3258f0:
    // 0x3258f0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3258f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3258f4: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x3258F4u;
    SET_GPR_U32(ctx, 31, 0x3258FCu);
    ctx->pc = 0x3258F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3258F4u;
    // 0x3258f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x3258F4u, 0x3258FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3258FCu;
label_3258fc:
    // 0x3258fc: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x3258FCu;
    {
        const bool branch_taken_0x3258fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x325900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3258FCu;
        // 0x325900: 0x93a3004f  lbu         $v1, 0x4F($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3258fc) {
            ctx->pc = 0x325840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_325840;
        }
    }
    ctx->pc = 0x325904u;
label_325904:
    // 0x325904: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x325904u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x325908: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x325908u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32590c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32590cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x325910: 0x3e00008  jr          $ra
    ctx->pc = 0x325910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x325914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325910u;
        // 0x325914: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x325918u;
    // 0x325918: 0x0  nop
    ctx->pc = 0x325918u;
    // NOP
    // 0x32591c: 0x0  nop
    ctx->pc = 0x32591cu;
    // NOP
    ctx->pc = 0x325920u;
}
