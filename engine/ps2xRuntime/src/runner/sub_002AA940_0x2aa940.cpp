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

// Function: sub_002AA940
// Address: 0x2aa940 - 0x2aacc0
void sub_002AA940_0x2aa940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AA940_0x2aa940");
#endif

    switch (ctx->pc) {
        case 0x2aa998u: goto label_2aa998;
        case 0x2aa9b8u: goto label_2aa9b8;
        case 0x2aa9d8u: goto label_2aa9d8;
        case 0x2aa9f8u: goto label_2aa9f8;
        case 0x2aaa18u: goto label_2aaa18;
        case 0x2aaa38u: goto label_2aaa38;
        case 0x2aaa58u: goto label_2aaa58;
        case 0x2aaa74u: goto label_2aaa74;
        case 0x2aaac0u: goto label_2aaac0;
        case 0x2aaae0u: goto label_2aaae0;
        case 0x2aaafcu: goto label_2aaafc;
        case 0x2aab48u: goto label_2aab48;
        case 0x2aab68u: goto label_2aab68;
        case 0x2aab88u: goto label_2aab88;
        case 0x2aaba8u: goto label_2aaba8;
        case 0x2aabc4u: goto label_2aabc4;
        case 0x2aac0cu: goto label_2aac0c;
        case 0x2aac54u: goto label_2aac54;
        case 0x2aac9cu: goto label_2aac9c;
        default: break;
    }

    ctx->pc = 0x2aa940u;

    // 0x2aa940: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2aa940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2aa944: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2aa944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2aa948: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2aa948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2aa94c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2aa94cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa950: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2aa950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2aa954: 0x32430001  andi        $v1, $s2, 0x1
    ctx->pc = 0x2aa954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x2aa958: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2aa958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2aa95c: 0x10600048  beqz        $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x2AA95Cu;
    {
        const bool branch_taken_0x2aa95c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA95Cu;
        // 0x2aa960: 0x2791a008  addiu       $s1, $gp, -0x5FF8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa95c) {
            ctx->pc = 0x2AAA80u;
            goto label_2aaa80;
        }
    }
    ctx->pc = 0x2AA964u;
    // 0x2aa964: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2aa964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2aa968: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2aa968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2aa96c: 0x14600044  bnez        $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x2AA96Cu;
    {
        const bool branch_taken_0x2aa96c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aa96c) {
            ctx->pc = 0x2AAA80u;
            goto label_2aaa80;
        }
    }
    ctx->pc = 0x2AA974u;
    // 0x2aa974: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2aa974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa978: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa97c: 0x3c0500be  lui         $a1, 0xBE
    ctx->pc = 0x2aa97cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)190 << 16));
    // 0x2aa980: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2aa980u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2aa984: 0x24422830  addiu       $v0, $v0, 0x2830
    ctx->pc = 0x2aa984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10288));
    // 0x2aa988: 0x24a59f40  addiu       $a1, $a1, -0x60C0
    ctx->pc = 0x2aa988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942528));
    // 0x2aa98c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2aa98cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2aa990: 0xc2f88e0  jal         func_BE2380
    ctx->pc = 0x2AA990u;
    SET_GPR_U32(ctx, 31, 0x2AA998u);
    ctx->pc = 0x2AA994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA990u;
    // 0x2aa994: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2380u, 0x2AA990u, 0x2AA998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA998u;
label_2aa998:
    // 0x2aa998: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa99c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2aa99cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2aa9a0: 0x24422830  addiu       $v0, $v0, 0x2830
    ctx->pc = 0x2aa9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10288));
    // 0x2aa9a4: 0x3c0500be  lui         $a1, 0xBE
    ctx->pc = 0x2aa9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)190 << 16));
    // 0x2aa9a8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2aa9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2aa9ac: 0x24a59e90  addiu       $a1, $a1, -0x6170
    ctx->pc = 0x2aa9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942352));
    // 0x2aa9b0: 0xc2f8644  jal         func_BE1910
    ctx->pc = 0x2AA9B0u;
    SET_GPR_U32(ctx, 31, 0x2AA9B8u);
    ctx->pc = 0x2AA9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA9B0u;
    // 0x2aa9b4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1910u, 0x2AA9B0u, 0x2AA9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA9B8u;
label_2aa9b8:
    // 0x2aa9b8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa9bc: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2aa9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2aa9c0: 0x24422830  addiu       $v0, $v0, 0x2830
    ctx->pc = 0x2aa9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10288));
    // 0x2aa9c4: 0x3c0500be  lui         $a1, 0xBE
    ctx->pc = 0x2aa9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)190 << 16));
    // 0x2aa9c8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2aa9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2aa9cc: 0x24a59bc0  addiu       $a1, $a1, -0x6440
    ctx->pc = 0x2aa9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941632));
    // 0x2aa9d0: 0xc2f8390  jal         func_BE0E40
    ctx->pc = 0x2AA9D0u;
    SET_GPR_U32(ctx, 31, 0x2AA9D8u);
    ctx->pc = 0x2AA9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA9D0u;
    // 0x2aa9d4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE0E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE0E40u, 0x2AA9D0u, 0x2AA9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA9D8u;
label_2aa9d8:
    // 0x2aa9d8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa9dc: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2aa9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2aa9e0: 0x24422830  addiu       $v0, $v0, 0x2830
    ctx->pc = 0x2aa9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10288));
    // 0x2aa9e4: 0x3c0500be  lui         $a1, 0xBE
    ctx->pc = 0x2aa9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)190 << 16));
    // 0x2aa9e8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2aa9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2aa9ec: 0x24a59910  addiu       $a1, $a1, -0x66F0
    ctx->pc = 0x2aa9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940944));
    // 0x2aa9f0: 0xc2f7f28  jal         func_BDFCA0
    ctx->pc = 0x2AA9F0u;
    SET_GPR_U32(ctx, 31, 0x2AA9F8u);
    ctx->pc = 0x2AA9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA9F0u;
    // 0x2aa9f4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDFCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDFCA0u, 0x2AA9F0u, 0x2AA9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA9F8u;
label_2aa9f8:
    // 0x2aa9f8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa9fc: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2aa9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2aaa00: 0x24422830  addiu       $v0, $v0, 0x2830
    ctx->pc = 0x2aaa00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10288));
    // 0x2aaa04: 0x3c0500be  lui         $a1, 0xBE
    ctx->pc = 0x2aaa04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)190 << 16));
    // 0x2aaa08: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2aaa08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2aaa0c: 0x24a590d0  addiu       $a1, $a1, -0x6F30
    ctx->pc = 0x2aaa0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938832));
    // 0x2aaa10: 0xc2f7b1c  jal         func_BDEC70
    ctx->pc = 0x2AAA10u;
    SET_GPR_U32(ctx, 31, 0x2AAA18u);
    ctx->pc = 0x2AAA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAA10u;
    // 0x2aaa14: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDEC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDEC70u, 0x2AAA10u, 0x2AAA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAA18u;
label_2aaa18:
    // 0x2aaa18: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aaa18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aaa1c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2aaa1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2aaa20: 0x24422830  addiu       $v0, $v0, 0x2830
    ctx->pc = 0x2aaa20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10288));
    // 0x2aaa24: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x2aaa24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x2aaa28: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2aaa28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2aaa2c: 0x24a5acc0  addiu       $a1, $a1, -0x5340
    ctx->pc = 0x2aaa2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945984));
    // 0x2aaa30: 0xc2f7f28  jal         func_BDFCA0
    ctx->pc = 0x2AAA30u;
    SET_GPR_U32(ctx, 31, 0x2AAA38u);
    ctx->pc = 0x2AAA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAA30u;
    // 0x2aaa34: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDFCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDFCA0u, 0x2AAA30u, 0x2AAA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAA38u;
label_2aaa38:
    // 0x2aaa38: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aaa38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aaa3c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2aaa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2aaa40: 0x24422830  addiu       $v0, $v0, 0x2830
    ctx->pc = 0x2aaa40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10288));
    // 0x2aaa44: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x2aaa44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x2aaa48: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2aaa48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2aaa4c: 0x24a5aec0  addiu       $a1, $a1, -0x5140
    ctx->pc = 0x2aaa4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946496));
    // 0x2aaa50: 0xc2f7f28  jal         func_BDFCA0
    ctx->pc = 0x2AAA50u;
    SET_GPR_U32(ctx, 31, 0x2AAA58u);
    ctx->pc = 0x2AAA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAA50u;
    // 0x2aaa54: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDFCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDFCA0u, 0x2AAA50u, 0x2AAA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAA58u;
label_2aaa58:
    // 0x2aaa58: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aaa58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aaa5c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x2aaa5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x2aaa60: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2aaa60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2aaa64: 0x24422830  addiu       $v0, $v0, 0x2830
    ctx->pc = 0x2aaa64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10288));
    // 0x2aaa68: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2aaa68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2aaa6c: 0xc2f88e0  jal         func_BE2380
    ctx->pc = 0x2AAA6Cu;
    SET_GPR_U32(ctx, 31, 0x2AAA74u);
    ctx->pc = 0x2AAA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAA6Cu;
    // 0x2aaa70: 0x24a51200  addiu       $a1, $a1, 0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4608));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2380u, 0x2AAA6Cu, 0x2AAA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAA74u;
label_2aaa74:
    // 0x2aaa74: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2aaa74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2aaa78: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x2aaa78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x2aaa7c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2aaa7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2aaa80:
    // 0x2aaa80: 0x32430002  andi        $v1, $s2, 0x2
    ctx->pc = 0x2aaa80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2);
    // 0x2aaa84: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x2AAA84u;
    {
        const bool branch_taken_0x2aaa84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aaa84) {
            ctx->pc = 0x2AAB08u;
            goto label_2aab08;
        }
    }
    ctx->pc = 0x2AAA8Cu;
    // 0x2aaa8c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2aaa8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2aaa90: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x2aaa90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x2aaa94: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2AAA94u;
    {
        const bool branch_taken_0x2aaa94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aaa94) {
            ctx->pc = 0x2AAB08u;
            goto label_2aab08;
        }
    }
    ctx->pc = 0x2AAA9Cu;
    // 0x2aaa9c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2aaa9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaaa0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aaaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aaaa4: 0x3c0500be  lui         $a1, 0xBE
    ctx->pc = 0x2aaaa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)190 << 16));
    // 0x2aaaa8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2aaaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2aaaac: 0x24422870  addiu       $v0, $v0, 0x2870
    ctx->pc = 0x2aaaacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10352));
    // 0x2aaab0: 0x24a58ee0  addiu       $a1, $a1, -0x7120
    ctx->pc = 0x2aaab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938336));
    // 0x2aaab4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2aaab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2aaab8: 0xc2f7f28  jal         func_BDFCA0
    ctx->pc = 0x2AAAB8u;
    SET_GPR_U32(ctx, 31, 0x2AAAC0u);
    ctx->pc = 0x2AAABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAAB8u;
    // 0x2aaabc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDFCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDFCA0u, 0x2AAAB8u, 0x2AAAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAAC0u;
label_2aaac0:
    // 0x2aaac0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aaac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aaac4: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2aaac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2aaac8: 0x24422870  addiu       $v0, $v0, 0x2870
    ctx->pc = 0x2aaac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10352));
    // 0x2aaacc: 0x3c0500be  lui         $a1, 0xBE
    ctx->pc = 0x2aaaccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)190 << 16));
    // 0x2aaad0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2aaad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2aaad4: 0x24a58d50  addiu       $a1, $a1, -0x72B0
    ctx->pc = 0x2aaad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937936));
    // 0x2aaad8: 0xc2f7b1c  jal         func_BDEC70
    ctx->pc = 0x2AAAD8u;
    SET_GPR_U32(ctx, 31, 0x2AAAE0u);
    ctx->pc = 0x2AAADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAAD8u;
    // 0x2aaadc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDEC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDEC70u, 0x2AAAD8u, 0x2AAAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAAE0u;
label_2aaae0:
    // 0x2aaae0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aaae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aaae4: 0x3c0500be  lui         $a1, 0xBE
    ctx->pc = 0x2aaae4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)190 << 16));
    // 0x2aaae8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2aaae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2aaaec: 0x24422870  addiu       $v0, $v0, 0x2870
    ctx->pc = 0x2aaaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10352));
    // 0x2aaaf0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2aaaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2aaaf4: 0xc2f7634  jal         func_BDD8D0
    ctx->pc = 0x2AAAF4u;
    SET_GPR_U32(ctx, 31, 0x2AAAFCu);
    ctx->pc = 0x2AAAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAAF4u;
    // 0x2aaaf8: 0x24a58cf0  addiu       $a1, $a1, -0x7310 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937840));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD8D0u, 0x2AAAF4u, 0x2AAAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAAFCu;
label_2aaafc:
    // 0x2aaafc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2aaafcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2aab00: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x2aab00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x2aab04: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2aab04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2aab08:
    // 0x2aab08: 0x32430004  andi        $v1, $s2, 0x4
    ctx->pc = 0x2aab08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)4);
    // 0x2aab0c: 0x10600030  beqz        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x2AAB0Cu;
    {
        const bool branch_taken_0x2aab0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aab0c) {
            ctx->pc = 0x2AABD0u;
            goto label_2aabd0;
        }
    }
    ctx->pc = 0x2AAB14u;
    // 0x2aab14: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2aab14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2aab18: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2aab18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x2aab1c: 0x1460002c  bnez        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x2AAB1Cu;
    {
        const bool branch_taken_0x2aab1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aab1c) {
            ctx->pc = 0x2AABD0u;
            goto label_2aabd0;
        }
    }
    ctx->pc = 0x2AAB24u;
    // 0x2aab24: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2aab24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aab28: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aab28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aab2c: 0x3c0500be  lui         $a1, 0xBE
    ctx->pc = 0x2aab2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)190 << 16));
    // 0x2aab30: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2aab30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2aab34: 0x24422890  addiu       $v0, $v0, 0x2890
    ctx->pc = 0x2aab34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10384));
    // 0x2aab38: 0x24a597e0  addiu       $a1, $a1, -0x6820
    ctx->pc = 0x2aab38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940640));
    // 0x2aab3c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2aab3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2aab40: 0xc2f8814  jal         func_BE2050
    ctx->pc = 0x2AAB40u;
    SET_GPR_U32(ctx, 31, 0x2AAB48u);
    ctx->pc = 0x2AAB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAB40u;
    // 0x2aab44: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2050u, 0x2AAB40u, 0x2AAB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAB48u;
label_2aab48:
    // 0x2aab48: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aab48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aab4c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2aab4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2aab50: 0x24422890  addiu       $v0, $v0, 0x2890
    ctx->pc = 0x2aab50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10384));
    // 0x2aab54: 0x3c0500be  lui         $a1, 0xBE
    ctx->pc = 0x2aab54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)190 << 16));
    // 0x2aab58: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2aab58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2aab5c: 0x24a596a0  addiu       $a1, $a1, -0x6960
    ctx->pc = 0x2aab5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940320));
    // 0x2aab60: 0xc2f7634  jal         func_BDD8D0
    ctx->pc = 0x2AAB60u;
    SET_GPR_U32(ctx, 31, 0x2AAB68u);
    ctx->pc = 0x2AAB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAB60u;
    // 0x2aab64: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD8D0u, 0x2AAB60u, 0x2AAB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAB68u;
label_2aab68:
    // 0x2aab68: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aab68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aab6c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2aab6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2aab70: 0x24422890  addiu       $v0, $v0, 0x2890
    ctx->pc = 0x2aab70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10384));
    // 0x2aab74: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x2aab74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x2aab78: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2aab78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2aab7c: 0x24a5b120  addiu       $a1, $a1, -0x4EE0
    ctx->pc = 0x2aab7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947104));
    // 0x2aab80: 0xc2f8644  jal         func_BE1910
    ctx->pc = 0x2AAB80u;
    SET_GPR_U32(ctx, 31, 0x2AAB88u);
    ctx->pc = 0x2AAB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAB80u;
    // 0x2aab84: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1910u, 0x2AAB80u, 0x2AAB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAB88u;
label_2aab88:
    // 0x2aab88: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aab88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aab8c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2aab8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2aab90: 0x24422890  addiu       $v0, $v0, 0x2890
    ctx->pc = 0x2aab90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10384));
    // 0x2aab94: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x2aab94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x2aab98: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2aab98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2aab9c: 0x24a5b040  addiu       $a1, $a1, -0x4FC0
    ctx->pc = 0x2aab9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946880));
    // 0x2aaba0: 0xc2f88e0  jal         func_BE2380
    ctx->pc = 0x2AABA0u;
    SET_GPR_U32(ctx, 31, 0x2AABA8u);
    ctx->pc = 0x2AABA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AABA0u;
    // 0x2aaba4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2380u, 0x2AABA0u, 0x2AABA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AABA8u;
label_2aaba8:
    // 0x2aaba8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aaba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aabac: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x2aabacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x2aabb0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2aabb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2aabb4: 0x24422890  addiu       $v0, $v0, 0x2890
    ctx->pc = 0x2aabb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10384));
    // 0x2aabb8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2aabb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2aabbc: 0xc2f7f28  jal         func_BDFCA0
    ctx->pc = 0x2AABBCu;
    SET_GPR_U32(ctx, 31, 0x2AABC4u);
    ctx->pc = 0x2AABC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AABBCu;
    // 0x2aabc0: 0x24a5af70  addiu       $a1, $a1, -0x5090 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946672));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDFCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDFCA0u, 0x2AABBCu, 0x2AABC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AABC4u;
label_2aabc4:
    // 0x2aabc4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2aabc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2aabc8: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x2aabc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x2aabcc: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2aabccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2aabd0:
    // 0x2aabd0: 0x32430008  andi        $v1, $s2, 0x8
    ctx->pc = 0x2aabd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)8);
    // 0x2aabd4: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2AABD4u;
    {
        const bool branch_taken_0x2aabd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aabd4) {
            ctx->pc = 0x2AAC18u;
            goto label_2aac18;
        }
    }
    ctx->pc = 0x2AABDCu;
    // 0x2aabdc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2aabdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2aabe0: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x2aabe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x2aabe4: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2AABE4u;
    {
        const bool branch_taken_0x2aabe4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aabe4) {
            ctx->pc = 0x2AAC18u;
            goto label_2aac18;
        }
    }
    ctx->pc = 0x2AABECu;
    // 0x2aabec: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2aabecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aabf0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aabf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aabf4: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x2aabf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x2aabf8: 0x244228b8  addiu       $v0, $v0, 0x28B8
    ctx->pc = 0x2aabf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10424));
    // 0x2aabfc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2aabfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2aac00: 0x24a5af00  addiu       $a1, $a1, -0x5100
    ctx->pc = 0x2aac00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946560));
    // 0x2aac04: 0xc2f7528  jal         func_BDD4A0
    ctx->pc = 0x2AAC04u;
    SET_GPR_U32(ctx, 31, 0x2AAC0Cu);
    ctx->pc = 0x2AAC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAC04u;
    // 0x2aac08: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD4A0u, 0x2AAC04u, 0x2AAC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAC0Cu;
label_2aac0c:
    // 0x2aac0c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2aac0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2aac10: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x2aac10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x2aac14: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2aac14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2aac18:
    // 0x2aac18: 0x32430010  andi        $v1, $s2, 0x10
    ctx->pc = 0x2aac18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16);
    // 0x2aac1c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2AAC1Cu;
    {
        const bool branch_taken_0x2aac1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aac1c) {
            ctx->pc = 0x2AAC60u;
            goto label_2aac60;
        }
    }
    ctx->pc = 0x2AAC24u;
    // 0x2aac24: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2aac24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2aac28: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x2aac28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x2aac2c: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2AAC2Cu;
    {
        const bool branch_taken_0x2aac2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aac2c) {
            ctx->pc = 0x2AAC60u;
            goto label_2aac60;
        }
    }
    ctx->pc = 0x2AAC34u;
    // 0x2aac34: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2aac34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aac38: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aac38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aac3c: 0x3c0500bf  lui         $a1, 0xBF
    ctx->pc = 0x2aac3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)191 << 16));
    // 0x2aac40: 0x244228c0  addiu       $v0, $v0, 0x28C0
    ctx->pc = 0x2aac40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10432));
    // 0x2aac44: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2aac44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2aac48: 0x24a5c960  addiu       $a1, $a1, -0x36A0
    ctx->pc = 0x2aac48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953312));
    // 0x2aac4c: 0xc2f7528  jal         func_BDD4A0
    ctx->pc = 0x2AAC4Cu;
    SET_GPR_U32(ctx, 31, 0x2AAC54u);
    ctx->pc = 0x2AAC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAC4Cu;
    // 0x2aac50: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD4A0u, 0x2AAC4Cu, 0x2AAC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAC54u;
label_2aac54:
    // 0x2aac54: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2aac54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2aac58: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x2aac58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x2aac5c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2aac5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2aac60:
    // 0x2aac60: 0x32430020  andi        $v1, $s2, 0x20
    ctx->pc = 0x2aac60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)32);
    // 0x2aac64: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2AAC64u;
    {
        const bool branch_taken_0x2aac64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aac64) {
            ctx->pc = 0x2AACA8u;
            goto label_2aaca8;
        }
    }
    ctx->pc = 0x2AAC6Cu;
    // 0x2aac6c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2aac6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2aac70: 0x30630020  andi        $v1, $v1, 0x20
    ctx->pc = 0x2aac70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x2aac74: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2AAC74u;
    {
        const bool branch_taken_0x2aac74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aac74) {
            ctx->pc = 0x2AACA8u;
            goto label_2aaca8;
        }
    }
    ctx->pc = 0x2AAC7Cu;
    // 0x2aac7c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2aac7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aac80: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aac80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aac84: 0x3c0500c2  lui         $a1, 0xC2
    ctx->pc = 0x2aac84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)194 << 16));
    // 0x2aac88: 0x244228c8  addiu       $v0, $v0, 0x28C8
    ctx->pc = 0x2aac88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10440));
    // 0x2aac8c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2aac8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2aac90: 0x24a51970  addiu       $a1, $a1, 0x1970
    ctx->pc = 0x2aac90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6512));
    // 0x2aac94: 0xc2f7b1c  jal         func_BDEC70
    ctx->pc = 0x2AAC94u;
    SET_GPR_U32(ctx, 31, 0x2AAC9Cu);
    ctx->pc = 0x2AAC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAC94u;
    // 0x2aac98: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDEC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDEC70u, 0x2AAC94u, 0x2AAC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAC9Cu;
label_2aac9c:
    // 0x2aac9c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2aac9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2aaca0: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x2aaca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x2aaca4: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2aaca4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2aaca8:
    // 0x2aaca8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2aaca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2aacac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2aacacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aacb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2aacb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aacb4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2aacb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aacb8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AACB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AACB8u;
        // 0x2aacbc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AACB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AACC0u;
}
