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

// Function: sub_002490F0
// Address: 0x2490f0 - 0x2494d0
void sub_002490F0_0x2490f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002490F0_0x2490f0");
#endif

    switch (ctx->pc) {
        case 0x249114u: goto label_249114;
        case 0x24918cu: goto label_24918c;
        case 0x2491ccu: goto label_2491cc;
        case 0x2491f8u: goto label_2491f8;
        case 0x24921cu: goto label_24921c;
        case 0x24925cu: goto label_24925c;
        case 0x249288u: goto label_249288;
        case 0x2492acu: goto label_2492ac;
        case 0x2492ecu: goto label_2492ec;
        case 0x249318u: goto label_249318;
        case 0x24933cu: goto label_24933c;
        case 0x24937cu: goto label_24937c;
        case 0x2493a8u: goto label_2493a8;
        default: break;
    }

    ctx->pc = 0x2490f0u;

    // 0x2490f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2490f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2490f4: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x2490f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x2490f8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2490f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2490fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2490fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249100: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x249100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x249104: 0x24844ae0  addiu       $a0, $a0, 0x4AE0
    ctx->pc = 0x249104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19168));
    // 0x249108: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x249108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24910c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24910cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x249110: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x249110u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_249114:
    // 0x249114: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x249114u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x249118: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x249118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x24911c: 0xac800038  sw          $zero, 0x38($a0)
    ctx->pc = 0x24911cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
    // 0x249120: 0x28a30004  slti        $v1, $a1, 0x4
    ctx->pc = 0x249120u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x249124: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x249124u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
    // 0x249128: 0xac910044  sw          $s1, 0x44($a0)
    ctx->pc = 0x249128u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 17));
    // 0x24912c: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x24912cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
    // 0x249130: 0xac800054  sw          $zero, 0x54($a0)
    ctx->pc = 0x249130u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 0));
    // 0x249134: 0xac910098  sw          $s1, 0x98($a0)
    ctx->pc = 0x249134u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 152), GPR_U32(ctx, 17));
    // 0x249138: 0xac80009c  sw          $zero, 0x9C($a0)
    ctx->pc = 0x249138u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 156), GPR_U32(ctx, 0));
    // 0x24913c: 0xac8000a0  sw          $zero, 0xA0($a0)
    ctx->pc = 0x24913cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 160), GPR_U32(ctx, 0));
    // 0x249140: 0xac8000a4  sw          $zero, 0xA4($a0)
    ctx->pc = 0x249140u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 164), GPR_U32(ctx, 0));
    // 0x249144: 0xac8000a8  sw          $zero, 0xA8($a0)
    ctx->pc = 0x249144u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 168), GPR_U32(ctx, 0));
    // 0x249148: 0xac8000ac  sw          $zero, 0xAC($a0)
    ctx->pc = 0x249148u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 172), GPR_U32(ctx, 0));
    // 0x24914c: 0xac8000b0  sw          $zero, 0xB0($a0)
    ctx->pc = 0x24914cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 176), GPR_U32(ctx, 0));
    // 0x249150: 0xac8000b4  sw          $zero, 0xB4($a0)
    ctx->pc = 0x249150u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 180), GPR_U32(ctx, 0));
    // 0x249154: 0xac8000b8  sw          $zero, 0xB8($a0)
    ctx->pc = 0x249154u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 184), GPR_U32(ctx, 0));
    // 0x249158: 0xac8000bc  sw          $zero, 0xBC($a0)
    ctx->pc = 0x249158u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 188), GPR_U32(ctx, 0));
    // 0x24915c: 0xac8000c0  sw          $zero, 0xC0($a0)
    ctx->pc = 0x24915cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 192), GPR_U32(ctx, 0));
    // 0x249160: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x249160u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x249164: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x249164u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x249168: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x249168u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x24916c: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x24916cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x249170: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x249170u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x249174: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x249174u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x249178: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x249178u;
    {
        const bool branch_taken_0x249178 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x24917Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249178u;
        // 0x24917c: 0x248400d4  addiu       $a0, $a0, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249178) {
            ctx->pc = 0x249114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_249114;
        }
    }
    ctx->pc = 0x249180u;
    // 0x249180: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x249180u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x249184: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x249184u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249188: 0x24844ae0  addiu       $a0, $a0, 0x4AE0
    ctx->pc = 0x249188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19168));
label_24918c:
    // 0x24918c: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x24918cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x249190: 0x54600019  bnel        $v1, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x249190u;
    {
        const bool branch_taken_0x249190 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x249190) {
            ctx->pc = 0x249194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x249190u;
            // 0x249194: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2491F8u;
            goto label_2491f8;
        }
    }
    ctx->pc = 0x249198u;
    // 0x249198: 0x240200d4  addiu       $v0, $zero, 0xD4
    ctx->pc = 0x249198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x24919c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x24919cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2491a0: 0x2428018  mult        $s0, $s2, $v0
    ctx->pc = 0x2491a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x2491a4: 0x24634af8  addiu       $v1, $v1, 0x4AF8
    ctx->pc = 0x2491a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19192));
    // 0x2491a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2491a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2491ac: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x2491acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2491b0: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x2491b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x2491b4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2491b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2491b8: 0x24424ae4  addiu       $v0, $v0, 0x4AE4
    ctx->pc = 0x2491b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19172));
    // 0x2491bc: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x2491bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x2491c0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2491c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2491c4: 0xc091d38  jal         func_2474E0
    ctx->pc = 0x2491C4u;
    SET_GPR_U32(ctx, 31, 0x2491CCu);
    ctx->pc = 0x2491C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2491C4u;
    // 0x2491c8: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2474E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474E0u, 0x2491C4u, 0x2491CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2491CCu;
label_2491cc:
    // 0x2491cc: 0x122100  sll         $a0, $s2, 4
    ctx->pc = 0x2491ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x2491d0: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2491d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2491d4: 0x922823  subu        $a1, $a0, $s2
    ctx->pc = 0x2491d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x2491d8: 0x24634ae0  addiu       $v1, $v1, 0x4AE0
    ctx->pc = 0x2491d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19168));
    // 0x2491dc: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x2491dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2491e0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2491e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2491e4: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x2491e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2491e8: 0x42280  sll         $a0, $a0, 10
    ctx->pc = 0x2491e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 10));
    // 0x2491ec: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2491ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2491f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2491F0u;
    {
        const bool branch_taken_0x2491f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2491F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2491F0u;
        // 0x2491f4: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2491f0) {
            ctx->pc = 0x249208u;
            goto label_249208;
        }
    }
    ctx->pc = 0x2491F8u;
label_2491f8:
    // 0x2491f8: 0x2a430004  slti        $v1, $s2, 0x4
    ctx->pc = 0x2491f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2491fc: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x2491FCu;
    {
        const bool branch_taken_0x2491fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x249200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2491FCu;
        // 0x249200: 0x248400d4  addiu       $a0, $a0, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2491fc) {
            ctx->pc = 0x24918Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24918c;
        }
    }
    ctx->pc = 0x249204u;
    // 0x249204: 0x0  nop
    ctx->pc = 0x249204u;
    // NOP
label_249208:
    // 0x249208: 0xaf919ea8  sw          $s1, -0x6158($gp)
    ctx->pc = 0x249208u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942376), GPR_U32(ctx, 17));
    // 0x24920c: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x24920cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x249210: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x249210u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x249214: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x249214u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249218: 0x24844ae0  addiu       $a0, $a0, 0x4AE0
    ctx->pc = 0x249218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19168));
label_24921c:
    // 0x24921c: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x24921cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x249220: 0x54600019  bnel        $v1, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x249220u;
    {
        const bool branch_taken_0x249220 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x249220) {
            ctx->pc = 0x249224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x249220u;
            // 0x249224: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x249288u;
            goto label_249288;
        }
    }
    ctx->pc = 0x249228u;
    // 0x249228: 0x240200d4  addiu       $v0, $zero, 0xD4
    ctx->pc = 0x249228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x24922c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x24922cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x249230: 0x2428018  mult        $s0, $s2, $v0
    ctx->pc = 0x249230u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x249234: 0x24634af8  addiu       $v1, $v1, 0x4AF8
    ctx->pc = 0x249234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19192));
    // 0x249238: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x249238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24923c: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x24923cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249240: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x249240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x249244: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x249244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x249248: 0x24424ae4  addiu       $v0, $v0, 0x4AE4
    ctx->pc = 0x249248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19172));
    // 0x24924c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x24924cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x249250: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x249250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x249254: 0xc091d38  jal         func_2474E0
    ctx->pc = 0x249254u;
    SET_GPR_U32(ctx, 31, 0x24925Cu);
    ctx->pc = 0x249258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249254u;
    // 0x249258: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2474E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474E0u, 0x249254u, 0x24925Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24925Cu;
label_24925c:
    // 0x24925c: 0x122100  sll         $a0, $s2, 4
    ctx->pc = 0x24925cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x249260: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x249260u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x249264: 0x922823  subu        $a1, $a0, $s2
    ctx->pc = 0x249264u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x249268: 0x24634ae0  addiu       $v1, $v1, 0x4AE0
    ctx->pc = 0x249268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19168));
    // 0x24926c: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x24926cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x249270: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x249270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x249274: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x249274u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x249278: 0x42280  sll         $a0, $a0, 10
    ctx->pc = 0x249278u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 10));
    // 0x24927c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x24927cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x249280: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x249280u;
    {
        const bool branch_taken_0x249280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249280u;
        // 0x249284: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249280) {
            ctx->pc = 0x249298u;
            goto label_249298;
        }
    }
    ctx->pc = 0x249288u;
label_249288:
    // 0x249288: 0x2a430004  slti        $v1, $s2, 0x4
    ctx->pc = 0x249288u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x24928c: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x24928Cu;
    {
        const bool branch_taken_0x24928c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x249290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24928Cu;
        // 0x249290: 0x248400d4  addiu       $a0, $a0, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24928c) {
            ctx->pc = 0x24921Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24921c;
        }
    }
    ctx->pc = 0x249294u;
    // 0x249294: 0x0  nop
    ctx->pc = 0x249294u;
    // NOP
label_249298:
    // 0x249298: 0xaf919ea4  sw          $s1, -0x615C($gp)
    ctx->pc = 0x249298u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942372), GPR_U32(ctx, 17));
    // 0x24929c: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x24929cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x2492a0: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x2492a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2492a4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2492a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2492a8: 0x24844ae0  addiu       $a0, $a0, 0x4AE0
    ctx->pc = 0x2492a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19168));
label_2492ac:
    // 0x2492ac: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x2492acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2492b0: 0x54600019  bnel        $v1, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x2492B0u;
    {
        const bool branch_taken_0x2492b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2492b0) {
            ctx->pc = 0x2492B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2492B0u;
            // 0x2492b4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x249318u;
            goto label_249318;
        }
    }
    ctx->pc = 0x2492B8u;
    // 0x2492b8: 0x240200d4  addiu       $v0, $zero, 0xD4
    ctx->pc = 0x2492b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x2492bc: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2492bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2492c0: 0x2428018  mult        $s0, $s2, $v0
    ctx->pc = 0x2492c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x2492c4: 0x24634af8  addiu       $v1, $v1, 0x4AF8
    ctx->pc = 0x2492c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19192));
    // 0x2492c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2492c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2492cc: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x2492ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2492d0: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x2492d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x2492d4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2492d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2492d8: 0x24424ae4  addiu       $v0, $v0, 0x4AE4
    ctx->pc = 0x2492d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19172));
    // 0x2492dc: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x2492dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x2492e0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2492e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2492e4: 0xc091d38  jal         func_2474E0
    ctx->pc = 0x2492E4u;
    SET_GPR_U32(ctx, 31, 0x2492ECu);
    ctx->pc = 0x2492E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2492E4u;
    // 0x2492e8: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2474E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474E0u, 0x2492E4u, 0x2492ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2492ECu;
label_2492ec:
    // 0x2492ec: 0x122100  sll         $a0, $s2, 4
    ctx->pc = 0x2492ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x2492f0: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2492f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2492f4: 0x922823  subu        $a1, $a0, $s2
    ctx->pc = 0x2492f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x2492f8: 0x24634ae0  addiu       $v1, $v1, 0x4AE0
    ctx->pc = 0x2492f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19168));
    // 0x2492fc: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x2492fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x249300: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x249300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x249304: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x249304u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x249308: 0x42280  sll         $a0, $a0, 10
    ctx->pc = 0x249308u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 10));
    // 0x24930c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x24930cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x249310: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x249310u;
    {
        const bool branch_taken_0x249310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249310u;
        // 0x249314: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249310) {
            ctx->pc = 0x249328u;
            goto label_249328;
        }
    }
    ctx->pc = 0x249318u;
label_249318:
    // 0x249318: 0x2a430004  slti        $v1, $s2, 0x4
    ctx->pc = 0x249318u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x24931c: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x24931Cu;
    {
        const bool branch_taken_0x24931c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x249320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24931Cu;
        // 0x249320: 0x248400d4  addiu       $a0, $a0, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24931c) {
            ctx->pc = 0x2492ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2492ac;
        }
    }
    ctx->pc = 0x249324u;
    // 0x249324: 0x0  nop
    ctx->pc = 0x249324u;
    // NOP
label_249328:
    // 0x249328: 0xaf919ea0  sw          $s1, -0x6160($gp)
    ctx->pc = 0x249328u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942368), GPR_U32(ctx, 17));
    // 0x24932c: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x24932cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x249330: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x249330u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x249334: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x249334u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249338: 0x24844ae0  addiu       $a0, $a0, 0x4AE0
    ctx->pc = 0x249338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19168));
label_24933c:
    // 0x24933c: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x24933cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x249340: 0x54600019  bnel        $v1, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x249340u;
    {
        const bool branch_taken_0x249340 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x249340) {
            ctx->pc = 0x249344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x249340u;
            // 0x249344: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2493A8u;
            goto label_2493a8;
        }
    }
    ctx->pc = 0x249348u;
    // 0x249348: 0x240200d4  addiu       $v0, $zero, 0xD4
    ctx->pc = 0x249348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x24934c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x24934cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x249350: 0x2428018  mult        $s0, $s2, $v0
    ctx->pc = 0x249350u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x249354: 0x24634af8  addiu       $v1, $v1, 0x4AF8
    ctx->pc = 0x249354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19192));
    // 0x249358: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x249358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24935c: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x24935cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249360: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x249360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x249364: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x249364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x249368: 0x24424ae4  addiu       $v0, $v0, 0x4AE4
    ctx->pc = 0x249368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19172));
    // 0x24936c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x24936cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x249370: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x249370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x249374: 0xc091d38  jal         func_2474E0
    ctx->pc = 0x249374u;
    SET_GPR_U32(ctx, 31, 0x24937Cu);
    ctx->pc = 0x249378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249374u;
    // 0x249378: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2474E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474E0u, 0x249374u, 0x24937Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24937Cu;
label_24937c:
    // 0x24937c: 0x122100  sll         $a0, $s2, 4
    ctx->pc = 0x24937cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x249380: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x249380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x249384: 0x922823  subu        $a1, $a0, $s2
    ctx->pc = 0x249384u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x249388: 0x24634ae0  addiu       $v1, $v1, 0x4AE0
    ctx->pc = 0x249388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19168));
    // 0x24938c: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x24938cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x249390: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x249390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x249394: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x249394u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x249398: 0x42280  sll         $a0, $a0, 10
    ctx->pc = 0x249398u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 10));
    // 0x24939c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x24939cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2493a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2493A0u;
    {
        const bool branch_taken_0x2493a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2493A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2493A0u;
        // 0x2493a4: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2493a0) {
            ctx->pc = 0x2493B8u;
            goto label_2493b8;
        }
    }
    ctx->pc = 0x2493A8u;
label_2493a8:
    // 0x2493a8: 0x2a430004  slti        $v1, $s2, 0x4
    ctx->pc = 0x2493a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2493ac: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x2493ACu;
    {
        const bool branch_taken_0x2493ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2493B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2493ACu;
        // 0x2493b0: 0x248400d4  addiu       $a0, $a0, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2493ac) {
            ctx->pc = 0x24933Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24933c;
        }
    }
    ctx->pc = 0x2493B4u;
    // 0x2493b4: 0x0  nop
    ctx->pc = 0x2493b4u;
    // NOP
label_2493b8:
    // 0x2493b8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2493b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2493bc: 0xac6087cc  sw          $zero, -0x7834($v1)
    ctx->pc = 0x2493bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5687CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5687CCu, _value); } while (0);
    // 0x2493c0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2493c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2493c4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2493c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2493c8: 0xac8087d0  sw          $zero, -0x7830($a0)
    ctx->pc = 0x2493c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5687D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5687D0u, _value); } while (0);
    // 0x2493cc: 0xac6087b0  sw          $zero, -0x7850($v1)
    ctx->pc = 0x2493ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5687B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5687B0u, _value); } while (0);
    // 0x2493d0: 0x24070030  addiu       $a3, $zero, 0x30
    ctx->pc = 0x2493d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2493d4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2493d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2493d8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2493d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2493dc: 0xac6087bc  sw          $zero, -0x7844($v1)
    ctx->pc = 0x2493dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5687BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5687BCu, _value); } while (0);
    // 0x2493e0: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2493e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2493e4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2493e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2493e8: 0xac8787d4  sw          $a3, -0x782C($a0)
    ctx->pc = 0x2493e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x5687D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5687D4u, _value); } while (0);
    // 0x2493ec: 0xac6087c0  sw          $zero, -0x7840($v1)
    ctx->pc = 0x2493ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5687C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5687C0u, _value); } while (0);
    // 0x2493f0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2493f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2493f4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2493f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2493f8: 0x8f899ea8  lw          $t1, -0x6158($gp)
    ctx->pc = 0x2493f8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942376)));
    // 0x2493fc: 0xac6087c4  sw          $zero, -0x783C($v1)
    ctx->pc = 0x2493fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5687C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5687C4u, _value); } while (0);
    // 0x249400: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x249400u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x249404: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x249404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x249408: 0xac8087dc  sw          $zero, -0x7824($a0)
    ctx->pc = 0x249408u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5687DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5687DCu, _value); } while (0);
    // 0x24940c: 0xac6087c8  sw          $zero, -0x7838($v1)
    ctx->pc = 0x24940cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5687C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5687C8u, _value); } while (0);
    // 0x249410: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x249410u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x249414: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x249414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x249418: 0x8f889ea4  lw          $t0, -0x615C($gp)
    ctx->pc = 0x249418u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942372)));
    // 0x24941c: 0xac6087d8  sw          $zero, -0x7828($v1)
    ctx->pc = 0x24941cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5687D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5687D8u, _value); } while (0);
    // 0x249420: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x249420u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x249424: 0xac8087e4  sw          $zero, -0x781C($a0)
    ctx->pc = 0x249424u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5687E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5687E4u, _value); } while (0);
    // 0x249428: 0xac6087e0  sw          $zero, -0x7820($v1)
    ctx->pc = 0x249428u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5687E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5687E0u, _value); } while (0);
    // 0x24942c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24942cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x249430: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x249430u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x249434: 0xac80a3a8  sw          $zero, -0x5C58($a0)
    ctx->pc = 0x249434u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56A3A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56A3A8u, _value); } while (0);
    // 0x249438: 0xac60a3c8  sw          $zero, -0x5C38($v1)
    ctx->pc = 0x249438u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56A3C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56A3C8u, _value); } while (0);
    // 0x24943c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24943cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x249440: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x249440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x249444: 0xaca987b4  sw          $t1, -0x784C($a1)
    ctx->pc = 0x249444u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x5687B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5687B4u, _value); } while (0);
    // 0x249448: 0xac71a3b0  sw          $s1, -0x5C50($v1)
    ctx->pc = 0x249448u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x56A3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56A3B0u, _value); } while (0);
    // 0x24944c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x24944cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x249450: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x249450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x249454: 0xac80a3b8  sw          $zero, -0x5C48($a0)
    ctx->pc = 0x249454u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56A3B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56A3B8u, _value); } while (0);
    // 0x249458: 0xac60a3b4  sw          $zero, -0x5C4C($v1)
    ctx->pc = 0x249458u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56A3B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56A3B4u, _value); } while (0);
    // 0x24945c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24945cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x249460: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x249460u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x249464: 0xacc887b8  sw          $t0, -0x7848($a2)
    ctx->pc = 0x249464u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x5687B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5687B8u, _value); } while (0);
    // 0x249468: 0xac60a3bc  sw          $zero, -0x5C44($v1)
    ctx->pc = 0x249468u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56A3BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56A3BCu, _value); } while (0);
    // 0x24946c: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x24946cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x249470: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x249470u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x249474: 0xaca0a3c4  sw          $zero, -0x5C3C($a1)
    ctx->pc = 0x249474u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56A3C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56A3C4u, _value); } while (0);
    // 0x249478: 0xac67a3cc  sw          $a3, -0x5C34($v1)
    ctx->pc = 0x249478u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x56A3CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56A3CCu, _value); } while (0);
    // 0x24947c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x24947cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x249480: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x249480u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x249484: 0xac80a3d0  sw          $zero, -0x5C30($a0)
    ctx->pc = 0x249484u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56A3D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56A3D0u, _value); } while (0);
    // 0x249488: 0xac60a3d4  sw          $zero, -0x5C2C($v1)
    ctx->pc = 0x249488u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56A3D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56A3D4u, _value); } while (0);
    // 0x24948c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24948cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x249490: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x249490u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x249494: 0xaf919e9c  sw          $s1, -0x6164($gp)
    ctx->pc = 0x249494u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942364), GPR_U32(ctx, 17));
    // 0x249498: 0xac60a3dc  sw          $zero, -0x5C24($v1)
    ctx->pc = 0x249498u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56A3DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56A3DCu, _value); } while (0);
    // 0x24949c: 0x8f839ea0  lw          $v1, -0x6160($gp)
    ctx->pc = 0x24949cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942368)));
    // 0x2494a0: 0xaca0a3c0  sw          $zero, -0x5C40($a1)
    ctx->pc = 0x2494a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56A3C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56A3C0u, _value); } while (0);
    // 0x2494a4: 0xac80a3d8  sw          $zero, -0x5C28($a0)
    ctx->pc = 0x2494a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56A3D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56A3D8u, _value); } while (0);
    // 0x2494a8: 0xacc3a3ac  sw          $v1, -0x5C54($a2)
    ctx->pc = 0x2494a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x56A3ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56A3ACu, _value); } while (0);
    // 0x2494ac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2494acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2494b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2494b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2494b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2494b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2494b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2494b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2494bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2494BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2494C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2494BCu;
        // 0x2494c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2494BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2494C4u;
    // 0x2494c4: 0x0  nop
    ctx->pc = 0x2494c4u;
    // NOP
    // 0x2494c8: 0x0  nop
    ctx->pc = 0x2494c8u;
    // NOP
    // 0x2494cc: 0x0  nop
    ctx->pc = 0x2494ccu;
    // NOP
    ctx->pc = 0x2494d0u;
}
