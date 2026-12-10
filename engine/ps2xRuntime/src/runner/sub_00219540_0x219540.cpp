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

// Function: sub_00219540
// Address: 0x219540 - 0x2196b0
void sub_00219540_0x219540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219540_0x219540");
#endif

    switch (ctx->pc) {
        case 0x219568u: goto label_219568;
        case 0x219588u: goto label_219588;
        case 0x219590u: goto label_219590;
        case 0x219598u: goto label_219598;
        case 0x2195a8u: goto label_2195a8;
        case 0x2195bcu: goto label_2195bc;
        case 0x2195d4u: goto label_2195d4;
        case 0x219620u: goto label_219620;
        case 0x21963cu: goto label_21963c;
        case 0x219644u: goto label_219644;
        case 0x21964cu: goto label_21964c;
        case 0x21965cu: goto label_21965c;
        case 0x219670u: goto label_219670;
        case 0x219688u: goto label_219688;
        default: break;
    }

    ctx->pc = 0x219540u;

    // 0x219540: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x219540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x219544: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x219544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x219548: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x219548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21954c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21954cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x219550: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x219550u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219554: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x219554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x219558: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21955c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21955cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219560: 0xc0865ac  jal         func_2196B0
    ctx->pc = 0x219560u;
    SET_GPR_U32(ctx, 31, 0x219568u);
    ctx->pc = 0x219564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219560u;
    // 0x219564: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2196B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2196B0u, 0x219560u, 0x219568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219568u;
label_219568:
    // 0x219568: 0x3211ffff  andi        $s1, $s0, 0xFFFF
    ctx->pc = 0x219568u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x21956c: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x21956Cu;
    {
        const bool branch_taken_0x21956c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x219570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21956Cu;
        // 0x219570: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21956c) {
            ctx->pc = 0x219590u;
            goto label_219590;
        }
    }
    ctx->pc = 0x219574u;
    // 0x219574: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x219574u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x219578: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x219578u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x21957c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21957Cu;
    {
        const bool branch_taken_0x21957c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x219580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21957Cu;
        // 0x219580: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21957c) {
            ctx->pc = 0x219598u;
            goto label_219598;
        }
    }
    ctx->pc = 0x219584u;
    // 0x219584: 0x640200ff  daddiu      $v0, $zero, 0xFF
    ctx->pc = 0x219584u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
label_219588:
    // 0x219588: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x219588u;
    {
        const bool branch_taken_0x219588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219588u;
        // 0x21958c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219588) {
            ctx->pc = 0x2195D4u;
            goto label_2195d4;
        }
    }
    ctx->pc = 0x219590u;
label_219590:
    // 0x219590: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x219590u;
    {
        const bool branch_taken_0x219590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219590u;
        // 0x219594: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x219590) {
            ctx->pc = 0x219588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219588;
        }
    }
    ctx->pc = 0x219598u;
label_219598:
    // 0x219598: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x219598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21959c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x21959cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2195a0: 0xc086afc  jal         func_21ABF0
    ctx->pc = 0x2195A0u;
    SET_GPR_U32(ctx, 31, 0x2195A8u);
    ctx->pc = 0x2195A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2195A0u;
    // 0x2195a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ABF0u, 0x2195A0u, 0x2195A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2195A8u;
label_2195a8:
    // 0x2195a8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2195a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2195ac: 0x56220003  bnel        $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2195ACu;
    {
        const bool branch_taken_0x2195ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2195ac) {
            ctx->pc = 0x2195B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2195ACu;
            // 0x2195b0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2195BCu;
            goto label_2195bc;
        }
    }
    ctx->pc = 0x2195B4u;
    // 0x2195b4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2195B4u;
    {
        const bool branch_taken_0x2195b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2195B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2195B4u;
        // 0x2195b8: 0x324200ff  andi        $v0, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2195b4) {
            ctx->pc = 0x219588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219588;
        }
    }
    ctx->pc = 0x2195BCu;
label_2195bc:
    // 0x2195bc: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x2195bcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2195c0: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2195c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2195c4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2195C4u;
    {
        const bool branch_taken_0x2195c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2195c4) {
            ctx->pc = 0x219598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219598;
        }
    }
    ctx->pc = 0x2195CCu;
    // 0x2195cc: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2195CCu;
    {
        const bool branch_taken_0x2195cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2195D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2195CCu;
        // 0x2195d0: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2195cc) {
            ctx->pc = 0x219588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219588;
        }
    }
    ctx->pc = 0x2195D4u;
label_2195d4:
    // 0x2195d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2195d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2195d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2195d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2195dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2195dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2195e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2195e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2195e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2195E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2195E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2195E4u;
        // 0x2195e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2195E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2195ECu;
    // 0x2195ec: 0x0  nop
    ctx->pc = 0x2195ecu;
    // NOP
    // 0x2195f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2195f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2195f4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2195f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2195f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2195f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2195fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2195fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x219600: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x219600u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219604: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x219604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x219608: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x219608u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21960c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21960cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x219610: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x219614: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x219614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219618: 0xc0865ac  jal         func_2196B0
    ctx->pc = 0x219618u;
    SET_GPR_U32(ctx, 31, 0x219620u);
    ctx->pc = 0x21961Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219618u;
    // 0x21961c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2196B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2196B0u, 0x219618u, 0x219620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219620u;
label_219620:
    // 0x219620: 0x3211ffff  andi        $s1, $s0, 0xFFFF
    ctx->pc = 0x219620u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x219624: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x219624u;
    {
        const bool branch_taken_0x219624 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x219628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219624u;
        // 0x219628: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x219624) {
            ctx->pc = 0x219644u;
            goto label_219644;
        }
    }
    ctx->pc = 0x21962Cu;
    // 0x21962c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21962cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x219630: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x219630u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x219634: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x219634u;
    {
        const bool branch_taken_0x219634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x219638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219634u;
        // 0x219638: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219634) {
            ctx->pc = 0x21964Cu;
            goto label_21964c;
        }
    }
    ctx->pc = 0x21963Cu;
label_21963c:
    // 0x21963c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x21963Cu;
    {
        const bool branch_taken_0x21963c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21963Cu;
        // 0x219640: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21963c) {
            ctx->pc = 0x219688u;
            goto label_219688;
        }
    }
    ctx->pc = 0x219644u;
label_219644:
    // 0x219644: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x219644u;
    {
        const bool branch_taken_0x219644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219644u;
        // 0x219648: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219644) {
            ctx->pc = 0x219688u;
            goto label_219688;
        }
    }
    ctx->pc = 0x21964Cu;
label_21964c:
    // 0x21964c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x21964cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219650: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x219650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219654: 0xc086afc  jal         func_21ABF0
    ctx->pc = 0x219654u;
    SET_GPR_U32(ctx, 31, 0x21965Cu);
    ctx->pc = 0x219658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219654u;
    // 0x219658: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ABF0u, 0x219654u, 0x21965Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21965Cu;
label_21965c:
    // 0x21965c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21965cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219660: 0x56220003  bnel        $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x219660u;
    {
        const bool branch_taken_0x219660 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x219660) {
            ctx->pc = 0x219664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219660u;
            // 0x219664: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219670u;
            goto label_219670;
        }
    }
    ctx->pc = 0x219668u;
    // 0x219668: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x219668u;
    {
        const bool branch_taken_0x219668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219668u;
        // 0x21966c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219668) {
            ctx->pc = 0x219688u;
            goto label_219688;
        }
    }
    ctx->pc = 0x219670u;
label_219670:
    // 0x219670: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x219670u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x219674: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x219674u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x219678: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x219678u;
    {
        const bool branch_taken_0x219678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219678) {
            ctx->pc = 0x21964Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21964c;
        }
    }
    ctx->pc = 0x219680u;
    // 0x219680: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x219680u;
    {
        const bool branch_taken_0x219680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219680) {
            ctx->pc = 0x21963Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21963c;
        }
    }
    ctx->pc = 0x219688u;
label_219688:
    // 0x219688: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x219688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21968c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x21968cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x219690: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x219690u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x219694: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x219694u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219698: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x219698u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21969c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21969cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2196a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2196A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2196A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2196A0u;
        // 0x2196a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2196A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2196A8u;
    // 0x2196a8: 0x0  nop
    ctx->pc = 0x2196a8u;
    // NOP
    // 0x2196ac: 0x0  nop
    ctx->pc = 0x2196acu;
    // NOP
    ctx->pc = 0x2196b0u;
}
