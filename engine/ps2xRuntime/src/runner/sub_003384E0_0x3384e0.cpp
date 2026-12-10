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

// Function: sub_003384E0
// Address: 0x3384e0 - 0x3385d0
void sub_003384E0_0x3384e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003384E0_0x3384e0");
#endif

    switch (ctx->pc) {
        case 0x33852cu: goto label_33852c;
        case 0x338534u: goto label_338534;
        case 0x33853cu: goto label_33853c;
        case 0x338550u: goto label_338550;
        case 0x338578u: goto label_338578;
        case 0x338588u: goto label_338588;
        case 0x3385b0u: goto label_3385b0;
        case 0x3385b8u: goto label_3385b8;
        default: break;
    }

    ctx->pc = 0x3384e0u;

    // 0x3384e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3384e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3384e4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3384e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3384e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3384e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3384ec: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3384ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3384f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3384f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3384f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3384f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3384f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3384f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3384fc: 0x905021b9  lbu         $s0, 0x21B9($v0)
    ctx->pc = 0x3384fcu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0x5721B9u));
    // 0x338500: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x338500u;
    {
        const bool branch_taken_0x338500 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x338504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338500u;
        // 0x338504: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338500) {
            ctx->pc = 0x338518u;
            goto label_338518;
        }
    }
    ctx->pc = 0x338508u;
    // 0x338508: 0x2a010017  slti        $at, $s0, 0x17
    ctx->pc = 0x338508u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x33850c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x33850Cu;
    {
        const bool branch_taken_0x33850c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x33850c) {
            ctx->pc = 0x338518u;
            goto label_338518;
        }
    }
    ctx->pc = 0x338514u;
    // 0x338514: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x338514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_338518:
    // 0x338518: 0x50600027  beql        $v1, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x338518u;
    {
        const bool branch_taken_0x338518 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x338518) {
            ctx->pc = 0x33851Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338518u;
            // 0x33851c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3385B8u;
            goto label_3385b8;
        }
    }
    ctx->pc = 0x338520u;
    // 0x338520: 0x9382a1b8  lbu         $v0, -0x5E48($gp)
    ctx->pc = 0x338520u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943160)));
    // 0x338524: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x338524u;
    {
        const bool branch_taken_0x338524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x338528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338524u;
        // 0x338528: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338524) {
            ctx->pc = 0x338534u;
            goto label_338534;
        }
    }
    ctx->pc = 0x33852Cu;
label_33852c:
    // 0x33852c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x33852Cu;
    {
        const bool branch_taken_0x33852c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33852Cu;
        // 0x338530: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33852c) {
            ctx->pc = 0x3385B8u;
            goto label_3385b8;
        }
    }
    ctx->pc = 0x338534u;
label_338534:
    // 0x338534: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x338534u;
    SET_GPR_U32(ctx, 31, 0x33853Cu);
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x338534u, 0x33853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33853Cu;
label_33853c:
    // 0x33853c: 0x9384a1b8  lbu         $a0, -0x5E48($gp)
    ctx->pc = 0x33853cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943160)));
    // 0x338540: 0x3c0341a0  lui         $v1, 0x41A0
    ctx->pc = 0x338540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16800 << 16));
    // 0x338544: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x338544u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x338548: 0xc0c9160  jal         func_324580
    ctx->pc = 0x338548u;
    SET_GPR_U32(ctx, 31, 0x338550u);
    ctx->pc = 0x33854Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338548u;
    // 0x33854c: 0x449023  subu        $s2, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x338548u, 0x338550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338550u;
label_338550:
    // 0x338550: 0x52082a  slt         $at, $v0, $s2
    ctx->pc = 0x338550u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x338554: 0x1020fff5  beqz        $at, . + 4 + (-0xB << 2)
    ctx->pc = 0x338554u;
    {
        const bool branch_taken_0x338554 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x338554) {
            ctx->pc = 0x33852Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33852c;
        }
    }
    ctx->pc = 0x33855Cu;
    // 0x33855c: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x33855cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x338560: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x338560u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x338564: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x338564u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x338568: 0x24040041  addiu       $a0, $zero, 0x41
    ctx->pc = 0x338568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x33856c: 0x24a58100  addiu       $a1, $a1, -0x7F00
    ctx->pc = 0x33856cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934784));
    // 0x338570: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x338570u;
    SET_GPR_U32(ctx, 31, 0x338578u);
    ctx->pc = 0x338574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338570u;
    // 0x338574: 0x24e76cf8  addiu       $a3, $a3, 0x6CF8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x338570u, 0x338578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338578u;
label_338578:
    // 0x338578: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x338578u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33857c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x33857cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338580: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x338580u;
    SET_GPR_U32(ctx, 31, 0x338588u);
    ctx->pc = 0x338584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338580u;
    // 0x338584: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x338580u, 0x338588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338588u;
label_338588:
    // 0x338588: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x338588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x33858c: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x33858cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x338590: 0xae42002c  sw          $v0, 0x2C($s2)
    ctx->pc = 0x338590u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 2));
    // 0x338594: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x338594u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x338598: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x338598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x33859c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33859cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3385a0: 0x24a58460  addiu       $a1, $a1, -0x7BA0
    ctx->pc = 0x3385a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935648));
    // 0x3385a4: 0x24c66cf8  addiu       $a2, $a2, 0x6CF8
    ctx->pc = 0x3385a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27896));
    // 0x3385a8: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x3385A8u;
    SET_GPR_U32(ctx, 31, 0x3385B0u);
    ctx->pc = 0x3385ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3385A8u;
    // 0x3385ac: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x3385A8u, 0x3385B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3385B0u;
label_3385b0:
    // 0x3385b0: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x3385B0u;
    {
        const bool branch_taken_0x3385b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3385b0) {
            ctx->pc = 0x33852Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33852c;
        }
    }
    ctx->pc = 0x3385B8u;
label_3385b8:
    // 0x3385b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3385b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3385bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3385bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3385c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3385c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3385c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3385c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3385c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3385C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3385CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3385C8u;
        // 0x3385cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3385C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3385D0u;
}
