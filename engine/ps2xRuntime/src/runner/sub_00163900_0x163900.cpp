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

// Function: sub_00163900
// Address: 0x163900 - 0x1639b8
void sub_00163900_0x163900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163900_0x163900");
#endif

    switch (ctx->pc) {
        case 0x163958u: goto label_163958;
        case 0x163960u: goto label_163960;
        case 0x16396cu: goto label_16396c;
        default: break;
    }

    ctx->pc = 0x163900u;

    // 0x163900: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x163900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x163904: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x163904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163908: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x163908u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16390c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16390cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x163910: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x163910u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163914: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x163914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x163918: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x163918u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16391c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16391cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x163920: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x163920u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163924: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x163924u;
    {
        const bool branch_taken_0x163924 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x163928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163924u;
        // 0x163928: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163924) {
            ctx->pc = 0x163934u;
            goto label_163934;
        }
    }
    ctx->pc = 0x16392Cu;
    // 0x16392c: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x16392Cu;
    {
        const bool branch_taken_0x16392c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x16392c) {
            ctx->pc = 0x163958u;
            goto label_163958;
        }
    }
    ctx->pc = 0x163934u;
label_163934:
    // 0x163934: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x163934u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x163938: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x163938u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16393c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16393cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163940: 0x2484b1e8  addiu       $a0, $a0, -0x4E18
    ctx->pc = 0x163940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947304));
    // 0x163944: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x163944u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163948: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x163948u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16394c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16394cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x163950: 0x8055a16  j           func_156858
    ctx->pc = 0x163950u;
    ctx->pc = 0x163954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163950u;
    // 0x163954: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x163958u;
label_163958:
    // 0x163958: 0xc058352  jal         func_160D48
    ctx->pc = 0x163958u;
    SET_GPR_U32(ctx, 31, 0x163960u);
    ctx->pc = 0x160D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160D48u, 0x163958u, 0x163960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163960u;
label_163960:
    // 0x163960: 0x8e0400b0  lw          $a0, 0xB0($s0)
    ctx->pc = 0x163960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x163964: 0xc070482  jal         func_1C1208
    ctx->pc = 0x163964u;
    SET_GPR_U32(ctx, 31, 0x16396Cu);
    ctx->pc = 0x163968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163964u;
    // 0x163968: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x163964u, 0x16396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16396Cu;
label_16396c:
    // 0x16396c: 0x8e0300b0  lw          $v1, 0xB0($s0)
    ctx->pc = 0x16396cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x163970: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x163970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x163974: 0xae1200bc  sw          $s2, 0xBC($s0)
    ctx->pc = 0x163974u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 18));
    // 0x163978: 0xae1300c0  sw          $s3, 0xC0($s0)
    ctx->pc = 0x163978u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 19));
    // 0x16397c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16397cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163980: 0xae0300b4  sw          $v1, 0xB4($s0)
    ctx->pc = 0x163980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 3));
    // 0x163984: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x163984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163988: 0xa20200ac  sb          $v0, 0xAC($s0)
    ctx->pc = 0x163988u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 172), (uint8_t)GPR_U32(ctx, 2));
    // 0x16398c: 0xae0000b8  sw          $zero, 0xB8($s0)
    ctx->pc = 0x16398cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 184), GPR_U32(ctx, 0));
    // 0x163990: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x163990u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x163994: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x163994u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x163998: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x163998u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16399c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16399cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1639a0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1639a0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1639a4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1639a4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1639a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1639a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1639ac: 0x8058bfe  j           func_162FF8
    ctx->pc = 0x1639ACu;
    ctx->pc = 0x1639B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1639ACu;
    // 0x1639b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162FF8u;
    sub_00162FF8_0x162ff8(rdram, ctx, runtime); return;
    ctx->pc = 0x1639B4u;
    // 0x1639b4: 0x0  nop
    ctx->pc = 0x1639b4u;
    // NOP
    ctx->pc = 0x1639b8u;
}
