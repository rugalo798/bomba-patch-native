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

// Function: sub_002498B0
// Address: 0x2498b0 - 0x249ee0
void sub_002498B0_0x2498b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002498B0_0x2498b0");
#endif

    switch (ctx->pc) {
        case 0x2498e8u: goto label_2498e8;
        case 0x249904u: goto label_249904;
        case 0x24990cu: goto label_24990c;
        case 0x249914u: goto label_249914;
        case 0x24991cu: goto label_24991c;
        case 0x249924u: goto label_249924;
        case 0x24992cu: goto label_24992c;
        case 0x249934u: goto label_249934;
        case 0x24993cu: goto label_24993c;
        case 0x249944u: goto label_249944;
        case 0x249974u: goto label_249974;
        case 0x2499a0u: goto label_2499a0;
        case 0x2499c8u: goto label_2499c8;
        case 0x2499d0u: goto label_2499d0;
        case 0x2499f0u: goto label_2499f0;
        case 0x2499f8u: goto label_2499f8;
        case 0x249a18u: goto label_249a18;
        case 0x249a20u: goto label_249a20;
        case 0x249a2cu: goto label_249a2c;
        case 0x249a64u: goto label_249a64;
        case 0x249a7cu: goto label_249a7c;
        case 0x249aacu: goto label_249aac;
        case 0x249ab4u: goto label_249ab4;
        case 0x249aecu: goto label_249aec;
        case 0x249b04u: goto label_249b04;
        case 0x249b10u: goto label_249b10;
        case 0x249b90u: goto label_249b90;
        case 0x249b98u: goto label_249b98;
        case 0x249bd4u: goto label_249bd4;
        case 0x249bdcu: goto label_249bdc;
        case 0x249c10u: goto label_249c10;
        case 0x249c4cu: goto label_249c4c;
        case 0x249e34u: goto label_249e34;
        case 0x249e7cu: goto label_249e7c;
        case 0x249e84u: goto label_249e84;
        case 0x249e8cu: goto label_249e8c;
        case 0x249e94u: goto label_249e94;
        case 0x249ea0u: goto label_249ea0;
        case 0x249ea8u: goto label_249ea8;
        case 0x249eb0u: goto label_249eb0;
        case 0x249ebcu: goto label_249ebc;
        case 0x249ec4u: goto label_249ec4;
        default: break;
    }

    ctx->pc = 0x2498b0u;

    // 0x2498b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2498b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2498b4: 0x2ca10011  sltiu       $at, $a1, 0x11
    ctx->pc = 0x2498b4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x2498b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2498b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2498bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2498bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2498c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2498c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2498c4: 0x1020016b  beqz        $at, . + 4 + (0x16B << 2)
    ctx->pc = 0x2498C4u;
    {
        const bool branch_taken_0x2498c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2498C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2498C4u;
        // 0x2498c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2498c4) {
            ctx->pc = 0x249E74u;
            goto label_249e74;
        }
    }
    ctx->pc = 0x2498CCu;
    // 0x2498cc: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2498ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2498d0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2498d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2498d4: 0x24639c50  addiu       $v1, $v1, -0x63B0
    ctx->pc = 0x2498d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941776));
    // 0x2498d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2498d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2498dc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2498dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2498e0: 0x400008  jr          $v0
    ctx->pc = 0x2498E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2498E8u: goto label_2498e8;
            case 0x249904u: goto label_249904;
            case 0x249914u: goto label_249914;
            case 0x24992Cu: goto label_24992c;
            case 0x249944u: goto label_249944;
            case 0x249974u: goto label_249974;
            case 0x2499A0u: goto label_2499a0;
            case 0x2499C8u: goto label_2499c8;
            case 0x2499F0u: goto label_2499f0;
            case 0x249A18u: goto label_249a18;
            case 0x249AB4u: goto label_249ab4;
            case 0x249B10u: goto label_249b10;
            case 0x249B98u: goto label_249b98;
            case 0x249BD4u: goto label_249bd4;
            case 0x249BDCu: goto label_249bdc;
            case 0x249E74u: goto label_249e74;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2498E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2498E8u;
label_2498e8:
    // 0x2498e8: 0x24031cb0  addiu       $v1, $zero, 0x1CB0
    ctx->pc = 0x2498e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7344));
    // 0x2498ec: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x2498ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x2498f0: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x2498f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2498f4: 0x24424e38  addiu       $v0, $v0, 0x4E38
    ctx->pc = 0x2498f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20024));
    // 0x2498f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2498f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2498fc: 0x10000171  b           . + 4 + (0x171 << 2)
    ctx->pc = 0x2498FCu;
    {
        const bool branch_taken_0x2498fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2498FCu;
        // 0x249900: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2498fc) {
            ctx->pc = 0x249EC4u;
            goto label_249ec4;
        }
    }
    ctx->pc = 0x249904u;
label_249904:
    // 0x249904: 0xc092210  jal         func_248840
    ctx->pc = 0x249904u;
    SET_GPR_U32(ctx, 31, 0x24990Cu);
    ctx->pc = 0x248840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248840u, 0x249904u, 0x24990Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24990Cu;
label_24990c:
    // 0x24990c: 0x1000016d  b           . + 4 + (0x16D << 2)
    ctx->pc = 0x24990Cu;
    {
        const bool branch_taken_0x24990c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24990Cu;
        // 0x249910: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24990c) {
            ctx->pc = 0x249EC4u;
            goto label_249ec4;
        }
    }
    ctx->pc = 0x249914u;
label_249914:
    // 0x249914: 0xc092210  jal         func_248840
    ctx->pc = 0x249914u;
    SET_GPR_U32(ctx, 31, 0x24991Cu);
    ctx->pc = 0x248840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248840u, 0x249914u, 0x24991Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24991Cu;
label_24991c:
    // 0x24991c: 0xc092918  jal         func_24A460
    ctx->pc = 0x24991Cu;
    SET_GPR_U32(ctx, 31, 0x249924u);
    ctx->pc = 0x249920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24991Cu;
    // 0x249920: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A460u, 0x24991Cu, 0x249924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249924u;
label_249924:
    // 0x249924: 0x10000167  b           . + 4 + (0x167 << 2)
    ctx->pc = 0x249924u;
    {
        const bool branch_taken_0x249924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249924u;
        // 0x249928: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249924) {
            ctx->pc = 0x249EC4u;
            goto label_249ec4;
        }
    }
    ctx->pc = 0x24992Cu;
label_24992c:
    // 0x24992c: 0xc09215c  jal         func_248570
    ctx->pc = 0x24992Cu;
    SET_GPR_U32(ctx, 31, 0x249934u);
    ctx->pc = 0x248570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248570u, 0x24992Cu, 0x249934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249934u;
label_249934:
    // 0x249934: 0xc092918  jal         func_24A460
    ctx->pc = 0x249934u;
    SET_GPR_U32(ctx, 31, 0x24993Cu);
    ctx->pc = 0x249938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249934u;
    // 0x249938: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A460u, 0x249934u, 0x24993Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24993Cu;
label_24993c:
    // 0x24993c: 0x10000161  b           . + 4 + (0x161 << 2)
    ctx->pc = 0x24993Cu;
    {
        const bool branch_taken_0x24993c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24993Cu;
        // 0x249940: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24993c) {
            ctx->pc = 0x249EC4u;
            goto label_249ec4;
        }
    }
    ctx->pc = 0x249944u;
label_249944:
    // 0x249944: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x249944u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x249948: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x249948u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24994c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x24994cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x249950: 0x246387e0  addiu       $v1, $v1, -0x7820
    ctx->pc = 0x249950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936544));
    // 0x249954: 0x221c0  sll         $a0, $v0, 7
    ctx->pc = 0x249954u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x249958: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x249958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24995c: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x24995cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x249960: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x249960u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249964: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x249964u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x249968: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x249968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24996c: 0x10000155  b           . + 4 + (0x155 << 2)
    ctx->pc = 0x24996Cu;
    {
        const bool branch_taken_0x24996c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24996Cu;
        // 0x249970: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24996c) {
            ctx->pc = 0x249EC4u;
            goto label_249ec4;
        }
    }
    ctx->pc = 0x249974u;
label_249974:
    // 0x249974: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x249974u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x249978: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x249978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24997c: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x24997cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x249980: 0x246387e0  addiu       $v1, $v1, -0x7820
    ctx->pc = 0x249980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936544));
    // 0x249984: 0x421c0  sll         $a0, $a0, 7
    ctx->pc = 0x249984u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x249988: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x249988u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24998c: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x24998cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x249990: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x249990u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x249994: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x249994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x249998: 0x1000014a  b           . + 4 + (0x14A << 2)
    ctx->pc = 0x249998u;
    {
        const bool branch_taken_0x249998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249998u;
        // 0x24999c: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249998) {
            ctx->pc = 0x249EC4u;
            goto label_249ec4;
        }
    }
    ctx->pc = 0x2499A0u;
label_2499a0:
    // 0x2499a0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2499a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2499a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2499a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2499a8: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x2499a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2499ac: 0x244287e0  addiu       $v0, $v0, -0x7820
    ctx->pc = 0x2499acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936544));
    // 0x2499b0: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x2499b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x2499b4: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x2499b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2499b8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2499b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2499bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2499bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2499c0: 0x10000140  b           . + 4 + (0x140 << 2)
    ctx->pc = 0x2499C0u;
    {
        const bool branch_taken_0x2499c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2499C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2499C0u;
        // 0x2499c4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2499c0) {
            ctx->pc = 0x249EC4u;
            goto label_249ec4;
        }
    }
    ctx->pc = 0x2499C8u;
label_2499c8:
    // 0x2499c8: 0xc091338  jal         func_244CE0
    ctx->pc = 0x2499C8u;
    SET_GPR_U32(ctx, 31, 0x2499D0u);
    ctx->pc = 0x2499CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2499C8u;
    // 0x2499cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244CE0u, 0x2499C8u, 0x2499D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2499D0u;
label_2499d0:
    // 0x2499d0: 0x1040012a  beqz        $v0, . + 4 + (0x12A << 2)
    ctx->pc = 0x2499D0u;
    {
        const bool branch_taken_0x2499d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2499d0) {
            ctx->pc = 0x249E7Cu;
            goto label_249e7c;
        }
    }
    ctx->pc = 0x2499D8u;
    // 0x2499d8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2499d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2499dc: 0x10430127  beq         $v0, $v1, . + 4 + (0x127 << 2)
    ctx->pc = 0x2499DCu;
    {
        const bool branch_taken_0x2499dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2499dc) {
            ctx->pc = 0x249E7Cu;
            goto label_249e7c;
        }
    }
    ctx->pc = 0x2499E4u;
    // 0x2499e4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2499e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2499e8: 0x10000136  b           . + 4 + (0x136 << 2)
    ctx->pc = 0x2499E8u;
    {
        const bool branch_taken_0x2499e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2499ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2499E8u;
        // 0x2499ec: 0x8c428790  lw          $v0, -0x7870($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294936464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2499e8) {
            ctx->pc = 0x249EC4u;
            goto label_249ec4;
        }
    }
    ctx->pc = 0x2499F0u;
label_2499f0:
    // 0x2499f0: 0xc091338  jal         func_244CE0
    ctx->pc = 0x2499F0u;
    SET_GPR_U32(ctx, 31, 0x2499F8u);
    ctx->pc = 0x2499F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2499F0u;
    // 0x2499f4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244CE0u, 0x2499F0u, 0x2499F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2499F8u;
label_2499f8:
    // 0x2499f8: 0x10400122  beqz        $v0, . + 4 + (0x122 << 2)
    ctx->pc = 0x2499F8u;
    {
        const bool branch_taken_0x2499f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2499f8) {
            ctx->pc = 0x249E84u;
            goto label_249e84;
        }
    }
    ctx->pc = 0x249A00u;
    // 0x249a00: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x249a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x249a04: 0x1043011f  beq         $v0, $v1, . + 4 + (0x11F << 2)
    ctx->pc = 0x249A04u;
    {
        const bool branch_taken_0x249a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x249a04) {
            ctx->pc = 0x249E84u;
            goto label_249e84;
        }
    }
    ctx->pc = 0x249A0Cu;
    // 0x249a0c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x249a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x249a10: 0x1000012c  b           . + 4 + (0x12C << 2)
    ctx->pc = 0x249A10u;
    {
        const bool branch_taken_0x249a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249A10u;
        // 0x249a14: 0x8c428798  lw          $v0, -0x7868($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294936472)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249a10) {
            ctx->pc = 0x249EC4u;
            goto label_249ec4;
        }
    }
    ctx->pc = 0x249A18u;
label_249a18:
    // 0x249a18: 0xc091c70  jal         func_2471C0
    ctx->pc = 0x249A18u;
    SET_GPR_U32(ctx, 31, 0x249A20u);
    ctx->pc = 0x249A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249A18u;
    // 0x249a1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471C0u, 0x249A18u, 0x249A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249A20u;
label_249a20:
    // 0x249a20: 0xaf829e74  sw          $v0, -0x618C($gp)
    ctx->pc = 0x249a20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942324), GPR_U32(ctx, 2));
    // 0x249a24: 0xc091c70  jal         func_2471C0
    ctx->pc = 0x249A24u;
    SET_GPR_U32(ctx, 31, 0x249A2Cu);
    ctx->pc = 0x249A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249A24u;
    // 0x249a28: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471C0u, 0x249A24u, 0x249A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249A2Cu;
label_249a2c:
    // 0x249a2c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x249a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x249a30: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x249a30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x249a34: 0x702823  subu        $a1, $v1, $s0
    ctx->pc = 0x249a34u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x249a38: 0x248487d8  addiu       $a0, $a0, -0x7828
    ctx->pc = 0x249a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936536));
    // 0x249a3c: 0x529c0  sll         $a1, $a1, 7
    ctx->pc = 0x249a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x249a40: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x249a40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x249a44: 0xb02823  subu        $a1, $a1, $s0
    ctx->pc = 0x249a44u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x249a48: 0x246387bc  addiu       $v1, $v1, -0x7844
    ctx->pc = 0x249a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936508));
    // 0x249a4c: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x249a4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x249a50: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x249a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x249a54: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x249a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x249a58: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x249a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x249a5c: 0x1460010b  bnez        $v1, . + 4 + (0x10B << 2)
    ctx->pc = 0x249A5Cu;
    {
        const bool branch_taken_0x249a5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x249A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249A5Cu;
        // 0x249a60: 0x8c850000  lw          $a1, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249a5c) {
            ctx->pc = 0x249E8Cu;
            goto label_249e8c;
        }
    }
    ctx->pc = 0x249A64u;
label_249a64:
    // 0x249a64: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x249a64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x249a68: 0x246387c0  addiu       $v1, $v1, -0x7840
    ctx->pc = 0x249a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936512));
    // 0x249a6c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x249a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x249a70: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x249a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x249a74: 0x54600107  bnel        $v1, $zero, . + 4 + (0x107 << 2)
    ctx->pc = 0x249A74u;
    {
        const bool branch_taken_0x249a74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x249a74) {
            ctx->pc = 0x249A78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x249A74u;
            // 0x249a78: 0x5183c  dsll32      $v1, $a1, 0 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x249E94u;
            goto label_249e94;
        }
    }
    ctx->pc = 0x249A7Cu;
label_249a7c:
    // 0x249a7c: 0x5183c  dsll32      $v1, $a1, 0
    ctx->pc = 0x249a7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
    // 0x249a80: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x249a80u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x249a84: 0x14600106  bnez        $v1, . + 4 + (0x106 << 2)
    ctx->pc = 0x249A84u;
    {
        const bool branch_taken_0x249a84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x249a84) {
            ctx->pc = 0x249EA0u;
            goto label_249ea0;
        }
    }
    ctx->pc = 0x249A8Cu;
    // 0x249a8c: 0x8f839e74  lw          $v1, -0x618C($gp)
    ctx->pc = 0x249a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942324)));
    // 0x249a90: 0x14600103  bnez        $v1, . + 4 + (0x103 << 2)
    ctx->pc = 0x249A90u;
    {
        const bool branch_taken_0x249a90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x249a90) {
            ctx->pc = 0x249EA0u;
            goto label_249ea0;
        }
    }
    ctx->pc = 0x249A98u;
    // 0x249a98: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x249a98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x249a9c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x249a9cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x249aa0: 0x144000ff  bnez        $v0, . + 4 + (0xFF << 2)
    ctx->pc = 0x249AA0u;
    {
        const bool branch_taken_0x249aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x249aa0) {
            ctx->pc = 0x249EA0u;
            goto label_249ea0;
        }
    }
    ctx->pc = 0x249AA8u;
    // 0x249aa8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x249aa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_249aac:
    // 0x249aac: 0x10000106  b           . + 4 + (0x106 << 2)
    ctx->pc = 0x249AACu;
    {
        const bool branch_taken_0x249aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249AACu;
        // 0x249ab0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249aac) {
            ctx->pc = 0x249EC8u;
            goto label_249ec8;
        }
    }
    ctx->pc = 0x249AB4u;
label_249ab4:
    // 0x249ab4: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x249ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x249ab8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x249ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x249abc: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x249abcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x249ac0: 0x246387d8  addiu       $v1, $v1, -0x7828
    ctx->pc = 0x249ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936536));
    // 0x249ac4: 0x421c0  sll         $a0, $a0, 7
    ctx->pc = 0x249ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x249ac8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x249ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x249acc: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x249accu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x249ad0: 0x244287bc  addiu       $v0, $v0, -0x7844
    ctx->pc = 0x249ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936508));
    // 0x249ad4: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x249ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x249ad8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x249ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x249adc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x249adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x249ae0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x249ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x249ae4: 0x144000f0  bnez        $v0, . + 4 + (0xF0 << 2)
    ctx->pc = 0x249AE4u;
    {
        const bool branch_taken_0x249ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x249AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249AE4u;
        // 0x249ae8: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249ae4) {
            ctx->pc = 0x249EA8u;
            goto label_249ea8;
        }
    }
    ctx->pc = 0x249AECu;
label_249aec:
    // 0x249aec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x249aecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x249af0: 0x244287c0  addiu       $v0, $v0, -0x7840
    ctx->pc = 0x249af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936512));
    // 0x249af4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x249af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x249af8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x249af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x249afc: 0x544000ec  bnel        $v0, $zero, . + 4 + (0xEC << 2)
    ctx->pc = 0x249AFCu;
    {
        const bool branch_taken_0x249afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x249afc) {
            ctx->pc = 0x249B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x249AFCu;
            // 0x249b00: 0x5103c  dsll32      $v0, $a1, 0 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x249EB0u;
            goto label_249eb0;
        }
    }
    ctx->pc = 0x249B04u;
label_249b04:
    // 0x249b04: 0x5103c  dsll32      $v0, $a1, 0
    ctx->pc = 0x249b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 0));
    // 0x249b08: 0x100000ee  b           . + 4 + (0xEE << 2)
    ctx->pc = 0x249B08u;
    {
        const bool branch_taken_0x249b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249B08u;
        // 0x249b0c: 0x2103f  dsra32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249b08) {
            ctx->pc = 0x249EC4u;
            goto label_249ec4;
        }
    }
    ctx->pc = 0x249B10u;
label_249b10:
    // 0x249b10: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x249b10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x249b14: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x249b14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x249b18: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x249b18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x249b1c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x249b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x249b20: 0x229c0  sll         $a1, $v0, 7
    ctx->pc = 0x249b20u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x249b24: 0x248487b0  addiu       $a0, $a0, -0x7850
    ctx->pc = 0x249b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936496));
    // 0x249b28: 0xb02823  subu        $a1, $a1, $s0
    ctx->pc = 0x249b28u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x249b2c: 0x246387bc  addiu       $v1, $v1, -0x7844
    ctx->pc = 0x249b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936508));
    // 0x249b30: 0x538c0  sll         $a3, $a1, 3
    ctx->pc = 0x249b30u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x249b34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x249b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249b38: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x249b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x249b3c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x249b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x249b40: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x249b40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x249b44: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x249b44u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x249b48: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x249b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x249b4c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x249b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x249b50: 0x146200da  bne         $v1, $v0, . + 4 + (0xDA << 2)
    ctx->pc = 0x249B50u;
    {
        const bool branch_taken_0x249b50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x249b50) {
            ctx->pc = 0x249EBCu;
            goto label_249ebc;
        }
    }
    ctx->pc = 0x249B58u;
    // 0x249b58: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x249b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x249b5c: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x249b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x249b60: 0x246387b4  addiu       $v1, $v1, -0x784C
    ctx->pc = 0x249b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936500));
    // 0x249b64: 0x240500d4  addiu       $a1, $zero, 0xD4
    ctx->pc = 0x249b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x249b68: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x249b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x249b6c: 0x24844ae8  addiu       $a0, $a0, 0x4AE8
    ctx->pc = 0x249b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19176));
    // 0x249b70: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x249b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x249b74: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x249b74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x249b78: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x249b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x249b7c: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x249b7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x249b80: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x249b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x249b84: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x249b84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x249b88: 0x148300cc  bne         $a0, $v1, . + 4 + (0xCC << 2)
    ctx->pc = 0x249B88u;
    {
        const bool branch_taken_0x249b88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x249b88) {
            ctx->pc = 0x249EBCu;
            goto label_249ebc;
        }
    }
    ctx->pc = 0x249B90u;
label_249b90:
    // 0x249b90: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x249B90u;
    {
        const bool branch_taken_0x249b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249b90) {
            ctx->pc = 0x249EC4u;
            goto label_249ec4;
        }
    }
    ctx->pc = 0x249B98u;
label_249b98:
    // 0x249b98: 0x24021cb0  addiu       $v0, $zero, 0x1CB0
    ctx->pc = 0x249b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7344));
    // 0x249b9c: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x249b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x249ba0: 0x2023018  mult        $a2, $s0, $v0
    ctx->pc = 0x249ba0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x249ba4: 0x24844e34  addiu       $a0, $a0, 0x4E34
    ctx->pc = 0x249ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20020));
    // 0x249ba8: 0x24030394  addiu       $v1, $zero, 0x394
    ctx->pc = 0x249ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 916));
    // 0x249bac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x249bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249bb0: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x249bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x249bb4: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x249bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x249bb8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x249bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x249bbc: 0x24424e50  addiu       $v0, $v0, 0x4E50
    ctx->pc = 0x249bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20048));
    // 0x249bc0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x249bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x249bc4: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x249bc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x249bc8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x249bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x249bcc: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x249BCCu;
    {
        const bool branch_taken_0x249bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249BCCu;
        // 0x249bd0: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249bcc) {
            ctx->pc = 0x249E74u;
            goto label_249e74;
        }
    }
    ctx->pc = 0x249BD4u;
label_249bd4:
    // 0x249bd4: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x249BD4u;
    {
        const bool branch_taken_0x249bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249BD4u;
        // 0x249bd8: 0xaf869e90  sw          $a2, -0x6170($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942352), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249bd4) {
            ctx->pc = 0x249E74u;
            goto label_249e74;
        }
    }
    ctx->pc = 0x249BDCu;
label_249bdc:
    // 0x249bdc: 0x24031cb0  addiu       $v1, $zero, 0x1CB0
    ctx->pc = 0x249bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7344));
    // 0x249be0: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x249be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x249be4: 0x2035818  mult        $t3, $s0, $v1
    ctx->pc = 0x249be4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x249be8: 0x24424e38  addiu       $v0, $v0, 0x4E38
    ctx->pc = 0x249be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20024));
    // 0x249bec: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x249becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x249bf0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x249bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x249bf4: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x249bf4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x249bf8: 0x502000b2  beql        $at, $zero, . + 4 + (0xB2 << 2)
    ctx->pc = 0x249BF8u;
    {
        const bool branch_taken_0x249bf8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x249bf8) {
            ctx->pc = 0x249BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x249BF8u;
            // 0x249bfc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x249EC4u;
            goto label_249ec4;
        }
    }
    ctx->pc = 0x249C00u;
    // 0x249c00: 0x4e30003  bgezl       $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x249C00u;
    {
        const bool branch_taken_0x249c00 = (GPR_S64(ctx, 7) >= 0);
        if (branch_taken_0x249c00) {
            ctx->pc = 0x249C04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x249C00u;
            // 0x249c04: 0x24035dc0  addiu       $v1, $zero, 0x5DC0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
            ctx->in_delay_slot = false;
            ctx->pc = 0x249C10u;
            goto label_249c10;
        }
    }
    ctx->pc = 0x249C08u;
    // 0x249c08: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x249C08u;
    {
        const bool branch_taken_0x249c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249C08u;
        // 0x249c0c: 0x240affff  addiu       $t2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249c08) {
            ctx->pc = 0x249C34u;
            goto label_249c34;
        }
    }
    ctx->pc = 0x249C10u;
label_249c10:
    // 0x249c10: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x249c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x249c14: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x249c14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x249c18: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x249c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x249c1c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x249c1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x249c20: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x249c20u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x249c24: 0x0  nop
    ctx->pc = 0x249c24u;
    // NOP
    // 0x249c28: 0x1010  mfhi        $v0
    ctx->pc = 0x249c28u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x249c2c: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x249c2cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x249c30: 0x435021  addu        $t2, $v0, $v1
    ctx->pc = 0x249c30u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_249c34:
    // 0x249c34: 0x5220001  bltzl       $t1, . + 4 + (0x1 << 2)
    ctx->pc = 0x249C34u;
    {
        const bool branch_taken_0x249c34 = (GPR_S64(ctx, 9) < 0);
        if (branch_taken_0x249c34) {
            ctx->pc = 0x249C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x249C34u;
            // 0x249c38: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x249C3Cu;
            goto label_249c3c;
        }
    }
    ctx->pc = 0x249C3Cu;
label_249c3c:
    // 0x249c3c: 0x5230003  bgezl       $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x249C3Cu;
    {
        const bool branch_taken_0x249c3c = (GPR_S64(ctx, 9) >= 0);
        if (branch_taken_0x249c3c) {
            ctx->pc = 0x249C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x249C3Cu;
            // 0x249c40: 0x24035dc0  addiu       $v1, $zero, 0x5DC0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
            ctx->in_delay_slot = false;
            ctx->pc = 0x249C4Cu;
            goto label_249c4c;
        }
    }
    ctx->pc = 0x249C44u;
    // 0x249c44: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x249C44u;
    {
        const bool branch_taken_0x249c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249C44u;
        // 0x249c48: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249c44) {
            ctx->pc = 0x249C70u;
            goto label_249c70;
        }
    }
    ctx->pc = 0x249C4Cu;
label_249c4c:
    // 0x249c4c: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x249c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x249c50: 0x1231818  mult        $v1, $t1, $v1
    ctx->pc = 0x249c50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x249c54: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x249c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x249c58: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x249c58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x249c5c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x249c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x249c60: 0x0  nop
    ctx->pc = 0x249c60u;
    // NOP
    // 0x249c64: 0x1010  mfhi        $v0
    ctx->pc = 0x249c64u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x249c68: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x249c68u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x249c6c: 0x434821  addu        $t1, $v0, $v1
    ctx->pc = 0x249c6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_249c70:
    // 0x249c70: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x249c70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x249c74: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x249c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x249c78: 0x24634e34  addiu       $v1, $v1, 0x4E34
    ctx->pc = 0x249c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20020));
    // 0x249c7c: 0x24424e4c  addiu       $v0, $v0, 0x4E4C
    ctx->pc = 0x249c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20044));
    // 0x249c80: 0x6b3821  addu        $a3, $v1, $t3
    ctx->pc = 0x249c80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x249c84: 0x4b2021  addu        $a0, $v0, $t3
    ctx->pc = 0x249c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x249c88: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x249c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x249c8c: 0x24030394  addiu       $v1, $zero, 0x394
    ctx->pc = 0x249c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 916));
    // 0x249c90: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x249c90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x249c94: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x249c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x249c98: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x249c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x249c9c: 0x28410020  slti        $at, $v0, 0x20
    ctx->pc = 0x249c9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x249ca0: 0x50200088  beql        $at, $zero, . + 4 + (0x88 << 2)
    ctx->pc = 0x249CA0u;
    {
        const bool branch_taken_0x249ca0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x249ca0) {
            ctx->pc = 0x249CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x249CA0u;
            // 0x249ca4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x249EC4u;
            goto label_249ec4;
        }
    }
    ctx->pc = 0x249CA8u;
    // 0x249ca8: 0x3c0c0056  lui         $t4, 0x56
    ctx->pc = 0x249ca8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)86 << 16));
    // 0x249cac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x249cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249cb0: 0x258c4e3c  addiu       $t4, $t4, 0x4E3C
    ctx->pc = 0x249cb0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 20028));
    // 0x249cb4: 0x18b6821  addu        $t5, $t4, $t3
    ctx->pc = 0x249cb4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x249cb8: 0xada20000  sw          $v0, 0x0($t5)
    ctx->pc = 0x249cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 2));
    // 0x249cbc: 0x3c0c0056  lui         $t4, 0x56
    ctx->pc = 0x249cbcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)86 << 16));
    // 0x249cc0: 0x8cf80000  lw          $t8, 0x0($a3)
    ctx->pc = 0x249cc0u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x249cc4: 0x258c4e54  addiu       $t4, $t4, 0x4E54
    ctx->pc = 0x249cc4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 20052));
    // 0x249cc8: 0x18b8821  addu        $s1, $t4, $t3
    ctx->pc = 0x249cc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x249ccc: 0x3c0c0056  lui         $t4, 0x56
    ctx->pc = 0x249cccu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)86 << 16));
    // 0x249cd0: 0x258c4e58  addiu       $t4, $t4, 0x4E58
    ctx->pc = 0x249cd0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 20056));
    // 0x249cd4: 0x18b8021  addu        $s0, $t4, $t3
    ctx->pc = 0x249cd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x249cd8: 0x3c0c0056  lui         $t4, 0x56
    ctx->pc = 0x249cd8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)86 << 16));
    // 0x249cdc: 0x303c018  mult        $t8, $t8, $v1
    ctx->pc = 0x249cdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x249ce0: 0x258c4e5c  addiu       $t4, $t4, 0x4E5C
    ctx->pc = 0x249ce0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 20060));
    // 0x249ce4: 0x18b7821  addu        $t7, $t4, $t3
    ctx->pc = 0x249ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x249ce8: 0x3c0c0056  lui         $t4, 0x56
    ctx->pc = 0x249ce8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)86 << 16));
    // 0x249cec: 0x258c4e60  addiu       $t4, $t4, 0x4E60
    ctx->pc = 0x249cecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 20064));
    // 0x249cf0: 0x3118821  addu        $s1, $t8, $s1
    ctx->pc = 0x249cf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 17)));
    // 0x249cf4: 0x18b7021  addu        $t6, $t4, $t3
    ctx->pc = 0x249cf4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x249cf8: 0x98c021  addu        $t8, $a0, $t8
    ctx->pc = 0x249cf8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 24)));
    // 0x249cfc: 0x3c0c0056  lui         $t4, 0x56
    ctx->pc = 0x249cfcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)86 << 16));
    // 0x249d00: 0x8f190000  lw          $t9, 0x0($t8)
    ctx->pc = 0x249d00u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x249d04: 0x258c4e64  addiu       $t4, $t4, 0x4E64
    ctx->pc = 0x249d04u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 20068));
    // 0x249d08: 0x18b6821  addu        $t5, $t4, $t3
    ctx->pc = 0x249d08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x249d0c: 0x3c0c0056  lui         $t4, 0x56
    ctx->pc = 0x249d0cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)86 << 16));
    // 0x249d10: 0x258c4e6c  addiu       $t4, $t4, 0x4E6C
    ctx->pc = 0x249d10u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 20076));
    // 0x249d14: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x249d14u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x249d18: 0x19c0c0  sll         $t8, $t9, 3
    ctx->pc = 0x249d18u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 25), 3));
    // 0x249d1c: 0x319c023  subu        $t8, $t8, $t9
    ctx->pc = 0x249d1cu;
    SET_GPR_S32(ctx, 24, (int32_t)SUB32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x249d20: 0x18c080  sll         $t8, $t8, 2
    ctx->pc = 0x249d20u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), 2));
    // 0x249d24: 0x311c021  addu        $t8, $t8, $s1
    ctx->pc = 0x249d24u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 17)));
    // 0x249d28: 0xaf050000  sw          $a1, 0x0($t8)
    ctx->pc = 0x249d28u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 0), GPR_U32(ctx, 5));
    // 0x249d2c: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x249d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x249d30: 0x70a32818  mult1       $a1, $a1, $v1
    ctx->pc = 0x249d30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x249d34: 0xb0c021  addu        $t8, $a1, $s0
    ctx->pc = 0x249d34u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x249d38: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x249d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x249d3c: 0x8cb00000  lw          $s0, 0x0($a1)
    ctx->pc = 0x249d3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x249d40: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x249d40u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x249d44: 0xb02823  subu        $a1, $a1, $s0
    ctx->pc = 0x249d44u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x249d48: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x249d48u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x249d4c: 0xb82821  addu        $a1, $a1, $t8
    ctx->pc = 0x249d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 24)));
    // 0x249d50: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x249d50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x249d54: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x249d54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x249d58: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x249d58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x249d5c: 0xaf7821  addu        $t7, $a1, $t7
    ctx->pc = 0x249d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x249d60: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x249d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x249d64: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x249d64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x249d68: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x249d68u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x249d6c: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x249d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x249d70: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x249d70u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x249d74: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x249d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x249d78: 0xacaa0000  sw          $t2, 0x0($a1)
    ctx->pc = 0x249d78u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 10));
    // 0x249d7c: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x249d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x249d80: 0x70a32818  mult1       $a1, $a1, $v1
    ctx->pc = 0x249d80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x249d84: 0xae5021  addu        $t2, $a1, $t6
    ctx->pc = 0x249d84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x249d88: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x249d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x249d8c: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x249d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x249d90: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x249d90u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x249d94: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x249d94u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x249d98: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x249d98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x249d9c: 0xaa2821  addu        $a1, $a1, $t2
    ctx->pc = 0x249d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
    // 0x249da0: 0xaca80000  sw          $t0, 0x0($a1)
    ctx->pc = 0x249da0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 8));
    // 0x249da4: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x249da4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x249da8: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x249da8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x249dac: 0xad4021  addu        $t0, $a1, $t5
    ctx->pc = 0x249dacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x249db0: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x249db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x249db4: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x249db4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x249db8: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x249db8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x249dbc: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x249dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x249dc0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x249dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x249dc4: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x249dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x249dc8: 0xaca90000  sw          $t1, 0x0($a1)
    ctx->pc = 0x249dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 9));
    // 0x249dcc: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x249dccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x249dd0: 0x70a32818  mult1       $a1, $a1, $v1
    ctx->pc = 0x249dd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x249dd4: 0xac4021  addu        $t0, $a1, $t4
    ctx->pc = 0x249dd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x249dd8: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x249dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x249ddc: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x249ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x249de0: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x249de0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x249de4: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x249de4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x249de8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x249de8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x249dec: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x249decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x249df0: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x249df0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x249df4: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x249df4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x249df8: 0xa34018  mult        $t0, $a1, $v1
    ctx->pc = 0x249df8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x249dfc: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x249dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x249e00: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x249e00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x249e04: 0x14c0000b  bnez        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x249E04u;
    {
        const bool branch_taken_0x249e04 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x249e04) {
            ctx->pc = 0x249E34u;
            goto label_249e34;
        }
    }
    ctx->pc = 0x249E0Cu;
    // 0x249e0c: 0x3c050056  lui         $a1, 0x56
    ctx->pc = 0x249e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)86 << 16));
    // 0x249e10: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x249e10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x249e14: 0x24a54e68  addiu       $a1, $a1, 0x4E68
    ctx->pc = 0x249e14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20072));
    // 0x249e18: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x249e18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x249e1c: 0xab2821  addu        $a1, $a1, $t3
    ctx->pc = 0x249e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x249e20: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x249e20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x249e24: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x249e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x249e28: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x249e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x249e2c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x249E2Cu;
    {
        const bool branch_taken_0x249e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249E2Cu;
        // 0x249e30: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249e2c) {
            ctx->pc = 0x249E58u;
            goto label_249e58;
        }
    }
    ctx->pc = 0x249E34u;
label_249e34:
    // 0x249e34: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x249e34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x249e38: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x249e38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x249e3c: 0x24634e68  addiu       $v1, $v1, 0x4E68
    ctx->pc = 0x249e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20072));
    // 0x249e40: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x249e40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x249e44: 0x6b1821  addu        $v1, $v1, $t3
    ctx->pc = 0x249e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x249e48: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x249e48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x249e4c: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x249e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x249e50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x249e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x249e54: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x249e54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_249e58:
    // 0x249e58: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x249e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x249e5c: 0x24020394  addiu       $v0, $zero, 0x394
    ctx->pc = 0x249e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 916));
    // 0x249e60: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x249e60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x249e64: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x249e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x249e68: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x249e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x249e6c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x249e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x249e70: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x249e70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_249e74:
    // 0x249e74: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x249E74u;
    {
        const bool branch_taken_0x249e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249E74u;
        // 0x249e78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249e74) {
            ctx->pc = 0x249EC4u;
            goto label_249ec4;
        }
    }
    ctx->pc = 0x249E7Cu;
label_249e7c:
    // 0x249e7c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x249E7Cu;
    {
        const bool branch_taken_0x249e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249E7Cu;
        // 0x249e80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249e7c) {
            ctx->pc = 0x249EC4u;
            goto label_249ec4;
        }
    }
    ctx->pc = 0x249E84u;
label_249e84:
    // 0x249e84: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x249E84u;
    {
        const bool branch_taken_0x249e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249E84u;
        // 0x249e88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249e84) {
            ctx->pc = 0x249EC4u;
            goto label_249ec4;
        }
    }
    ctx->pc = 0x249E8Cu;
label_249e8c:
    // 0x249e8c: 0x1000fef5  b           . + 4 + (-0x10B << 2)
    ctx->pc = 0x249E8Cu;
    {
        const bool branch_taken_0x249e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249E8Cu;
        // 0x249e90: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249e8c) {
            ctx->pc = 0x249A64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_249a64;
        }
    }
    ctx->pc = 0x249E94u;
label_249e94:
    // 0x249e94: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x249e94u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x249e98: 0x1000fef8  b           . + 4 + (-0x108 << 2)
    ctx->pc = 0x249E98u;
    {
        const bool branch_taken_0x249e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249E98u;
        // 0x249e9c: 0x24650001  addiu       $a1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249e98) {
            ctx->pc = 0x249A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_249a7c;
        }
    }
    ctx->pc = 0x249EA0u;
label_249ea0:
    // 0x249ea0: 0x1000ff02  b           . + 4 + (-0xFE << 2)
    ctx->pc = 0x249EA0u;
    {
        const bool branch_taken_0x249ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249EA0u;
        // 0x249ea4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249ea0) {
            ctx->pc = 0x249AACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_249aac;
        }
    }
    ctx->pc = 0x249EA8u;
label_249ea8:
    // 0x249ea8: 0x1000ff10  b           . + 4 + (-0xF0 << 2)
    ctx->pc = 0x249EA8u;
    {
        const bool branch_taken_0x249ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249EA8u;
        // 0x249eac: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249ea8) {
            ctx->pc = 0x249AECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_249aec;
        }
    }
    ctx->pc = 0x249EB0u;
label_249eb0:
    // 0x249eb0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x249eb0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x249eb4: 0x1000ff13  b           . + 4 + (-0xED << 2)
    ctx->pc = 0x249EB4u;
    {
        const bool branch_taken_0x249eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249EB4u;
        // 0x249eb8: 0x24450001  addiu       $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249eb4) {
            ctx->pc = 0x249B04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_249b04;
        }
    }
    ctx->pc = 0x249EBCu;
label_249ebc:
    // 0x249ebc: 0x1000ff34  b           . + 4 + (-0xCC << 2)
    ctx->pc = 0x249EBCu;
    {
        const bool branch_taken_0x249ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249EBCu;
        // 0x249ec0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249ebc) {
            ctx->pc = 0x249B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_249b90;
        }
    }
    ctx->pc = 0x249EC4u;
label_249ec4:
    // 0x249ec4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x249ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_249ec8:
    // 0x249ec8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x249ec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x249ecc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x249eccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x249ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x249ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249ED0u;
        // 0x249ed4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249ED8u;
    // 0x249ed8: 0x0  nop
    ctx->pc = 0x249ed8u;
    // NOP
    // 0x249edc: 0x0  nop
    ctx->pc = 0x249edcu;
    // NOP
    ctx->pc = 0x249ee0u;
}
