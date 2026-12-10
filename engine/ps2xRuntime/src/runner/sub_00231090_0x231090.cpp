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

// Function: sub_00231090
// Address: 0x231090 - 0x2312a0
void sub_00231090_0x231090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231090_0x231090");
#endif

    switch (ctx->pc) {
        case 0x2310a0u: goto label_2310a0;
        case 0x231220u: goto label_231220;
        case 0x231228u: goto label_231228;
        case 0x231278u: goto label_231278;
        case 0x231280u: goto label_231280;
        case 0x23128cu: goto label_23128c;
        default: break;
    }

    ctx->pc = 0x231090u;

    // 0x231090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x231090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x231094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x231094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x231098: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x231098u;
    SET_GPR_U32(ctx, 31, 0x2310A0u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x231098u, 0x2310A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2310A0u;
label_2310a0:
    // 0x2310a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2310a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2310a4: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x2310a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2310a8: 0x1043005f  beq         $v0, $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x2310A8u;
    {
        const bool branch_taken_0x2310a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2310a8) {
            ctx->pc = 0x231228u;
            goto label_231228;
        }
    }
    ctx->pc = 0x2310B0u;
    // 0x2310b0: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x2310b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2310b4: 0x1043005c  beq         $v0, $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x2310B4u;
    {
        const bool branch_taken_0x2310b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2310b4) {
            ctx->pc = 0x231228u;
            goto label_231228;
        }
    }
    ctx->pc = 0x2310BCu;
    // 0x2310bc: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2310bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2310c0: 0x10430059  beq         $v0, $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x2310C0u;
    {
        const bool branch_taken_0x2310c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2310c0) {
            ctx->pc = 0x231228u;
            goto label_231228;
        }
    }
    ctx->pc = 0x2310C8u;
    // 0x2310c8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x2310c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2310cc: 0x10430056  beq         $v0, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x2310CCu;
    {
        const bool branch_taken_0x2310cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2310cc) {
            ctx->pc = 0x231228u;
            goto label_231228;
        }
    }
    ctx->pc = 0x2310D4u;
    // 0x2310d4: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2310d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2310d8: 0x10430053  beq         $v0, $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x2310D8u;
    {
        const bool branch_taken_0x2310d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2310d8) {
            ctx->pc = 0x231228u;
            goto label_231228;
        }
    }
    ctx->pc = 0x2310E0u;
    // 0x2310e0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x2310e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2310e4: 0x10430050  beq         $v0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x2310E4u;
    {
        const bool branch_taken_0x2310e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2310e4) {
            ctx->pc = 0x231228u;
            goto label_231228;
        }
    }
    ctx->pc = 0x2310ECu;
    // 0x2310ec: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2310ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2310f0: 0x1043004d  beq         $v0, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x2310F0u;
    {
        const bool branch_taken_0x2310f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2310f0) {
            ctx->pc = 0x231228u;
            goto label_231228;
        }
    }
    ctx->pc = 0x2310F8u;
    // 0x2310f8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2310f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2310fc: 0x1043004a  beq         $v0, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x2310FCu;
    {
        const bool branch_taken_0x2310fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2310fc) {
            ctx->pc = 0x231228u;
            goto label_231228;
        }
    }
    ctx->pc = 0x231104u;
    // 0x231104: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x231104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x231108: 0x10430045  beq         $v0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x231108u;
    {
        const bool branch_taken_0x231108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231108) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x231110u;
    // 0x231110: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x231110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x231114: 0x10430042  beq         $v0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x231114u;
    {
        const bool branch_taken_0x231114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231114) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x23111Cu;
    // 0x23111c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x23111cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x231120: 0x1043003f  beq         $v0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x231120u;
    {
        const bool branch_taken_0x231120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231120) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x231128u;
    // 0x231128: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x231128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x23112c: 0x1043003c  beq         $v0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x23112Cu;
    {
        const bool branch_taken_0x23112c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23112c) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x231134u;
    // 0x231134: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x231134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x231138: 0x10430039  beq         $v0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x231138u;
    {
        const bool branch_taken_0x231138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231138) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x231140u;
    // 0x231140: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x231140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x231144: 0x10430036  beq         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x231144u;
    {
        const bool branch_taken_0x231144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231144) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x23114Cu;
    // 0x23114c: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x23114cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x231150: 0x10430033  beq         $v0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x231150u;
    {
        const bool branch_taken_0x231150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231150) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x231158u;
    // 0x231158: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x231158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x23115c: 0x10430030  beq         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x23115Cu;
    {
        const bool branch_taken_0x23115c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23115c) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x231164u;
    // 0x231164: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x231164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x231168: 0x1043002d  beq         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x231168u;
    {
        const bool branch_taken_0x231168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231168) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x231170u;
    // 0x231170: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x231170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x231174: 0x1043002a  beq         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x231174u;
    {
        const bool branch_taken_0x231174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231174) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x23117Cu;
    // 0x23117c: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x23117cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x231180: 0x10430027  beq         $v0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x231180u;
    {
        const bool branch_taken_0x231180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231180) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x231188u;
    // 0x231188: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x231188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x23118c: 0x10430024  beq         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x23118Cu;
    {
        const bool branch_taken_0x23118c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23118c) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x231194u;
    // 0x231194: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x231194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x231198: 0x10430021  beq         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x231198u;
    {
        const bool branch_taken_0x231198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231198) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x2311A0u;
    // 0x2311a0: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x2311a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2311a4: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x2311A4u;
    {
        const bool branch_taken_0x2311a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2311a4) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x2311ACu;
    // 0x2311ac: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2311acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2311b0: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x2311B0u;
    {
        const bool branch_taken_0x2311b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2311b0) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x2311B8u;
    // 0x2311b8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2311b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2311bc: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2311BCu;
    {
        const bool branch_taken_0x2311bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2311bc) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x2311C4u;
    // 0x2311c4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2311c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2311c8: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2311C8u;
    {
        const bool branch_taken_0x2311c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2311c8) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x2311D0u;
    // 0x2311d0: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2311d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2311d4: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2311D4u;
    {
        const bool branch_taken_0x2311d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2311d4) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x2311DCu;
    // 0x2311dc: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2311dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2311e0: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2311E0u;
    {
        const bool branch_taken_0x2311e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2311e0) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x2311E8u;
    // 0x2311e8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2311e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2311ec: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2311ECu;
    {
        const bool branch_taken_0x2311ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2311ec) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x2311F4u;
    // 0x2311f4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2311f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2311f8: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2311F8u;
    {
        const bool branch_taken_0x2311f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2311f8) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x231200u;
    // 0x231200: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x231200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x231204: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x231204u;
    {
        const bool branch_taken_0x231204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231204) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x23120Cu;
    // 0x23120c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23120cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x231210: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x231210u;
    {
        const bool branch_taken_0x231210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231210) {
            ctx->pc = 0x231220u;
            goto label_231220;
        }
    }
    ctx->pc = 0x231218u;
    // 0x231218: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x231218u;
    {
        const bool branch_taken_0x231218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231218u;
        // 0x23121c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231218) {
            ctx->pc = 0x23122Cu;
            goto label_23122c;
        }
    }
    ctx->pc = 0x231220u;
label_231220:
    // 0x231220: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x231220u;
    {
        const bool branch_taken_0x231220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231220u;
        // 0x231224: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231220) {
            ctx->pc = 0x23122Cu;
            goto label_23122c;
        }
    }
    ctx->pc = 0x231228u;
label_231228:
    // 0x231228: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x231228u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23122c:
    // 0x23122c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23122cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x231230: 0x3e00008  jr          $ra
    ctx->pc = 0x231230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231230u;
        // 0x231234: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231238u;
    // 0x231238: 0x0  nop
    ctx->pc = 0x231238u;
    // NOP
    // 0x23123c: 0x0  nop
    ctx->pc = 0x23123cu;
    // NOP
    // 0x231240: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x231240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x231244: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x231244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x231248: 0xa060c2c0  sb          $zero, -0x3D40($v1)
    ctx->pc = 0x231248u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38C2C0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C2C0u, _value); } while (0);
    // 0x23124c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x23124cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x231250: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x231250u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x231254: 0xa085c2c1  sb          $a1, -0x3D3F($a0)
    ctx->pc = 0x231254u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x38C2C1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C2C1u, _value); } while (0);
    // 0x231258: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x231258u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x23125c: 0xa065c2c2  sb          $a1, -0x3D3E($v1)
    ctx->pc = 0x23125cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x38C2C2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C2C2u, _value); } while (0);
    // 0x231260: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x231260u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x231264: 0xa086c2c4  sb          $a2, -0x3D3C($a0)
    ctx->pc = 0x231264u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x38C2C4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C2C4u, _value); } while (0);
    // 0x231268: 0x9063c2c4  lbu         $v1, -0x3D3C($v1)
    ctx->pc = 0x231268u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x38C2C4u));
    // 0x23126c: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x23126cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x231270: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x231270u;
    {
        const bool branch_taken_0x231270 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x231270) {
            ctx->pc = 0x231280u;
            goto label_231280;
        }
    }
    ctx->pc = 0x231278u;
label_231278:
    // 0x231278: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x231278u;
    {
        const bool branch_taken_0x231278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231278) {
            ctx->pc = 0x23128Cu;
            goto label_23128c;
        }
    }
    ctx->pc = 0x231280u;
label_231280:
    // 0x231280: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x231280u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x231284: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x231284u;
    {
        const bool branch_taken_0x231284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231284u;
        // 0x231288: 0xa060c2c4  sb          $zero, -0x3D3C($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294951620), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231284) {
            ctx->pc = 0x231278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231278;
        }
    }
    ctx->pc = 0x23128Cu;
label_23128c:
    // 0x23128c: 0x3e00008  jr          $ra
    ctx->pc = 0x23128Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23128Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231294u;
    // 0x231294: 0x0  nop
    ctx->pc = 0x231294u;
    // NOP
    // 0x231298: 0x0  nop
    ctx->pc = 0x231298u;
    // NOP
    // 0x23129c: 0x0  nop
    ctx->pc = 0x23129cu;
    // NOP
    ctx->pc = 0x2312a0u;
}
